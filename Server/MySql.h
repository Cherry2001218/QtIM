#pragma once

#include <QObject>
#include <QSqlDataBase>
#include <QSqlQuery>
#include <QList>
#include "ChatStruct.h"

class MySql  : public QObject
{
	Q_OBJECT
private:
	QSqlDatabase DB;

	QSqlQuery m_query;
public:
	MySql(QObject *parent);
	~MySql();
	MySql();
	bool OnCreateSql();
	bool RegistInsertUser(int uid, QString userName,QString passwords);
	bool LoginUser(int uid, QString passwords);
	QList<QString> *LoginOkFriend(int uid);
	QList<QString>* LoginOkFriend(QString userName);
	QString LoginName(int uid);
	int LoginUid(QString username);
	bool SearchUser(QString uid, QString* userName, int* tempUid);
	bool InsertFriend(QString userName1, QString userName2);
	QList< ListChatItem>FindText(QString sendUserName,QString recvUserName);
	bool InsertChat(QString SendUserName, QString RecvUserName, QString chatText);
	bool DeleteFriend(QString SendUserName,QString RecvUserName);
	QList<SAYINGWANT>* FindSaying(QString userName);
	bool InsertSaying(QString name, QString text);
	QList<int>FindAddFriendUid(QString name);
	QList<int>FindAddFriendUid(int uid);
	bool CreateCrowd(QString uid,QString name);
	bool FindCrowd(QString name, QString* uid, QString* pname);
	bool JoinCrowd(QString cid, QString name);
	QString FindCrowdName(QString cid);
	QList<QString>* LoginOkCrowd(QString userName);
	QList<QString>* LoginOkCrowd(int userID);
	QList<QString> FindCrowdFriend(QString crowdName);
	QList<ListCrowdItem> FindCrowdChat(QString crowdName);
	QString FindCrowdThing(QString crowdName);
	bool InsertCrowdChatValue(QString userName, QString crowdName, QString text);
	QString getCrowdId(QString name);
	QList<int> GetCrowdFriend(QString name);
	QList<int> GetCrowdFriendUID(QString UID);
	QString getCrowdName(QString uid);
	DETAILCROWD WantCrowdDetail(QString name);
	bool DeleteCrowd(QString name, QString crowdName);
	bool UpdateCrowdThing(QString name, QString thing);
	DETAILUSER GetUserDetail(QString name);
	bool UpdateUser(int uid, QString new_name, QString new_password);
	bool DeleteUser(int uid);
	bool DeleteSomeOneSaying(int uid);
	

private:
	QList< ListChatItem> m_ChatList;
};
