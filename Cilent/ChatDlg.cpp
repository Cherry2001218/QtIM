#include "ChatDlg.h"
#include "Protocol.h"
#include "head.h"
#include <QMetaType> 
#include "QtFileSend.h"
#include "MImgSend.h"
ChatDlg::ChatDlg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
}
ChatDlg::ChatDlg(QString name)
{
	ui.setupUi(this);
    ShowTitle();
    this->setWindowTitle(name);
	m_SendName = name;
    m_timer = new QTimer();
    getchathistory();
    ChoseFriend();
   // connect(m_timer, SIGNAL(timeout()), this, SLOT(getchathistory()));
    m_timer->start(500);
    connect(ui.sendBtn, SIGNAL(clicked()), this, SLOT(SendBtnClicked()));
    connect(&g_MyReadThread, &MyReadThread::getNewFriendMessage, this, &ChatDlg::getsNewFriendMessage);
    connect(ui.FileSendBtn, SIGNAL(clicked()), this, SLOT(SendFileBtnClicked()));
    connect(ui.AddFriendBtn, SIGNAL(clicked()), this, SLOT(AddFriendClicked()));
    connect(&g_MyReadThread, SIGNAL(UpdateFriendList()), this, SLOT(UpdateFriend()));
    connect(ui.PicSend, SIGNAL(clicked()), this, SLOT(gotoSendPic()));
    connect(&g_MyReadThread, &MyReadThread::UpdateOtherName, this, &ChatDlg::UpdateOtherName);
    connect(&g_MyReadThread, &MyReadThread::UpdateUserDetail, this, &ChatDlg::UpdateUserDetail);

}
ChatDlg::~ChatDlg()
{}
TITLE_PROC(ChatDlg, u8"ÁÄÌì")
PROC_MOUTH(ChatDlg)

void ChatDlg::gotoSendPic()
{
    MImgSend* dlg = new MImgSend(m_SendName);
    SHOW_DLG(dlg)


}

void ChatDlg::ChoseFriend()
{
   

    for (int i = 0; i < g_MyFriendList.count(); i++)
    {
        if (m_SendName == g_MyFriendList[i].data())
        {
            ui.AddFriendBtn->setVisible(false);
            ui.label_2->setVisible(false);
            return;
        }
    }

}

void ChatDlg::UpdateFriend()
{
    
    ChoseFriend();

}

void ChatDlg::SendBtnClicked()
{
    PERSONMESSAGE send;
    send.id = SEND_PERSONAL_MESSAGE;
    send.SendUserName = g_UserName;
    send.RecvUserName = m_SendName;
    send.chatText = ui.textEdit->toPlainText();
    QByteArray data;
    QDataStream out(&data, QIODevice::ReadWrite);
    out << send.id << send.SendUserName << send.RecvUserName<<send.chatText;
    
    g_MyCilent->m_tcpSocket->write(data);
    g_MyCilent->m_tcpSocket->flush();
    ui.textEdit->setText("");

    QString str;
    str = g_UserName + '\n';
    str += send.chatText + '\n';
    str += '\n';
    m_SendStr += str;
    ui.textBrowser->setText(m_SendStr);
}


void ChatDlg::getchathistory()
{
    APPLYFORTXT send;
    send.id = APPLY_HISTORY;
    send.myName = g_UserName;
    send.friendName = m_SendName;
    QByteArray data;
    QDataStream out(&data, QIODevice::ReadWrite);
    out << send.id << send.myName << send.friendName;

    g_MyCilent->m_tcpSocket->write(data);
    qRegisterMetaType<QList<QString>>("QList<QString>");
    QObject::connect(&g_MyReadThread, &MyReadThread::ApplyChat1, this, &ChatDlg::ApplyChatDlg, Qt::AutoConnection);
}

void ChatDlg::ApplyChatDlg(QList<QString> SendUserName, QList<QString> recvUserName, QList<QString> chatText)
{
    QString ShowText = "";
    for (int i = 0; i < SendUserName.count(); i++)
    {
        QString str;
        str = SendUserName[i] +'\n';
        str += chatText[i] + '\n';
        str += '\n';
     
        ShowText += str;
    }
    ui.textBrowser->setText(ShowText);
    m_SendStr = ShowText;
    m_ChatList = chatText;
    m_UserChatList = SendUserName;
}

void ChatDlg::getsNewFriendMessage(QString sendUserName, QString recvUserName, QString chatText)
{
    if (sendUserName != m_SendName && recvUserName != m_SendName)
    {
        return;
    }
    QString str;
    str = sendUserName + '\n';
    str += chatText + '\n';
    str += '\n';
    m_SendStr += str;
    ui.textBrowser->setText(m_SendStr);
    m_ChatList.append(recvUserName);
    m_UserChatList.append(sendUserName);
}


void ChatDlg::SendFileBtnClicked()
{
    QtFileSend* fileSend = new QtFileSend(m_SendName);
    fileSend->show();

}

void ChatDlg::AddFriendClicked()
{
    ADDFRIEND1 send;
    send.id = ADD_FRIEND1;
    send.userName = g_UserName;
    send.friendName =m_SendName;
    QByteArray data;
    QDataStream out(&data, QIODevice::ReadWrite);
    out << send.id << send.userName << send.friendName;

    g_MyCilent->m_tcpSocket->write(data);
    
}

void ChatDlg::UpdateOtherName(QString old_name, QString new_name)
{
    UpdateUserDetail(old_name, new_name);
}
void ChatDlg::UpdateUserDetail(QString old_name, QString new_name)
{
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
    ui.textBrowser->setText(m_SendStr);

}