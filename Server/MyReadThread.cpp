#include "MyReadThread.h"
#include "head.h"
#include <iostream>
#include <String>
#include <QIODevice>
#include <QDataStream>
#include <QDebug>
#include <QTime>
#include <QThread>
#include <QRandomGenerator>
using namespace std;
MyReadThread m_ReadThread;


MAP_FUNC g_Map[] =
{ {1,LoginUser},
{2,RegistUser},
{SEARCH_FRIEND,SearchUser},
{ADD_FRIEND,AddFrined},
{ADD_FRIEND1,AddFrined1},
{AGREE_BEFRIEND,ApplyFriend},
{APPLY_HISTORY,ApplyHistory},
{SEND_PERSONAL_MESSAGE,SendMessage},
{WANT_TO_SEND_FILE,WantToSendFile},
{AGREE_TO_SEND_FILE,ReSendApplyFile},
{DISAGREE_TO_SEND_FILE,ReSendApplyFile},
{START_SEND_FILE,StartFileSend},
{STILL_SEND_FILE,StillFileSend},
{END_SEND_FILE,EndFileSend},
{DELETE_FRINED,DeleteFriend},
{WANT_SAYING,WantSaying},
{ADD_SAYING,AddSaying},
{CREATE_CORWD,CreateCrowd},
{SEARCH_FOR_CROWD,SearchCrowd},
{WANT_JOIN_CROWD,WantJoinCrowd},
{WANT_JOIN_CROWD2,WantJoinCrowd2},
{WANT_GET_CROWDHISTORY,WantGetCrowdHistory},
{SEND_CROWD_TEXT,SendCrowdText},
{WANT_CROWD_DETAIL,WantCrowdDetail},
{DELETE_CORWD,DeleteCrowd},
{UPDATE_CROWD,UpdateThing},
{SHOW_USER_DETAIL,ShowUserDetail},
{UPDATE_USER_DETAIL,UpdateUserDetail},
{DELETE_USER,DeleteUser},
{SEND_PIC_START,StartPicSend},
{SEND_PIC_STILL,StillPicSend},
{SEND_PIC_END,EndPicSend},
{0,NULL} };

MyReadThread::MyReadThread(QObject *parent)
	: QObject(parent)
{
	
}


MyReadThread::~MyReadThread()
{

}

MyReadThread::MyReadThread()
{

}



void MyReadThread::setMap()
{
	
}
void MyReadThread::readSolution(int threadNum, QByteArray& string)
{
	/*
	
	WRITE
	*/
	QByteArray data = string;
	QDataStream stream(&data,QIODevice::ReadOnly);
	int nId = 0;
	stream >> nId;

	MAP_FUNC *pMap = g_Map;
	int i = 0;
	while (0 != pMap[i].nId)
	{
		if (pMap[i].nId == nId)
		{
			//TEST1
			connect(&m_ReadThread, SIGNAL(LoginError(int, QString)), this, SLOT(ReSendLoginError(int, QString)));
			(pMap[i].PFN)(threadNum, string);
			QThread::msleep(100);
			return;
		}
		pMap++;
	}

}

void StartPicSend(int threadNum, QByteArray& message)
{

	PICSEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.FileName >> recv.PicLen >> recv.Len>>recv.qByte;
	

	int uid1 = mySqlSloution.LoginUid(recv.RecvUserName);
	//	qRegisterMetaType<char[280]>("char[280]"); // 使用示例
	
	qDebug() << u8"Start Send Pic\n";
	emit m_ReadThread.GetPicSend(recv.id, uid1, recv.SendUserName, recv.FileName, recv.PicLen, recv.Len, recv.qByte);
}

void StillPicSend(int threadNum, QByteArray& message)
{
	
	PICSEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.FileName >> recv.PicLen >> recv.Len >> recv.qByte;


	int uid1 = mySqlSloution.LoginUid(recv.RecvUserName);
	//	qRegisterMetaType<char[280]>("char[280]"); // 使用示例

//	qDebug() << u8"STILL Send Pic\n";
	
	emit m_ReadThread.GetPicSend(recv.id, uid1, recv.SendUserName, recv.FileName, recv.PicLen, recv.Len, recv.qByte);

}

void EndPicSend(int threadNum, QByteArray& message)
{

	PICSEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.FileName >> recv.PicLen >> recv.Len >> recv.qByte;


	int uid1 = mySqlSloution.LoginUid(recv.RecvUserName);
	//	qRegisterMetaType<char[280]>("char[280]"); // 使用示例

	qDebug() << u8"END Send Pic\n";
	emit m_ReadThread.GetPicSend(recv.id,uid1, recv.SendUserName, recv.FileName, recv.PicLen, recv.Len, recv.qByte);

}

void DeleteUser(int threadNum, QByteArray& message)
{
	int id = 0;
	QString userName = "";
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> id >> userName;

	int uid = mySqlSloution.LoginUid(userName);
	QList<int> CorwdFriendList[100];
	QList<QString>* CrowdList = mySqlSloution.LoginOkCrowd(userName);
	int a = 0;
	for (; a < CrowdList->count(); a++)
	{
		CorwdFriendList[a] = mySqlSloution.GetCrowdFriend(CrowdList->at(a));
	
	}

	QList<int> FriendList = mySqlSloution.FindAddFriendUid(userName);

	if (!mySqlSloution.DeleteUser(uid))
	{
		return;
	}
//	void sendSomeDeleteFriend(int id, QString SendUserName,QString RecvUserName);
	//void DeleteCrowd(QList<int> userIDList, QString userName, QString cName);

	for (int i = 0; i < FriendList.count(); i++)
	{
		emit m_ReadThread.sendSomeDeleteFriend(FriendList.at(i), userName, "");
		_sleep(500);
	}

	for (int i = 0; i < CrowdList->count(); i++)
	{
		emit m_ReadThread.DeleteCrowd(CorwdFriendList[i], userName, CrowdList->at(i));
		_sleep(500);
	}
}


void UpdateUserDetail(int threadNum, QByteArray& message)
{
	UPDATEUSERDETAIL recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.uid >> recv.old_userName >> recv.update_userName>>recv.update_password;
	if (!mySqlSloution.UpdateUser(recv.uid, recv.update_userName, recv.update_password))
	{
		emit m_ReadThread.UpdateMyNameError(threadNum);

		return;
	}

	if (recv.old_userName == recv.update_userName)
	{
		return;
	}
	emit m_ReadThread.UpdateMyName(threadNum, recv.update_userName);

	QList<int> FriendList = mySqlSloution.FindAddFriendUid(recv.uid);
	//WRITE
	emit m_ReadThread.SomeUserUpdateName(FriendList, recv.old_userName, recv.update_userName);
	_sleep(500);

	QList<QString>* CrowdList = mySqlSloution.LoginOkCrowd(recv.uid);
	for (int i = 0; i < CrowdList->count(); i++)
	{
		QList<int> CorwdFriendList = mySqlSloution.GetCrowdFriend(CrowdList->at(i));
		//WRITE
		emit m_ReadThread.SomeUserCrowdUpdateName(CorwdFriendList,CrowdList->at(i) ,recv.old_userName, recv.update_userName);
		_sleep(500);
	}


}


void ShowUserDetail(int threadNum, QByteArray& message)
{
	SHOWUSERDETAIL recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.uid >> recv.name>>recv.password;

	DETAILUSER user = mySqlSloution.GetUserDetail(recv.name);

	emit m_ReadThread.GetUserDetail(threadNum, user.uid, user.name, user.password);
}



void UpdateThing(int threadNum, QByteArray& message)
{
	UPDAATECROWD recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.CrowdName >> recv.Thing;
	if (!mySqlSloution.UpdateCrowdThing(recv.CrowdName,recv.Thing))
	{
		qDebug() << "ERROR NOT FIND";
		return;
	}
	QString cid = mySqlSloution.getCrowdId(recv.CrowdName);
	QList<int> uidList = mySqlSloution.GetCrowdFriendUID(cid);
	QString name = mySqlSloution.getCrowdName(cid);

	qRegisterMetaType<QList<int>>("QList<int>");

	emit m_ReadThread.MyUpdateThing(uidList, recv.CrowdName, recv.Thing);


}

void DeleteCrowd(int threadNum, QByteArray& message)
{
	DELETECROWD recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.UserName>>recv.CrowdName;
	if (!mySqlSloution.DeleteCrowd(recv.UserName, recv.CrowdName))
	{
		qDebug() << "ERROR NOT FIND";
		return;
	}
	emit m_ReadThread.MyDeleteCrowd(threadNum, recv.CrowdName);

	QString cid = mySqlSloution.getCrowdId(recv.CrowdName);
	QList<int> uidList = mySqlSloution.GetCrowdFriendUID(cid);
	QString name = mySqlSloution.getCrowdName(cid);

	qRegisterMetaType<QList<int>>("QList<int>");

	emit m_ReadThread.DeleteCrowd(uidList, recv.UserName, recv.CrowdName);
}

void WantCrowdDetail(int threadNum, QByteArray& message)
{

	WANTCROWDDETAIL recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.name ;

	DETAILCROWD crowd = mySqlSloution.WantCrowdDetail(recv.name);

	if (crowd.cid == NULL)
	{
		return;
	}


	emit m_ReadThread.WantCrowdDetail(threadNum, crowd.cid, crowd.cname, crowd.text);

}
void AddFrined1(int threadNum, QByteArray& message)
{
	ADDFRIEND1 recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.userName >> recv.friendName;

	int uid = mySqlSloution.LoginUid(recv.friendName);
	emit m_ReadThread.SendAddFriendApply(threadNum, uid, recv.userName);

}
void WantGetCrowdHistory(int threadNum, QByteArray& message)
{
	WANTGETCROWDHISTORY recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.corwdName;
	QList<QString> FriendList = mySqlSloution.FindCrowdFriend(recv.corwdName);
	QList<ListCrowdItem> ChatList = mySqlSloution.FindCrowdChat(recv.corwdName);
	QString thing = mySqlSloution.FindCrowdThing(recv.corwdName);
	qRegisterMetaType<QList<ListCrowdItem>>("QList<ListCrowdItem>");
	emit m_ReadThread.WantGetCrowdHistory(threadNum, recv.corwdName, thing, FriendList, ChatList);
}

void WantJoinCrowd2(int threadNum, QByteArray& message)
{
	WANTJOINCROWD recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.cid >> recv.userName;

	QString cid = mySqlSloution.getCrowdId(recv.cid);
	if (mySqlSloution.JoinCrowd(cid, recv.userName))
	{
		


		emit m_ReadThread.WantJoinCrowd(threadNum, recv.cid);

		_sleep(500);


		QList<int> uidList = mySqlSloution.GetCrowdFriendUID(cid);
		QString name = mySqlSloution.getCrowdName(cid);

		emit m_ReadThread.WantJoinCrowd1(uidList, recv.userName, recv.cid);
		return;
	}

}

void WantJoinCrowd(int threadNum, QByteArray& message)
{
	WANTJOINCROWD recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.cid >> recv.userName;

	if (mySqlSloution.JoinCrowd(recv.cid,recv.userName))
	{
		QString cName = mySqlSloution.FindCrowdName(recv.cid);
		if (cName == NULL)
		{
			return;
		}

		
		emit m_ReadThread.WantJoinCrowd(threadNum, cName);

		_sleep(500);


		QList<int> uidList = mySqlSloution.GetCrowdFriendUID(recv.cid);
		QString name = mySqlSloution.getCrowdName(recv.cid);

		emit m_ReadThread.WantJoinCrowd1(uidList, recv.userName, name);
		return ;
	}

}

void SearchCrowd(int threadNum, QByteArray& message)
{
	SEARCHFORCROWD recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.name;
	QString* name = new QString;
	QString* uid = new QString;
	if (!mySqlSloution.FindCrowd(recv.name,name,uid))
	{
		emit m_ReadThread.NoFindCorwd(threadNum);
		return;
	}
	else
	{
		emit m_ReadThread.FindCrowd(threadNum, *uid, *name);
	}
}


void CreateCrowd(int threadNum, QByteArray& message)
{
	int id = 0;
	QString text;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> id >> text ;
	
	
	//QRandomGenerator random;
	//int randomNumber = random.bounded(1000, 100000);

	QTime time = QTime::currentTime();
	qsrand(time.msec() + time.second() * 1000);

	int randomNumber = qrand() % 100000;


	QString uid = QString::number(randomNumber);

	if (!mySqlSloution.CreateCrowd(uid, text))
	{
		return ;
	}
	else
	{
		emit m_ReadThread.CreateCrowd(threadNum, uid, text);
	}
}

void AddSaying(int threadNum, QByteArray& message)
{
	ADDSAYING recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.name >> recv.text;

	if (!mySqlSloution.InsertSaying(recv.name, recv.text))
	{
		return;
	}
	else
	{
		QList<int> list = mySqlSloution.FindAddFriendUid(recv.name);
		if (list.isEmpty())
		{
			return;
		}

		qRegisterMetaType<QList<int>>("QList<int>");

		emit m_ReadThread.SendAddSaying(list, recv.name, recv.text);
	}

}

void MyReadThread::ReSendLoginError(int ThreadNum, QString str)
{
//	cout << "test1" << endl;
}
void WantSaying(int threadNum, QByteArray& message)
{
	WANTSAYING recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.userName;
	QList<SAYINGWANT> *list;
	list = mySqlSloution.FindSaying(recv.userName);
	if (list->isEmpty())
	{
		return;
	}
	qRegisterMetaType<QList<SAYINGWANT>>("QList<SAYINGWANT>");
	emit m_ReadThread.SendWantSaying(threadNum, *list);


}

void ApplyFriend(int threadNum, QByteArray& message)
{
	AGREEAPLY recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.myName >> recv.sendName;
	if (!mySqlSloution.InsertFriend(recv.myName, recv.sendName))
	{
		return;
	}
	else
	{
		QList<QString>* list = mySqlSloution.LoginOkFriend(recv.sendName);
		int sendid = mySqlSloution.LoginUid(recv.sendName);
		if (NULL == list || sendid == 0)
		{
			return;
		}
		emit m_ReadThread.SendAgreeFriendOK(threadNum, sendid, *list);
	}

}

void LoginUser(int threadNum, QByteArray& message)
{	
	/*

WRITE
*/

	LOGIN user;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> user.id >> user.useId >> user.QsPassWord;

	if (!mySqlSloution.LoginUser(user.useId, user.QsPassWord))
	{
		QString str = u8"登陆失败，请用户反思自己的问题";
		cout <<  "登陆失败，请用户反思自己的问题" << endl;
		emit(m_ReadThread.LoginError(threadNum,str));
	}
	else
	{
		QList<QString> *list = mySqlSloution.LoginOkFriend(user.useId);
		QString strName = mySqlSloution.LoginName(user.useId);
		QList<QString>* CrowdList = mySqlSloution.LoginOkCrowd(strName);
		
		if (strName == NULL)
		{
			emit(m_ReadThread.LoginError(threadNum, u8"登陆失败，请用户反思自己的问题"));
		}
		nNum = user.useId;
		emit(m_ReadThread.LoginOk(threadNum,strName,*list, *CrowdList));
	}
	
}

void RegistUser(int threadNum, QByteArray& message)
{	/*

	WRITE
	*/
	STU User;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> User.id >> User.useId >> User.QsName>>User.QsPassword;
	//STU* User = (STU*)message;
	if (!mySqlSloution.RegistInsertUser(User.useId, User.QsName, User.QsPassword))
	{
		cout << "创建用户失败，请用户反思自己的问题" << endl;
		emit(m_ReadThread.RegistError(threadNum,u8"创建用户失败，请用户反思自己的问题"));
	}
	else
	{ 
		emit(m_ReadThread.RegistOk(threadNum,User.QsName+u8"创建成功，恭喜用户"));
	}
	
}


void SearchUser(int threadNum, QByteArray& message)
{

	//WRITE：
	SEARCHFORUSER recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.UID;
	int nUID = 0;
	QString sUserName = "";
	if (!mySqlSloution.SearchUser(recv.UID, &sUserName,&nUID))
	{
		cout << "查找失败" << endl;
		QString str = u8"对于" + recv.UID + u8"查找失败\n";
		emit m_ReadThread.SearchError(threadNum, str);
	}
	else
	{
		cout << "查找成功" << endl;
		emit m_ReadThread.SearchOk(threadNum,nUID,sUserName);
		
	}
}

void AddFrined(int threadNum, QByteArray& message)
{
	ADDFRIEND recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.sendUid>>recv.myName;
	
	emit m_ReadThread.SendAddFriendApply(threadNum,recv.sendUid, recv.myName);

}


void ApplyHistory(int threadNum, QByteArray& message)
{
	APPLYFORTXT recv;

	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.myName >> recv.friendName;
	QList< ListChatItem> ChatList = mySqlSloution.FindText(recv.myName, recv.friendName);
	if (ChatList.isEmpty())
	{
		return;
	}
	qRegisterMetaType<QList<int>>("QList<ListChatItem>");
	emit m_ReadThread.SendFindChatText(threadNum, ChatList);
}

void SendMessage(int threadNum, QByteArray& message)
{
	PERSONMESSAGE recv;
	
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.chatText;
	if (!mySqlSloution.InsertChat(recv.SendUserName, recv.RecvUserName, recv.chatText))
	{
		return;
	}


	int uid1 = mySqlSloution.LoginUid(recv.RecvUserName);
	int uid2 = mySqlSloution.LoginUid(recv.SendUserName);
	abc = true;
	emit m_ReadThread.getNewFriendMessage(threadNum, uid2, uid1, recv.SendUserName, recv.RecvUserName, recv.chatText);
}

void WantToSendFile(int threadNum, QByteArray& message)
{
	PERSONMESSAGE recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.chatText;
	int uid1 = mySqlSloution.LoginUid(recv.RecvUserName);
	 if (!uid1)
	 {
		 return;
	 }
	emit m_ReadThread.SendWantToSendFile(threadNum, uid1, recv.SendUserName, recv.RecvUserName, recv.chatText);

}

void ReSendApplyFile(int threadNum, QByteArray& message)
{
	APLYFILE recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName;
	int uid1 = mySqlSloution.LoginUid(recv.RecvUserName);
	
	emit m_ReadThread.ReSendApplyFile(uid1, recv.id, recv.SendUserName, recv.RecvUserName);

}


void StartFileSend(int threadNum, QByteArray& message)
{
	FILESEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.FileSize >> recv.nLen>>recv.fileName>>recv.userName>> recv.bbyte;
	char *szBuf = recv.bbyte.data();

	int uid1 = mySqlSloution.LoginUid(recv.userName);
//	qRegisterMetaType<char[280]>("char[280]"); // 使用示例

	

	QString str = QString(szBuf);
	qDebug() << u8"Start Send File\n";
	emit m_ReadThread.getFileSend(recv.id,uid1, recv.FileSize, recv.nLen,recv.userName, recv.fileName, str);
}


void StillFileSend(int threadNum, QByteArray& message)
{
	FILESEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.FileSize >> recv.nLen >> recv.fileName >> recv.userName >> recv.bbyte;
	char* szBuf = recv.bbyte.data();
	qDebug() << u8"STILL Send File\n";
//	qRegisterMetaType<char[280]>("char[280]"); // 使用示例
	int uid1 = mySqlSloution.LoginUid(recv.userName);
	QString str = QString(szBuf);
	emit m_ReadThread.getFileSend(recv.id, uid1, recv.FileSize, recv.nLen, recv.userName,recv.fileName, str);
}


void EndFileSend(int threadNum, QByteArray& message)
{
	FILESEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.FileSize >> recv.nLen >> recv.fileName >> recv.userName >> recv.bbyte;
	char* szBuf = recv.bbyte.data();
	qDebug() << u8"END Send File\n";
//	qRegisterMetaType<char[280]>("char[280]"); // 使用示例
	int uid1 = mySqlSloution.LoginUid(recv.userName);
	QString str = QString(szBuf);
	emit m_ReadThread.getFileSend(recv.id, uid1, recv.FileSize, recv.nLen, recv.userName,recv.fileName, str);
}

void DeleteFriend(int threaNum, QByteArray& message)
{
	DELETEUSFRIEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName;

	if (!mySqlSloution.DeleteFriend(recv.SendUserName, recv.RecvUserName))
	{
		return;
	}

	int uid1 = mySqlSloution.LoginUid(recv.RecvUserName);
	
	emit m_ReadThread.sendSomeDeleteFriend(uid1, recv.SendUserName, recv.RecvUserName);
	_sleep(100);
}

void SendCrowdText(int threadNum, QByteArray& message)
{
	PERSONMESSAGE recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.chatText;
	if (!mySqlSloution.InsertCrowdChatValue(recv.SendUserName,recv.RecvUserName,recv.chatText))
	{
		return;
	}
	else
	{
		QList<int> userList = mySqlSloution.GetCrowdFriend(recv.RecvUserName);

		emit m_ReadThread.SendCrowdText(userList, recv.RecvUserName, recv.SendUserName, recv.chatText);
		_sleep(100);
	}



}
