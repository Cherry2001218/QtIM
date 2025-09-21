#include "QLoginDlg.h"
#include "head.h"
#include <QMessageBox> 
#include "QRegistDlg.h"
#include <String>
#include <QWindowStateChangeEvent>
#include <QMainWindow>
QString g_UserName;
QLoginDlg::QLoginDlg(QWidget *parent)
	: QDialog(parent)
{
	
	ui.setupUi(this);
	ShowTitle();
	//this->setWindowFlags(Qt::FramelessWindowHint);
	 //设置窗口名称，会发生窗口标题栏改变事件，随之自定义标题栏的标题会更新
	
	connect(ui.LoginBtn, SIGNAL(clicked()), this, SLOT(clickedLoginBtn()));
	connect(ui.RegistBtn, SIGNAL(clicked()), this, SLOT(clickedRegistBtn()));
	connect(this, SIGNAL(resized()), this, SLOT(Onreasize()));

	//连接网络
	g_MyCilent->LinkServer();
	connect(g_MyCilent->m_tcpSocket, SIGNAL( connected()), this, SLOT(CilentConnected()) );
	ui.label_5->setText("Hello ");
}
void QLoginDlg::onErrorLogin(QString message)
{
	string  str = message.toStdString();
	//QMessageBox::information(this, u8"ERROR", message);
	ui.label_5->setText(u8"傻逼用户名密码错误！\n");
}


QLoginDlg::~QLoginDlg()
{

}

void QLoginDlg::onOkLogin()
{
	static int boi = 0;
	if(boi == 0)
	{ 
		Cilent* cilent = new Cilent();
		cilent->show();
		close();
		boi = 1;
	}
}

void QLoginDlg::clickedLoginBtn()//点击登录按钮
{
	ui.label_5->setText(u8"正在登录中，请稍等");
	LOGIN loginUser;
	loginUser.useId = ui.UserIDLineEdit->text().toInt();
	loginUser.QsPassWord = ui.PassWordLineEdit->text();
	loginUser.id = LOGIN_USER;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << loginUser.id<<loginUser.useId<<loginUser.QsPassWord;
	
	
	g_MyCilent->m_tcpSocket->write(data);
	connect(&g_MyReadThread,SIGNAL(SendLoginError(QString)),this,SLOT(onErrorLogin(QString)));
	connect(&g_MyReadThread, SIGNAL(SendLoginOk()), this, SLOT(onOkLogin()));

	/*
	
	*/
}

void QLoginDlg::clickedRegistBtn()//点击注册按钮
{
	QRegistDlg* Regist = new QRegistDlg();
	Regist->show();
	this->close();
}
void QLoginDlg::CilentConnected()
{

	//QMessageBox::information(this, u8"连接", "LINK");
}


void QLoginDlg::Onreasize()
{
	QDialog* dlg = this;
		dlg->resize(this->size());

}

TITLE_PROC(QLoginDlg,u8"登录")
PROC_MOUTH(QLoginDlg)

void QLoginDlg::resizeEvent(QResizeEvent* event)
{
	event->size();
	QBitmap bmp(event->size()); 
		
		bmp.fill(); 
		
		QPainter p(&bmp); 
		
		p.setPen(Qt::NoPen); 
		
		p.setBrush(Qt::black); 
		
		p.drawRoundedRect(bmp.rect(), 20, 20); 
		
		setMask(bmp);
}


