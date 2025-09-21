#include "ToDeleteFriendDlg.h"
#include "head.h"
ToDeleteFriendDlg::ToDeleteFriendDlg(QWidget *parent)
	: QMainWindow(parent)
{
	ui.setupUi(this);
	ShowTitle();
	ui.label->setVisible(false);
	ui.CancelBtn->setVisible(false);
	ui.OkBtn->setVisible(false);
	QObject::connect(ui.SearchBtn, SIGNAL(clicked()), this, SLOT(searchFriend()));
	connect(ui.OkBtn, SIGNAL(clicked()), this, SLOT(DeleteUser()));
	connect(ui.CancelBtn, SIGNAL(clicked()), this, SLOT(Exit()));
	
}
TITLE_PROC(ToDeleteFriendDlg, u8"删除人")
PROC_MOUTH(ToDeleteFriendDlg)
ToDeleteFriendDlg::ToDeleteFriendDlg(QString name)
	
{
	ui.setupUi(this);
	this->setWindowTitle(name + u8"删除现场！");
	ui.label->setText(u8"您确定要删除" + name + "ma");
}
ToDeleteFriendDlg::~ToDeleteFriendDlg()
{}


void ToDeleteFriendDlg::searchFriend()
{
	QString userName = ui.lineEdit->text();
	if (NULL != userName)
	{
		QList<QString> temp = g_MyFriendList;
		int i = 0;
		for (; i < temp.count(); i++)
		{

			if (userName == temp.at(i).data())
			{
				m_userName = userName;
				ui.label->setText(u8"您真的想要删除这个可怜的" + userName);
				ui.OkBtn->setVisible(true);
				ui.CancelBtn->setVisible(true);
				break;
		
			}
		}

		if(i == temp.count())
		{ 
			ui.OkBtn->setVisible(false);
			ui.CancelBtn->setVisible(false);
			ui.label->setText(u8"他还不是您的好友！");
		}
		ui.label->setVisible(true);

	}
}

void ToDeleteFriendDlg::DeleteUser()
{
	DELETEUSFRIEND send;
	send.id = DELETE_FRINED;
	send.SendUserName = g_UserName;
	send.RecvUserName = m_userName;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName<<send.RecvUserName;

	g_MyCilent->m_tcpSocket->write(data);


	emit g_MyReadThread.ToDeleteFriend(m_userName);

	this->close();
}


void ToDeleteFriendDlg::Exit()
{
	this->close();

}