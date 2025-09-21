#include <QDir>
#include <QString>
#include <QVariant>
#include <qsqlerror.h>
#include <iostream>
using namespace std;
#include <QDebug>
#include "head.h"


MySql::MySql(QObject *parent)
	: QObject(parent)
{}
MySql::MySql()
{
}
MySql::~MySql()
{}
bool MySql::OnCreateSql()
{
	DB = QSqlDatabase::addDatabase("QSQLITE");
	QString aFile =u8"C:/Users/abb/Desktop/周末作业/IM/Service/x64/Debug/UserChat.db";
	//QString aFile = QDir::currentPath() + "UserChat.db";
	DB.setDatabaseName(aFile);
	if (!DB.open())
	{
		cout << u8"数据库打开失败，请确认路径是否正确\n";
		return false;
	}
	
	QSqlQuery sql_query(DB);
	m_query = sql_query;
	return true;
}	

//增加用户
bool MySql::RegistInsertUser(int uid, QString userName, QString passwords)
{	

	if(DB.open())
	{
		//sql_query(database_);
		//m_query(DB);
		
	//查找是否已经存在相关信息
	m_query.prepare("SELECT COUNT(*) FROM user WHERE (userId=:uid )OR(UserName = :userName)");

	m_query.bindValue(":uid",uid);
	m_query.bindValue(":userName", userName);
	if (!m_query.exec())
	{
		return false;
	}
	if (m_query.first())

	{
		int count = m_query.value(0).toInt();
		if (count != 0)
		{
			return false;
		}
	}

	

	//插入用户信息
	m_query.prepare("INSERT INTO user (UserID,UserName,Password) VALUES(?,?,?)");
	//m_query.bindValue(":uid", uid);
	//m_query.bindValue(":userName", userName);
	//m_query.bindValue(":passWord", passwords);
	
	m_query.addBindValue(uid);
	m_query.addBindValue(userName);
	m_query.addBindValue(passwords);
	if (!m_query.exec())
	{
		return false;
	}

	return true;
	}
	return false;
}

DETAILCROWD MySql::WantCrowdDetail(QString name)
{
	DETAILCROWD crowd;
	if (DB.open())
	{

		m_query.prepare("SELECT Cuid,Cname,Cthing "
			"FROM Crowd "
			"WHERE Cname = :cname");
		//m_query.bindValue(":uid", uid);
		m_query.bindValue(":cname", name);
		if (m_query.exec())
		{
			if (m_query.first())
			{
				crowd.cid = m_query.value("Cuid").toString();
				crowd.cname = m_query.value("Cname").toString();
				crowd.text = m_query.value("Cthing").toString();
			}
		}
	}

	return crowd;
}

bool MySql::FindCrowd(QString name,QString *uid,QString *pname)
{
	if (DB.open())
	{

		m_query.prepare("SELECT Cuid,Cname"
			" FROM Crowd"
			" WHERE Cname = ?");
		//m_query.bindValue(":uid", uid);
		m_query.addBindValue(name);
		if (m_query.exec())
		{
			if (m_query.first())
			{
				*uid = m_query.value("Cuid").toString();
				*pname = m_query.value("Cname").toString();
				return true;
			}
			
			
		}

		else
		{ 
		qDebug() << m_query.lastError();
		//cout << "Error: Fail to create table.";
		//<< m_query.lastError();
		}
	}
	return false;

}
//QSqlQuery t_query;
int MySql::LoginUid(QString username)
{
		
	
		m_query.prepare("SELECT UserID FROM user WHERE Username = ?");

		m_query.addBindValue(username);
		if (!m_query.exec())
		{
			return 0;
		}
		if (!m_query.first())
		{
			return 0;
		}
		int userID1 = m_query.value("UserID").toInt();
		return userID1;
}//登录
bool MySql::LoginUser(int uid, QString passwords)
{
	if (DB.open())
	{
		
		m_query.prepare("SELECT Password FROM user WHERE UserID= ?");
		//m_query.bindValue(":uid", uid);
		m_query.addBindValue(uid);
		if (m_query.exec())
		{
			if (m_query.first())

			{

				QString ps = m_query.value("Password").toString();
				if (ps == passwords)
				{
					return true;
				}
			}
		}
		qDebug() << m_query.lastError();
		//cout << "Error: Fail to create table.";
		//<< m_query.lastError();
	}
	return false;
}
QString MySql::LoginName(int uid)
{
	//QString *name = new QString();
	m_query.prepare("SELECT UserName FROM user WHERE UserID = ?");
	m_query.addBindValue(uid);

	if (m_query.exec())
	{
		if(m_query.first())
		{ 
			QString	name = m_query.value("UserName").toString();
			return name;
	}
	}
	return NULL;
}


QList<QString> *MySql::LoginOkFriend(int uid)
{
	QList<QString> *FriendList = new 	QList<QString>;
	m_query.prepare("SELECT UserID1,UserID2 FROM Friends WHERE UserID1 =:uid OR UserID2 =:uid ");
	m_query.bindValue(":uid", uid);
	m_query.exec();
	while (m_query.next())
	{
		int UserID1 = m_query.value("UserID1").toInt();
		int UserID2 = m_query.value("UserID2").toInt();

		if (UserID1 == uid)
		{
			QSqlQuery t_query;
			QSqlQuery sql_query(DB);
			t_query = sql_query;
			t_query.prepare("SELECT UserName FROM user WHERE UserID = ?");
			t_query.addBindValue(UserID2);

			if (t_query.exec())
			{
				if (t_query.first())
				{
					QString	name = t_query.value("UserName").toString();
					FriendList->append(name);
				}
			}
		}
		else
		{
			QSqlQuery t_query;
			QSqlQuery sql_query(DB);
			t_query = sql_query;
			t_query.prepare("SELECT UserName FROM user WHERE UserID = ?");
			t_query.addBindValue(UserID1);

			if (t_query.exec())
			{
				if (t_query.first())
				{
					QString	name = t_query.value("UserName").toString();
					FriendList->append(name);
				}
			}
		}

	}

	return FriendList;
}

QList<QString>* MySql::LoginOkFriend(QString userName)
{
	if (DB.isOpen())
	{
		int userID1 = mySqlSloution.LoginUid(userName);
		if (userID1 == 0)
		{
			return NULL;
		}
		return mySqlSloution.LoginOkFriend(userID1);
	}
	return NULL;
}

bool MySql::SearchUser(QString uid,QString *userName,int *tempUid)
{
	if (DB.isOpen())
	{
		m_query.prepare("SELECT UserID,Username from user WHERE Username = ? ");
		m_query.addBindValue(uid);
		if (m_query.exec())
		{
			if (m_query.first())
			{
				*userName = m_query.value("Username").toString();
				*tempUid = m_query.value("UserID").toInt();
				return true;
			}
		}

		m_query.prepare("SELECT UserID,Username from user WHERE UserID = ? ");
		m_query.addBindValue(uid.toInt());

		if (m_query.exec()) 
		{
			if (m_query.first())
			{
				*userName = m_query.value("Username").toString();
				*tempUid = m_query.value("UserID").toInt();
				return true;
			}
		}
	}
	return false;
}

bool MySql::InsertFriend(QString userName1, QString userName2)
{

	if (DB.isOpen())
	{
		QSqlQuery t_query;
		QSqlQuery sql_query(DB);
		t_query = sql_query;
		t_query.prepare("SELECT UserID FROM user WHERE Username = ?");
		
		t_query.addBindValue(userName1);
		if (!t_query.exec())
		{
			return false;
		}
		if (!t_query.first())
		{
			return false;
		}
		int userID1 = t_query.value("UserID").toInt();

		t_query.prepare("SELECT UserID FROM user WHERE Username = ?");

		t_query.addBindValue(userName2);
		if (!t_query.exec())
		{
			return false;
		}
		if (!t_query.first())
		{
			return false;
		}
		int userID2 = t_query.value("UserID").toInt();

		
		m_query.prepare("SELECT UserID1,UserID2 FROM Friends WHERE UserID1 =:uid OR UserID2 =:uid ");
		m_query.bindValue(":uid", userID2);
		m_query.exec();
		while (m_query.next())
		{
			int Us1 = m_query.value("UserID1").toInt();
			int Us2 = m_query.value("UserID2").toInt();
			if (Us1 == userID1 || Us2 == userID1)
			{
				return false;
			}

		}

		m_query.prepare("INSERT INTO Friends (UserID1,UserID2) VALUES (:userID1,:userID2) ");
		m_query.bindValue(":userID1", userID1);
		m_query.bindValue(":userID2", userID2);
		if (m_query.exec())
		{
			return true;
		}
	}
	return false;

}

QList< ListChatItem>MySql::FindText(QString sendUserName, QString recvUserName)
{
	QList< ListChatItem> m_ChatList; 
	if (DB.isOpen())
	{
		int userSenduid = mySqlSloution.LoginUid(sendUserName);
		int userRecvuid = mySqlSloution.LoginUid(recvUserName);

		m_query.prepare("SELECT SendUid,RecvUid,ChatText  FROM Chat  WHERE(SendUid =:userID1 AND RecvUid =:userID2)OR(SendUid =:userID2 AND RecvUid =:userID1) ");
		m_query.bindValue(":userID1", userSenduid);
		m_query.bindValue(":userID2", userRecvuid);
		if (m_query.exec())
		{
			while(m_query.next())
			{ 
				int SendUid = m_query.value("SendUid").toInt();
				int RecvUid = m_query.value("RecvUid").toInt();
				QString text = m_query.value("ChatText").toString();
				ListChatItem item;
				item.text = text;
				if (SendUid == userSenduid)
				{
					item.sendName = sendUserName;
					item.recvName = recvUserName;
				}
				else
				{
					item.sendName = recvUserName;
					item.recvName = sendUserName;
				}

				m_ChatList.append(item);
			}
		}

		return m_ChatList;
	}
	return m_ChatList;
}

bool MySql::InsertChat(QString SendUserName, QString RecvUserName, QString chatText)
{
	if (DB.isOpen())
	{
		int userSenduid = mySqlSloution.LoginUid(SendUserName);
		int userRecvuid = mySqlSloution.LoginUid(RecvUserName);
		m_query.prepare("INSERT INTO Chat (SendUid,RecvUid,ChatText) VALUES (:UserId1,:UserId2,:chatText) ");
		m_query.bindValue(":UserId1", userSenduid);
		m_query.bindValue(":UserId2",userRecvuid);
		m_query.bindValue(":chatText", chatText);
		if (m_query.exec())
		{
			return true;
		}
	}
	return false;
}

bool MySql::DeleteFriend(QString SendUserName, QString RecvUserName)
{
	if (DB.isOpen())
	{
		int userSenduid = mySqlSloution.LoginUid(SendUserName);
		int userRecvuid = mySqlSloution.LoginUid(RecvUserName);
		m_query.prepare("DELETE FROM Friends WHERE(UserID1 =:ID1 AND UserID2 =:ID2 )OR(UserID1 =:ID2 AND UserID2 =:ID1 )");
		m_query.bindValue(":ID1", userSenduid);
		m_query.bindValue(":ID2", userRecvuid);
		if (!m_query.exec())
		{

			return false;
		}
		
		QSqlQuery t_query;
		QSqlQuery sql_query(DB);
		t_query = sql_query;
		t_query.prepare("DELETE FROM Chat	WHERE(SendUid =:ID1 AND RecvUid =:ID2 )OR(SendUid =:ID2 AND RecvUid =:ID1 )");
		t_query.bindValue(":ID1", userSenduid);
		t_query.bindValue(":ID2", userRecvuid);

		if (t_query.exec())
		{
			while (t_query.next());
		}
		return true;
	}
	return false;
}
QList<QString> MySql::FindCrowdFriend(QString crowdName)
{

	QList<QString> list;
	if (DB.isOpen())
	{
		m_query.prepare("SELECT user.userName"
			" FROM user"
			" LEFT JOIN CrowdUser ON CrowdUser.userID = user.userID"
			" LEFT JOIN Crowd ON Crowd.cuid = CrowdUser.cid"
			" WHERE Crowd.CName = :cname");
		m_query.bindValue(":cname", crowdName);

		if (m_query.exec())
		{
			while (m_query.next())
			{
				QString name = m_query.value("user.userName").toString();
				list.append(name);
			}
		}
	}
	return list;
}


QList<SAYINGWANT>* MySql::FindSaying(QString userName)
{
	QList<SAYINGWANT> *say = new QList<SAYINGWANT>;
	if (DB.isOpen())
	{
		int uid = mySqlSloution.LoginUid(userName);
		
		m_query.prepare("SELECT saying.sayingtext, user.userName,saying.data "

			"FROM saying "

			"JOIN user ON saying.userId = user.userId "

			"WHERE user.userID IN("

			"SELECT UserID1 "

			"FROM friends "

			"WHERE UserID1 = :uid OR UserID2 = :uid "

			") OR "

			"user.userID IN("

			"SELECT UserID2 "

			"FROM friends "

			"WHERE UserID1 = :uid OR UserID2 = :uid "

			") ORDER BY saying.data ");
		m_query.bindValue(":uid", uid);
		if (m_query.exec())
		{
			while (m_query.next())
			{
				SAYINGWANT sy;
				sy.name = m_query.value("saying.sayingtext").toString();
				sy.text = m_query.value("user.userName").toString();
				say->append(sy);
			}
		}
		else
		{
			//qDebug() << "Error code:" << m_query.lastError().code();
			qDebug() << "Error message:" << m_query.lastError().text();
		}
	}
	return say;
}


bool MySql::InsertSaying(QString name, QString text)
{
	if (DB.isOpen())
	{
		int uid = mySqlSloution.LoginUid(name);
		m_query.prepare("INSERT INTO Saying(UserId,SayingText,data) VALUES(:ID,:TEXT,CURRENT_TIMESTAMP)");
		m_query.bindValue(":ID", uid);
		m_query.bindValue(":TEXT", text);
		if (!m_query.exec())
		{
			return false;
		}
		m_query.next();
		return true;
	}
	return false;

}

QList<int>MySql::FindAddFriendUid(int uid)
{

	QList<int> list;
	if (DB.isOpen())
	{
		
		m_query.prepare("SELECT UserID1,UserID2 FROM Friends WHERE UserID1 =:uid OR UserID2 =:uid ");
		m_query.bindValue(":uid", uid);

		if (m_query.exec())
		{
			while (m_query.next())
			{
				int Us1 = m_query.value("UserID1").toInt();
				int Us2 = m_query.value("UserID2").toInt();

				if (Us1 != uid)
				{
					list.append(Us1);
				}
				else
				{
					list.append(Us2);
				}
			}
		}
		else
		{
			qDebug() << "ERROR" << m_query.lastError().text();
		}

	}
	return list;
}

QList<int> MySql::FindAddFriendUid(QString name)
{
	int uid = mySqlSloution.LoginUid(name);
	QList<int> list = FindAddFriendUid(uid);
	return list;
}

bool MySql::JoinCrowd(QString cid, QString name)
{
	if (DB.isOpen())
	{
		int uid = LoginUid(name);
		m_query.prepare("INSERT INTO CrowdUser (cid,UserID) VALUES(:cid,:uid)");
		m_query.bindValue(":cid", cid);
		m_query.bindValue(":uid", uid);
		if (m_query.exec())
		{
			return true;
		}
		
	}
	return false;
}

bool MySql::CreateCrowd(QString uid, QString name)
{
	if (DB.isOpen())
	{
		m_query.prepare("INSERT INTO Crowd(Cuid,CName)VALUES(:uid,:name)");
		m_query.bindValue(":uid", uid);
		m_query.bindValue(":name", name);
		if (m_query.exec())
		{
			m_query.next();
			return true;
		}
	}
	return false;
}

QString MySql::FindCrowdName(QString cid)
{
	QString name;
	if (DB.isOpen())
	{
		m_query.prepare("SELECT cname FROM Crowd WHERE cuid =:cid");
		m_query.bindValue(":cid", cid);
		if (m_query.exec())
		{
			if (m_query.next())
			{
				name = m_query.value("cname").toString();
			}
		}
	}
	return name;
}

QList<QString>* MySql::LoginOkCrowd(int userID)
{
	QList<QString>* nameList = NULL;
	QString userName = LoginName(userID);
	nameList = LoginOkCrowd(userName);
	return nameList;
}


QList<QString>* MySql::LoginOkCrowd(QString userName)
{

	QList<QString>* nameList = new QList<QString>;
	if (DB.isOpen())
	{
		m_query.prepare("SELECT Crowd.cname"
			" FROM Crowd"
			" LEFT JOIN CrowdUser ON Crowd.cuid = CrowdUser.cid"
			" LEFT JOIN User ON User.userID = CrowdUser.userID"
			" WHERE UserName = :UserName");
		m_query.bindValue(":UserName", userName);

		if (m_query.exec())
		{
			while (m_query.next())
			{
				QString name = m_query.value("Crowd.cname").toString();
				nameList->append(name);
			}
		}
	}
	return nameList;
}

QList<ListCrowdItem> MySql::FindCrowdChat(QString crowdName)
{
	QList<ListCrowdItem> list;
	
	if (DB.isOpen())
	{
		m_query.prepare("SELECT user.username,CrowdChat.ChatText  FROM CrowdChat"
			" LEFT JOIN user ON user.userID = CrowdChat.uid"
			" LEFT JOIN Crowd ON Crowd.Cuid = CrowdChat.cid"
			" WHERE Crowd.cname =:cname");
		m_query.bindValue(":cname", crowdName);
		if (m_query.exec())
		{
			while (m_query.next())
			{
				ListCrowdItem item;
				item.sendName = m_query.value("user.username").toString();
				item.text = m_query.value("CrowdChat.ChatText").toString();
				list.append(item);
			} 
		}
		else
		{
			qDebug() << "ERROR" << m_query.lastError().text();
		}
	}

	return list;
}

QString MySql::FindCrowdThing(QString crowdName)
{
	QString text;
	if (DB.isOpen())
	{
		m_query.prepare("SELECT CThing "
			"FROM Crowd "
			"WHERE Crowd.CName = :cname ");
		m_query.bindValue(":cname", crowdName);

		if (m_query.exec())
		{
			if (m_query.next())
			{
				text = m_query.value("CThing").toString();
			}
		}

	}
	return text;

}

bool MySql::InsertCrowdChatValue(QString userName, QString crowdName, QString text)
{
	if (DB.isOpen())
	{
		QString cid = getCrowdId(crowdName);
		int uid = LoginUid(userName);
		m_query.prepare("INSERT INTO CrowdChat (cid,uid,chattext) VALUES(:cid,:uid,:text)");
		m_query.bindValue(":cid", cid);
		m_query.bindValue(":uid", uid);
		m_query.bindValue(":text",text);

		if (m_query.exec())
		{
			return true;
		}
	
	}
	return false;
}

QString MySql::getCrowdId(QString name)
{
	QString text;
	if (DB.isOpen())
	{
		m_query.prepare("SELECT Cuid "
			"FROM Crowd "
			"WHERE Crowd.CName = :cname ");
		m_query.bindValue(":cname", name);

		if (m_query.exec())
		{
			if (m_query.next())
			{
				text = m_query.value("Cuid").toString();
			}
		}
	
	}
	return text;

}


QList<int> MySql::GetCrowdFriend(QString name)
{
	QList<int> list;
	if (DB.isOpen())
	{
		QString cid = getCrowdId(name);
		m_query.prepare("SELECT UserID FROM CrowdUser WHERE Cid = :cid");
		m_query.bindValue(":cid", cid);
		if (m_query.exec())
		{
			while (m_query.next())
			{
				list.append(m_query.value("UserID").toInt());
			}
		}
	}

	return list;
}


QList<int> MySql::GetCrowdFriendUID(QString UID)
{
	QList<int> list;
	if (DB.isOpen())
	{
		
		m_query.prepare("SELECT UserID FROM CrowdUser WHERE Cid = :cid");
		m_query.bindValue(":cid", UID);
		if (m_query.exec())
		{
			while (m_query.next())
			{
				list.append(m_query.value("UserID").toInt());
			}
		}
	}

	return list;
}

QString MySql::getCrowdName(QString uid)
{
	QString text;
	if (DB.isOpen())
	{
		m_query.prepare("SELECT CName "
			"FROM Crowd "
			"WHERE Crowd.Cuid = :cname ");
		m_query.bindValue(":cname", uid);

		if (m_query.exec())
		{
			if (m_query.next())
			{
				text = m_query.value("CName").toString();
			}
		}

	}
	return text;
}



bool MySql::DeleteCrowd(QString name, QString crowdName)
{
	if (DB.isOpen())
	{
		QString CID = getCrowdId(crowdName);
		int UID = LoginUid(name);
		m_query.prepare("DELETE FROM CrowdUser "
			" WHERE CrowdUser.Cid = :cid AND CrowdUser.UserID = :uid");
		m_query.bindValue(":cid", CID);
		m_query.bindValue(":uid", UID);

		if (m_query.exec())
		{
			if (m_query.first());


			return true;
		}

		qDebug() << m_query.lastError();
	}
	return false;
}

bool MySql::UpdateCrowdThing(QString name, QString thing)
{
	if (DB.isOpen())
	{
		m_query.prepare("UPDATE Crowd "
			" SET CThing = :thing"
			" WHERE Crowd.CName = :cname");
		m_query.bindValue(":thing", thing);
		m_query.bindValue(":cname", name);

		if (m_query.exec())
		{
			if (m_query.first());


			return true;
		}

		qDebug() << m_query.lastError();
	}
	return false;
}


DETAILUSER MySql::GetUserDetail(QString name)
{
	DETAILUSER detail;
	if (DB.isOpen())
	{
		m_query.prepare("SELECT UserID,UserName,Password FROM User WHERE UserName = :name");
		m_query.bindValue(":name", name);
		if (m_query.exec())
		{
			if (m_query.first())
			{
				detail.uid = m_query.value("UserID").toInt();
				detail.name = m_query.value("UserName").toString();
				detail.password = m_query.value("Password").toString();
			}
		}
	}
	return detail;
}


bool MySql::UpdateUser(int uid, QString new_name, QString new_password)
{
	if (DB.isOpen())
	{
		m_query.prepare("SELECT COUNT(*) FROM user WHERE UserName=:uid");

		m_query.bindValue(":uid", new_name);
		if (!m_query.exec())
		{
			return false;
		}
		if (m_query.first())

		{
			int count = m_query.value(0).toInt();
			if (count != 0)
			{
				return false;
			}
		}

		m_query.prepare("UPDATE User"
			" SET UserName =:name,password =:password"
			" WHERE UserId =:uid");
		m_query.bindValue(":name", new_name);
		m_query.bindValue(":password", new_password);
		m_query.bindValue(":uid",uid);
		if (m_query.exec())
		{
			//if (m_query.first())
			return true;
		}
		qDebug() << m_query.lastError();
	}
	return false;
}


bool MySql::DeleteUser(int uid)
{
	QString name = LoginName(uid);
	QList<QString>* CrowdList = mySqlSloution.LoginOkCrowd(uid);
	for (int i = 0; i < CrowdList->count(); i++)
	{
		if (!DeleteCrowd(name, CrowdList->at(i)))
		{
			return false;
		}
	}

	QList<int> FriendList = mySqlSloution.FindAddFriendUid(uid);

	for (int i = 0; i < FriendList.count(); i++)
	{
		QString F = LoginName(FriendList.at(i));
		if (!DeleteFriend(name, F))
		{
			return false;
		}
	}
	if (!DeleteSomeOneSaying(uid))
	{
		return false;
	}
	if (DB.isOpen())
	{
		m_query.prepare("DELETE FROM User WHERE UserID = :uid ");
		m_query.bindValue(":uid", uid);
		if (m_query.exec())
		{
			//if (m_query.first())
			return true;
		}
		qDebug() << m_query.lastError();
	}

	return false;
}

bool MySql::DeleteSomeOneSaying(int uid)
{
	if (DB.isOpen())
	{
		m_query.prepare("DELETE FROM Saying	WHERE UserID = :uid ");
		m_query.bindValue(":uid", uid);
		if (m_query.exec())
		{
			while (m_query.next());
			return true;
		}

	}
	return false;
}
