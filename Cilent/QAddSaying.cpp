#include "QAddSaying.h"
#include "head.h"
int g_nCount;
QAddSaying::QAddSaying(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
	connect(ui.OKBtn, SIGNAL(clicked()), this, SLOT(OkAdd()));
	connect(ui.CancelBtn, SIGNAL(clicked()), this, SLOT(NoAdd()));
}

QAddSaying::~QAddSaying()
{}

TITLE_PROC(QAddSaying, u8"+Saying")
PROC_MOUTH(QAddSaying)

void QAddSaying::OkAdd()
{
	QString name = g_UserName;
	QString text = ui.textEdit->toPlainText();

	ADDSAYING send;
	send.id = ADD_SAYING;
	send.name = name;
	send.text = text;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.name << send.text;
	g_MyCilent->m_tcpSocket->write(data);
	g_MyCilent->m_tcpSocket->flush();
	g_nCount++;
	emit g_MyReadThread.AddMySaying(g_nCount,name, text);
	this->close();
}



void QAddSaying::NoAdd()
{
	this->close();
}
