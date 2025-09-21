#include "QtFileSend.h"
#include <QDir>
#include <QFileDialog>
#include"head.h"
#include <QMessageBox>
QFile *g_qSendFile;
QString g_FileName;

QtFileSend::QtFileSend(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
	ui.RecvFileTxt->setText("");
	connect(ui.OpenFileDlgBtn, SIGNAL(clicked()), this, SLOT(OpenFileBtnClicked()));
	connect(ui.FileSendBtn, SIGNAL(clicked()), this, SLOT(SendFileBtnClicked()));
	ui.FileSendBtn->setVisible(false);
	ui.RecvFileTxt->setVisible(false);
}

TITLE_PROC(QtFileSend, u8"发送文件")
PROC_MOUTH(QtFileSend)
QtFileSend::QtFileSend(QString name)
{

	ui.setupUi(this);
	ui.RecvFileTxt->setText("");
	m_name = name;
	connect(ui.FileSendBtn, SIGNAL(clicked()), this, SLOT(SendFileBtnClicked()));
	connect(ui.OpenFileDlgBtn, SIGNAL(clicked()), this, SLOT(OpenFileBtnClicked()));
	ui.FileSendBtn->setVisible(false);
	ui.RecvFileTxt->setVisible(false);
	ShowTitle();
}
QtFileSend::~QtFileSend()
{}

void QtFileSend::OpenFileBtnClicked()
{
	QString curpath = QDir::currentPath();
	QString title = u8"选择一个名字";

	QString aFileName = QFileDialog::getOpenFileName(this, title, curpath, u8"所有文件(*.*);;图片文件(*.jpg *.png);;文本文件(*.txt)");

	if (aFileName.isEmpty())
	{
		return;
	}
	g_FileName = aFileName;
	ui.RecvFileTxt->setText(g_FileName + u8"传送");
	ui.FileSendBtn->setVisible(true);
	ui.RecvFileTxt->setVisible(true);


	g_qSendFile = new QFile(g_FileName);
	if (!g_qSendFile->open(QIODevice::ReadOnly))
	{
		QMessageBox::warning(this, u8"error", u8"文件不对劲啊》《");
	}
	else
	{
		QMessageBox::information(this, u8"Information", u8"读取文件成功");
	}
	g_qSendFile->close();
}

void QtFileSend::SendFileBtnClicked()
{
	PERSONMESSAGE send;
	send.id = WANT_TO_SEND_FILE;
	send.SendUserName = g_UserName;
	send.RecvUserName = m_name;
	if (m_name == NULL)
	{
		return;
	}
	QFileInfo info(g_FileName);
	
	QString filename = info.fileName();//获取文件名
	send.chatText = filename;
	if (g_FileName == NULL)
	{
		return;
	}
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName << send.chatText;
	
	/*if (NULL != g_qSendFile)
	{
		QMessageBox::warning(this, "error", u8"文件存在，请先发完"+m_name+"的刚刚文件");
		return ;
	}
	*/
	g_MyCilent->m_tcpSocket->write(data);
	this->close();

}