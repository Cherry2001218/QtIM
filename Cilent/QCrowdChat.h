#pragma once

#include <QDialog>
#include "ui_QCrowdChat.h"
#include <QStringListModel>
class QCrowdChat : public QDialog
{
	Q_OBJECT

public:
	QCrowdChat(QWidget *parent = nullptr);
	QCrowdChat(QString name);
	~QCrowdChat();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private :
	void getchathistory();

private slots:
	void GetCrowdHistory(QString name, QString thing, QList<QString> FriendList, QList<QString> ChatuserNameList, QList<QString> chatTextList);
	void Send();
	void SendCrowdText(QString sendUserName, QString recvUserName, QString chatText);
	void RecvJoinCrowd1(QString crowdName, QString addUserName);
	void onFriendItemClick(const QModelIndex& index);
	void gotoDetail();
	void MyDeleteCorwd();
	void SomeDeleteCrowd(QString userName, QString crowdName);
	void UpdateThing(QString cName, QString cThing);
	void UpdateCrowdUserName(QString crowdName, QString old_name, QString new_name);
	void UpdateUserDetail(QString old_name, QString new_name);

private:
	Ui::QCrowdChatClass ui;
	QString m_CrowdName;
	QStringListModel m_theModel;
	QString m_SendStr;
	QStringList theListModel;
	bool m_ShowCrowdcount;
	QList<QString> m_UserChatList;
	QList<QString> m_ChatList;
};
