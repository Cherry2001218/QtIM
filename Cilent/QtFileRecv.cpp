#include "QtFileRecv.h"
#include "head.h"
QtFileRecv::QtFileRecv(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
}

TITLE_PROC(QtFileRecv, u8"接收文件")
PROC_MOUTH(QtFileRecv)
QtFileRecv::QtFileRecv(QString SendName, QString fileName)
{
	ui.setupUi(this);
	ShowTitle();
	ui.label->setText(SendName + u8"请求您收文件");
	ui.label_2->setText(u8"文件名： " + fileName);
	connect(ui.pushButton, SIGNAL(clicked()), this, SLOT(AcceptFileBtnClicked()));
	connect(ui.pushButton_2, SIGNAL(clicked()), this, SLOT(CancelFileBtnClicked()));
	
	m_name = SendName;
}

QtFileRecv::~QtFileRecv()
{}

void QtFileRecv::AcceptFileBtnClicked()
{
	APLYFILE send;
	send.id = AGREE_TO_SEND_FILE;
	send.SendUserName = g_UserName;
	send.RecvUserName = m_name;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName ;

	g_MyCilent->m_tcpSocket->write(data);
	g_MyCilent->m_tcpSocket->flush();
	this->close();
}

void QtFileRecv::CancelFileBtnClicked()
{
	APLYFILE send;
	send.id = DISAGREE_TO_SEND_FILE;
	send.SendUserName = g_UserName;
	send.RecvUserName = m_name;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName;

	g_MyCilent->m_tcpSocket->write(data);
	g_MyCilent->m_tcpSocket->flush();
	this->close();
}
