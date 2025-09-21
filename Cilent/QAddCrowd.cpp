#include "QAddCrowd.h"
#include "head.h"
#include <QMessageBox>
QAddCrowd::QAddCrowd(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
	ui.JoinBtn->setVisible(false);
	ui.CancelBtn->setVisible(false);
	connect(ui.SearchBtn, SIGNAL(clicked()), this, SLOT(SearchForUserBtnClicked()));
	//connect(&g_MyReadThread, SIGNAL(SendSearchOk(int, QString)), this, SLOT(SearchOkResult(int, QString)));
	connect(&g_MyReadThread, SIGNAL(SendSearchError(QString)), this, SLOT(SearchErrorResult(QString)));
	connect(&g_MyReadThread, &MyReadThread::RecvCrowd, this, &QAddCrowd::RecvCrowd);
	connect(&g_MyReadThread, &MyReadThread::RecvNoCrowd, this, &QAddCrowd::RecvNoCrowd);
	connect(ui.JoinBtn, SIGNAL(clicekd()), this, SLOT(AddFriendClicked()));
}

QAddCrowd::~QAddCrowd()
{}

TITLE_PROC(QAddCrowd, u8"加入群聊")
PROC_MOUTH(QAddCrowd)

void QAddCrowd::SearchForUserBtnClicked()
{
	SEARCHFORCROWD send;
	send.id = SEARCH_FOR_CROWD;
	send.name = ui.lineEdit->text();

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.name;

	g_MyCilent->m_tcpSocket->write(data);
}

void  QAddCrowd::RecvCrowd(QString uid, QString name)
{
	ui.JoinBtn->setVisible(true);
	ui.CancelBtn->setVisible(true);

	QString text = u8"群号  " + uid + u8"\r\n群名：" + name;
	ui.textBrowser->setText(text);

	m_Cid = uid;
	connect(ui.JoinBtn, SIGNAL(clicked()), this, SLOT(AddFriendClicked()));
	connect(ui.CancelBtn, SIGNAL(clicked()), this, SLOT(CancelBtnClicked()));

}

void QAddCrowd::SearchOkResult(QString nUid, QString userName)
{
	ui.JoinBtn->setVisible(true);
	ui.CancelBtn->setVisible(true);
	
	QString text = u8"群号  " + nUid + u8"\r\n群名：" + userName;
	ui.textBrowser->setText(text);
	
	m_Cid = nUid;
	connect(ui.JoinBtn, SIGNAL(clicked()), this, SLOT(AddFriendClicked()));
	connect(ui.CancelBtn, SIGNAL(clicked()), this, SLOT(CancelBtnClicked()));
}




void QAddCrowd::AddFriendClicked()
{

	WANTJOINCROWD send;
	send.id = WANT_JOIN_CROWD;
	send.userName = g_UserName;
	send.cid = m_Cid;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.cid << send.userName;

	g_MyCilent->m_tcpSocket->write(data);
	ui.JoinBtn->setVisible(false);
	ui.CancelBtn->setVisible(false);
	

}


void QAddCrowd::CancelBtnClicked()
{
	this->close();
}


void QAddCrowd::RecvNoCrowd()
{
	QString text = u8"没有此群聊";
	ui.textBrowser->setText(text);

}