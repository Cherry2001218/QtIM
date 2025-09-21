#pragma once

#include <QDialog>
#include "ui_ChatDlg.h"
#include<QString>
#include <QList>
#include<QTimer>
struct ListChatItem
{
	QString sendName;
	QString recvName;
	QString text;
};


class ChatDlg : public QDialog
{
	Q_OBJECT

public:
	void ChoseFriend();
	ChatDlg(QWidget *parent = nullptr);
	ChatDlg(QString name);
	~ChatDlg();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private slots:
	void ApplyChatDlg(QList<QString> SendUserName,QList<QString> recvUserName,QList<QString> chatText);
	void getchathistory();
	void SendBtnClicked();
	void getsNewFriendMessage(QString sendUserName, QString recvUserName, QString chatText);
	void SendFileBtnClicked();
	void AddFriendClicked();
	void UpdateFriend();
	void UpdateOtherName(QString old_name, QString new_name);
	void UpdateUserDetail(QString old_name, QString new_name);
	void gotoSendPic();
private:
	Ui::ChatDlgClass ui;
	QString m_SendName;
	ListChatItem m_List;
	QTimer *m_timer;
	QString m_SendStr;
	QList<QString> m_UserChatList;
	QList<QString> m_ChatList;

};
