#include "QtCreateCrowd.h"
#include "head.h"
QtCreateCrowd::QtCreateCrowd(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
	connect(ui.CreateBtn, SIGNAL(clicked()), this, SLOT(OkBtnClicked()));
	connect(&g_MyReadThread, &MyReadThread::CreateCrowd, this, &QtCreateCrowd::CreateCrowd);
	connect(ui.OkBtn, SIGNAL(clicked()), this, SLOT(OK1BtnClicked()));
	connect(ui.CancelBtn, SIGNAL(clicked()), this, SLOT(CancelBtnClicked()));
	ui.OkBtn->setVisible(false);
	ui.groupBox->setVisible(false);
	
}
TITLE_PROC(QtCreateCrowd, u8"创建群聊")
PROC_MOUTH(QtCreateCrowd)
QtCreateCrowd::~QtCreateCrowd()
{

}

void QtCreateCrowd::ShowMessage(QString name, QString uid, QString text)
{


}
void QtCreateCrowd::OkBtnClicked()
{
	int id = CREATE_CORWD;
	QString str = ui.lineEdit->text();
	m_CrowdName = str;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << id<< str ;

	g_MyCilent->m_tcpSocket->write(data);
	if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(500))
	{

		return;

	}


	

}

void QtCreateCrowd::CreateCrowd(QString uid, QString name)
{

	ui.OkBtn->setVisible(true);
	ui.groupBox->setVisible(true);
	ui.label->setVisible(true);
	QString text = u8"群号  " + uid + u8"\r\n群名：" + name;
	ui.textBrowser->setText(text);

	ui.CreateBtn->setVisible(false);
	ui.CancelBtn->setVisible(false);

	WANTJOINCROWD send;
	send.id = WANT_JOIN_CROWD2;
	send.userName = g_UserName;
	send.cid = m_CrowdName;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.cid << send.userName;

	g_MyCilent->m_tcpSocket->write(data);
	if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(500))
	{

		return;

	}
	
}
void QtCreateCrowd::OK1BtnClicked()
{
	this->close();
}

void QtCreateCrowd::CancelBtnClicked()
{
	this->close();
}
