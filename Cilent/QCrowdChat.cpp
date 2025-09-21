#include "QCrowdChat.h"
#include "head.h"
#include "ChatDlg.h"
#include "CrowdDetailDlg.h"
QCrowdChat::QCrowdChat(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
}

QCrowdChat::QCrowdChat(QString name)
{
	m_CrowdName = name;
	ui.setupUi(this);
	ShowTitle();
	this->setWindowTitle(name + u8"х╨ад");
	getchathistory();
	
	qRegisterMetaType < QList<QString> >(" QList<QString>");
	connect(&g_MyReadThread,&MyReadThread::GetCrowdHistory,this,&QCrowdChat::GetCrowdHistory);
	connect(ui.sendBtn, SIGNAL(clicked()), this, SLOT(Send()));
	connect(&g_MyReadThread, &MyReadThread::SendCrowdText, this, &QCrowdChat::SendCrowdText);
	connect(&g_MyReadThread, &MyReadThread::RecvJoinCrowd1, this, &QCrowdChat::RecvJoinCrowd1);
	connect(ui.listView, &QListView::clicked, this, &QCrowdChat::onFriendItemClick);
	connect(ui.label_2, SIGNAL(gotoDetail()), this, SLOT(gotoDetail()));
	connect(&g_MyReadThread, &MyReadThread::MyDeleteCrowd, this, &QCrowdChat::MyDeleteCorwd);
	connect(&g_MyReadThread, &MyReadThread::SomeDeleteCrowd, this, &QCrowdChat::SomeDeleteCrowd);
	connect(&g_MyReadThread, &MyReadThread::UpdateThing, this, &QCrowdChat::UpdateThing);
	connect(&g_MyReadThread, &MyReadThread::UpdateUserDetail, this, &QCrowdChat::UpdateUserDetail);
	connect(&g_MyReadThread, &MyReadThread::UpdateCrowdUserName, this, &QCrowdChat::UpdateCrowdUserName);
}
TITLE_PROC(QCrowdChat, u8"chat")
PROC_MOUTH(QCrowdChat)
QCrowdChat::~QCrowdChat()
{}

void QCrowdChat::MyDeleteCorwd()
{
	this->close();
}

void QCrowdChat::SomeDeleteCrowd(QString userName, QString crowdName)
{
	if (crowdName == m_CrowdName)
	{
		for (int i = 0; i < theListModel.count(); i++)
		{
			if (theListModel.at(i) == userName)
			{
				theListModel.removeAt(i);
			}
		}
		m_theModel.setStringList(theListModel);
		ui.listView->setModel(&m_theModel);

	}

}
void QCrowdChat::UpdateUserDetail(QString old_name, QString new_name)
{
	for (int i = 0; i < theListModel.count(); i++)
	{
		if (theListModel.at(i) == old_name)
		{

			theListModel[i] = new_name;
		}
	}
	m_theModel.setStringList(theListModel);
	ui.listView->setModel(&m_theModel);

	m_SendStr = "";
	for (int i = 0; i < m_ChatList.count(); i++)
	{
		if (m_UserChatList.at(i) == old_name)
		{
			m_UserChatList[i] = new_name;
		}

		QString	str = m_UserChatList[i] + '\n';
		str += m_ChatList[i] + '\n';
		str += '\n';
		m_SendStr += str;
	}
	ui.ChatTxt->setText(m_SendStr);
	
}
void QCrowdChat::UpdateCrowdUserName(QString crowdName, QString old_name, QString new_name)
{
	if (crowdName == m_CrowdName)
	{
		UpdateUserDetail(old_name, new_name);
	}

}

void QCrowdChat::RecvJoinCrowd1(QString crowdName, QString addUserName)
{
	static QString name;
	if (crowdName == m_CrowdName && name != addUserName)
	{
		name = addUserName;
		theListModel << addUserName;
		m_theModel.setStringList(theListModel);
		ui.listView->setModel(&m_theModel);




	}

}

void QCrowdChat::Send()
{
	/*
	QString str;
	str = g_UserName + '\n';
	str += ui.textEdit->toPlainText() + '\n';
	str += '\n';
	m_SendStr += str;
	ui.ChatTxt->setText(m_SendStr);
	*/

	PERSONMESSAGE send;
	send.id = SEND_CROWD_TEXT;
	send.SendUserName = g_UserName;
	send.RecvUserName = m_CrowdName;
	send.chatText = ui.textEdit->toPlainText();
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName << send.chatText;

	g_MyCilent->m_tcpSocket->write(data);
	g_MyCilent->m_tcpSocket->flush();
	ui.textEdit->setText("");
}
void QCrowdChat::getchathistory()
{
	WANTGETCROWDHISTORY send;
	send.id = WANT_GET_CROWDHISTORY;
	send.corwdName = m_CrowdName;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << m_CrowdName;

	g_MyCilent->m_tcpSocket->write(data);
}

void QCrowdChat::GetCrowdHistory(QString name, QString thing, QList<QString> FriendList, QList<QString> ChatuserNameList, QList<QString> chatTextList)
{
	
	if ((name == m_CrowdName) && (m_ShowCrowdcount != 1))
	{
		m_ShowCrowdcount = 1;
		ui.label_2->setText(thing);
		
		for (int i = 0; i < FriendList.count(); i++)
		{
			theListModel << FriendList[i];
		}
		m_theModel.setStringList(theListModel);
		ui.listView->setModel(&m_theModel);

		QString ShowText = "";
		for (int i = 0; i < ChatuserNameList.count(); i++)
		{
			QString str;
			str = ChatuserNameList[i] + '\n';
			str += chatTextList[i] + '\n';
			str += '\n';

			ShowText += str;
		}
		ui.ChatTxt->setText(ShowText);
		m_SendStr = ShowText;

		m_UserChatList = ChatuserNameList;
		m_ChatList = chatTextList;
	}
	
}

void QCrowdChat::gotoDetail()
{
	if(m_CrowdName != NULL)
	{ 
	CrowdDetailDlg* CrowdDetail = new CrowdDetailDlg(m_CrowdName);
	
	SHOW_DLG(CrowdDetail)
	}
}

void QCrowdChat::SendCrowdText(QString sendUserName, QString recvUserName, QString chatText)
{
	static QString chat = "";
	static QString UserName = "";
	if ((recvUserName == m_CrowdName) && (chat != chatText || UserName != sendUserName))
	{
		chat = chatText;
		UserName = sendUserName;
		
		QString str;
		str = sendUserName + '\n';
		str += chatText + '\n';
		str += '\n';
		m_SendStr += str;
		ui.ChatTxt->setText(m_SendStr);

		m_UserChatList.append(sendUserName);
		m_ChatList.append(chatText);
	}

}
void QCrowdChat::onFriendItemClick(const QModelIndex& index)
{

	QString SendUserName;
	SendUserName = index.data().toString();
	ChatDlg* chatDlg = new ChatDlg(SendUserName);

	SHOW_DLG(chatDlg)

}


void QCrowdChat::UpdateThing(QString cName, QString cThing)
{

	if (cName == m_CrowdName)
	{
		ui.label_2->setText(cThing);
	}

}