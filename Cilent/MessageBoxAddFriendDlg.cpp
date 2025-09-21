#include "MessageBoxAddFriendDlg.h"
#include "head.h"

MessageBoxAddFriendDlg::MessageBoxAddFriendDlg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
	this->setWindowTitle(g_UserName);
	connect(&g_MyReadThread, &MyReadThread::HaveApply, this, &MessageBoxAddFriendDlg::ApplyShow);
	connect(ui.AgreeBtn, SIGNAL(clicked()), this, SLOT(OkBtnClicked()));
	connect(ui.DisAgreeBtn, SIGNAL(clicked()), this, SLOT(CancelBtnClicked()));
}
TITLE_PROC(MessageBoxAddFriendDlg, u8"好友申请")
PROC_MOUTH(MessageBoxAddFriendDlg)
void MessageBoxAddFriendDlg::ApplyShow(QString name)
{
	ui.label->setText(name + u8"申请您的好友，请您是否同意");
	m_Sendname = name;
}

void MessageBoxAddFriendDlg::OkBtnClicked()
{
	AGREEAPLY send;
	send.id = AGREE_BEFRIEND;
	send.myName = g_UserName;
	send.sendName = m_Sendname;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.myName << send.sendName;

	g_MyCilent->m_tcpSocket->write(data);
	messageBoxAply->addFriend(m_Sendname);

	this->close();
}

void MessageBoxAddFriendDlg::CancelBtnClicked()
{
	this->close();
}

MessageBoxAddFriendDlg::~MessageBoxAddFriendDlg()
{}
