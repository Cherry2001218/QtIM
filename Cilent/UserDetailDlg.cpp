#include "UserDetailDlg.h"
#include "head.h"
#include <QInputDialog>
#include <qmessagebox.h>
#include "ImageDlg.h"
#include <opencv2/opencv.hpp>
using namespace cv;
UserDetailDlg::UserDetailDlg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
	initData();


	QString FileSave = g_UserName;
	FileSave += "img.jpg";
	string dc = FileSave.toLocal8Bit().constData();
	Mat imagew = imread(dc);
	if (!imagew.data)
	{
		imagew = imread("happy_fish.jpg", IMREAD_COLOR);
	}
	cv::resize(imagew, imagew, cv::Size(100, 100), 1, 1, INTER_CUBIC);
	QImage qimage(imagew.data, imagew.cols, imagew.rows, QImage::Format_RGB888);
	cvtColor(imagew, imagew, cv::COLOR_BGR2RGB);

	ui.label_7->setPixmap(PixmapToRound(QPixmap::fromImage(qimage), 50));

	connect(&g_MyReadThread, &MyReadThread::UpdateError, this, &UserDetailDlg::UpdateError);
	connect(&g_MyReadThread, &MyReadThread::ShowUserDetail, this, &UserDetailDlg::ShowUserDetail);
	connect(ui.PasswordLabel, &MyLabel::gotoDetail, this, &UserDetailDlg::InputPassWord);
	connect(ui.UNameLabel, &MyLabel::gotoDetail, this, &UserDetailDlg::InputUserName);
	connect(ui.CancelBtn, SIGNAL(clicked()), this, SLOT(ClickCancelBtn()));
	connect(ui.UpdateBtn, SIGNAL(clicked()), this, SLOT(UpdateDetail()));
	connect(ui.label_7, &MyLabel::gotoDetail, this, &UserDetailDlg::gotoImage);
	connect(&g_MyReadThread, &MyReadThread::ChangePic, this, &UserDetailDlg::changePic);
}
int g_gotoShowImg = 0;
void UserDetailDlg::gotoImage()
{
	if (g_gotoShowImg == 0)
	{
		ImageDlg* Dlg = new ImageDlg();

		SHOW_DLG(Dlg)
			g_gotoShowImg = 1;
	}

}
UserDetailDlg::~UserDetailDlg()
{}
TITLE_PROC(UserDetailDlg, u8"个人主页")
PROC_MOUTH(UserDetailDlg)


void UserDetailDlg::changePic()
{
	QString FileSave = g_UserName;
	FileSave += "img.jpg";
	string dc = FileSave.toLocal8Bit().constData();
	Mat imagew = imread(dc);
	if (!imagew.data)
	{
		imagew = imread("happy_fish.jpg", IMREAD_COLOR);
	}
	cv::resize(imagew, imagew, cv::Size(100, 100), 1, 1, INTER_CUBIC);
	QImage qimage(imagew.data, imagew.cols, imagew.rows, QImage::Format_RGB888);
	cvtColor(imagew, imagew, cv::COLOR_BGR2RGB);

	ui.label_7->setPixmap(PixmapToRound(QPixmap::fromImage(qimage), 50));

}

void UserDetailDlg::initData()
{
	SHOWUSERDETAIL send;
	send.id = SHOW_USER_DETAIL;
	send.name = g_UserName;
	QByteArray data;
	QDataStream stream(&data, QIODevice::ReadWrite);
	stream << send.id << send.uid << send.name << send.password;
	g_MyCilent->m_tcpSocket->write(data);

}

void UserDetailDlg::ShowUserDetail(int uid, QString name, QString password)
{
	ui.UNameLabel->setText(name);
	ui.UIDLabel->setText(QString::number(uid));
	ui.PasswordLabel->setText(password);
	m_uid = uid;
	m_name = name;
	m_passWord = password;
}


void UserDetailDlg::ClickCancelBtn()
{
	int id = DELETE_USER;
	QString name = g_UserName;
	QByteArray data;
	QDataStream stream(&data, QIODevice::ReadWrite);
	stream << id << name;
	g_MyCilent->m_tcpSocket->write(data);

	g_gotoDetail = 0;
	if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
	else
	{
		qDebug() << "send UserDetail.";
	}
	QApplication::quit();
}

void UserDetailDlg::InputPassWord()
{
	bool ok = false;
	m_passWord = QInputDialog::getText(this, u8"想说啥", u8"请输入", QLineEdit::Normal, m_passWord, &ok);
	if ((!ok) || m_passWord.isEmpty())
	{
		return;
	}
	ui.PasswordLabel->setText(m_passWord);
}

void UserDetailDlg::InputUserName()
{
	bool ok = false;
	m_name = QInputDialog::getText(this, u8"想说啥", u8"请输入", QLineEdit::Normal, m_name, &ok);
	if ((!ok) || m_name.isEmpty())
	{
		return;
	}
	ui.UNameLabel->setText(m_name);
}

void UserDetailDlg::UpdateDetail()
{
	UPDATEUSERDETAIL send;
	send.id = UPDATE_USER_DETAIL;
	send.uid = m_uid;
	send.old_userName = g_UserName;
	send.update_userName = m_name;
	send.update_password = m_passWord;
	QByteArray data;
	QDataStream stream(&data, QIODevice::ReadWrite);
	stream << send.id << send.uid << send.old_userName << send.update_userName << send.update_password;
	g_MyCilent->m_tcpSocket->write(data);


	QString FileSave = g_UserName;
	FileSave += "img.jpg";
	string dc = FileSave.toLocal8Bit().constData();
	Mat imagew = imread(dc);
	if (!imagew.data)
	{
		
	}
	QFile file(FileSave);

	if (file.exists()) {
		if (file.remove()) {
			g_UserName = m_name;
			QString FileSave = g_UserName;
			FileSave += "img.jpg";
			
			
			string dc1 = FileSave.toLocal8Bit().constData();;
			//cvtColor(imagew, imagew, cv::COLOR_BGR2RGB);
			
			cv::imwrite(dc1, imagew);
		}
		else {
			return;
		}
	}
	


	bool result = QFile::rename(g_UserName + "Music.txt", m_name+ "Music.txt");

	QFile file2(g_UserName + "Music.txt");
	if (file2.isOpen())
	{
		file2.close();
	}

	if (result) {

		qDebug() << "文件重命名成功！";
		QMessageBox::information(this, u8"成功", "OK");
	}
	else {

		qDebug() << "文件重命名失败！";

	}

	g_UserName = m_name;
}

void UserDetailDlg::closeEvent(QCloseEvent* event)
{
	g_gotoDetail = 0;
	event->accept(); // 接受退出信号，程序退出
	
	
}

void UserDetailDlg::SendClicked()
{
	UPDATEUSERDETAIL send;
	send.id = UPDATE_USER_DETAIL;
	send.uid = m_uid;
	send.old_userName = g_UserName;
	send.update_userName = m_name;
	send.update_password = m_passWord;

	QByteArray data;
	QDataStream stream(&data, QIODevice::ReadWrite);
	stream << send.id << send.uid << send.old_userName << send.update_userName<<send.update_password;
	g_MyCilent->m_tcpSocket->write(data);
	g_gotoDetail = 0;
	this->close();
}


void UserDetailDlg::UpdateError()
{
	QMessageBox::warning(this, u8"错误", u8"请重新输入名字，名字重复！");

}