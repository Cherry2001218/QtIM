#include "MyReadThread.h"
#include "head.h"
#include <QDataStream>
#include <QByteArray>
#include <QMutex>
#include <opencv2/opencv.hpp>
#include <QImage>
using namespace cv;
MAP_FUNC g_MapFun[] = { {RECV_USERREGISTOK,MyRecvUserRegistOk},
	{RECV_USERREGISTERROR,MyRecvUserRegistError},
	{RECV_USERLOGINOK,MyRecvUserLoginOk},
	{RECV_USERLOGINERROR,MyRecvUserLoginEror},
	{RECV_SEARCHUSERERROR,MyRecvUserSearchEror},
	{RECV_SEARCHUSEROK,MyRecvUserSearchOk},
	{ADD_FRIEND,SomeApply},
	{AGREE_BEFRIEND,AgreeFriend},
	{APPLY_HISTORY,ApplyHistory},
	{SEND_PERSONAL_MESSAGE,SendPersonMessage},
	{WANT_TO_SEND_FILE,SendWantToSendFile},
	{AGREE_TO_SEND_FILE,AgreeFile},
	{DISAGREE_TO_SEND_FILE,DisAgreeFile},
	{START_SEND_FILE,StartRecvFile},
	{STILL_SEND_FILE,StillRecvFile},
	{END_SEND_FILE,EndRecvFile},
	{DELETE_FRINED,DeleteFriend},
	{WANT_SAYING,RecvSaying},
	{ADD_SAYING,AddSaying},
	{CREATE_CORWD,CreateCrowd},
	{RECV_CROWD,RecvCrowd},
	{RECV_NOCROWD,RecvNoCrowd},
	{REPLY_JOIN_CROWD,RecvJoinCrowd},
	{WANT_GET_CROWDHISTORY,GetCrowdHistory},
	{SEND_CROWD_TEXT,SendCrowdText},
	{WANT_JOIN_CROWD1,RecvJoinCrowd1},
	{WANT_CROWD_DETAIL,WantReadThread},
	{DELETE_CORWD,MyDeleteCorwd},
	{RECV_DELETE_CROWD,SomeDeleteCrowd},
	{UPDATE_CROWD,MyUpdateThing},
	{SHOW_USER_DETAIL,ShowUserDetail},
	{UPDATE_USER_DETAIL,UpdateUserDetail},
	{UPDATE_SOMEUSER_NAME,UpdateOtherUserDetail},
	{UPDATE_CROWDUSER_NAME,UpdateCrowdOtherDetail},
	{ERROR_UPDATE_NAME,UpdateError},
	{SEND_PIC_START,StartPicSend},
	{SEND_PIC_STILL,StillPicSend},
	{SEND_PIC_END,EndPicSend},
	{NOPROTOCOL,NULL} };

QMutex g_mutex;
QList< QString> StillList;

MyReadThread::MyReadThread(QObject *parent)
	: QObject(parent)
{}

MyReadThread::~MyReadThread()
{}
MyReadThread::MyReadThread()
{


}


QByteArray qPiclist;
void StartPicSend(QByteArray& message)
{

	PICSEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.FileName >> recv.PicLen >> recv.Len >> recv.qByte;
	qPiclist.append(recv.qByte);
}

void StillPicSend(QByteArray& message)
{

	PICSEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.FileName >> recv.PicLen >> recv.Len >> recv.qByte;
	if(recv.Len/1000  != qPiclist.count())
	{ 
		qPiclist.append(recv.qByte);
	}
}

void EndPicSend(QByteArray& message)
{

	PICSEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	out >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.FileName >> recv.PicLen >> recv.Len >> recv.qByte;
	
	qPiclist.append(recv.qByte);
	QImage image ;
	image.loadFromData(qPiclist);
	recv.FileName = recv.FileName.section('/', -1);
	QString text = recv.SendUserName + "Send" + recv.FileName;
	if (image.save(text))
	{
	}
	else
	{
		qDebug() << "error";
	}
	qPiclist.clear();
	emit g_MyReadThread.ShowImg(text, image);
}

void UpdateError(QByteArray& message)
{
	emit g_MyReadThread.UpdateError();

}

void UpdateUserDetail(QByteArray& message)
{
	RECVSOMEUPDAETE recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.old_name >> recv.update_name ;
	emit g_MyReadThread.UpdateUserDetail(recv.old_name, recv.update_name);
}

void UpdateOtherUserDetail(QByteArray& message)
{
	RECVSOMEUPDAETE recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.old_name >> recv.update_name;

	emit g_MyReadThread.UpdateOtherName(recv.old_name, recv.update_name);
}

void UpdateCrowdOtherDetail(QByteArray& message)
{
	RECVUPDATECROWDNAME recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id>>recv.corwdName >> recv.old_name >> recv.update_name;

	emit g_MyReadThread.UpdateCrowdUserName(recv.corwdName, recv.old_name, recv.update_name);
}

void ShowUserDetail(QByteArray& message)
{
	SHOWUSERDETAIL recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.uid >> recv.name>>recv.password;

	emit g_MyReadThread.ShowUserDetail(recv.uid, recv.name, recv.password);
}

void MyUpdateThing(QByteArray& message)
{
	UPDAATECROWD recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.CrowdName >> recv.Thing;

	emit g_MyReadThread.UpdateThing(recv.CrowdName, recv.Thing);
}


void SomeDeleteCrowd(QByteArray& message)
{
	DELETECROWD recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.UserName >> recv.CrowdName;

	emit g_MyReadThread.SomeDeleteCrowd(recv.UserName, recv.CrowdName);
}


void MyDeleteCorwd(QByteArray& message)
{
	DELETECROWD recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.UserName >> recv.CrowdName;

	for (int i = 0; i < g_MyCrowdList.count(); i++)
	{

		if (recv.CrowdName == g_MyCrowdList.at(i))
		{
			g_MyCrowdList.removeAt(i);
		}
	}

	emit g_MyReadThread.MyDeleteCrowd();
}


void WantReadThread(QByteArray& message)
{
	RECVWANTCROWDDETAIL recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.cid >> recv.name >> recv.thing;

	emit g_MyReadThread.WantReadThread(recv.cid, recv.name, recv.thing);
}

void RecvJoinCrowd1(QByteArray& message)
{
	WANTJOINCROWD recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);

	stream >> recv.id >> recv.cid >> recv.userName;

	emit g_MyReadThread.RecvJoinCrowd1(recv.cid, recv.userName);
}

void SendCrowdText(QByteArray& message)
{

	PERSONMESSAGE recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	
	stream >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.chatText;

	emit g_MyReadThread.SendCrowdText(recv.SendUserName, recv.RecvUserName, recv.chatText);
}

void GetCrowdHistory(QByteArray& message)
{

	RELPYCROWDHISORY recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	 
	stream >> recv.id >> recv.corwdName>>recv.thing>>recv.Frinedlist>>recv.chatUserList>>recv.chatText;
	
	
	emit g_MyReadThread.GetCrowdHistory(recv.corwdName, recv.thing, recv.Frinedlist, recv.chatUserList, recv.chatText);
}

void RecvJoinCrowd(QByteArray& message)
{
	int id = 0;
	QString cName = "";
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> id >> cName ;
	static QString a;
	if(a != cName)
	{ 
		a = cName;
		g_MyCrowdList.append(cName);
		emit g_MyReadThread.RecvJoinCrowd(cName);
	}
}

void RecvNoCrowd(QByteArray& message)
{
	emit g_MyReadThread.RecvNoCrowd();
}

void RecvCrowd(QByteArray& message)
{
	RECVCROWD recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.cid >> recv.cname;

	emit g_MyReadThread.RecvCrowd(recv.cid, recv.cname);
}


void CreateCrowd(QByteArray& message)
{
	CREATECORWD recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.cid >> recv.cname;

	emit g_MyReadThread.CreateCrowd(recv.cid, recv.cname);
}

void AddSaying(QByteArray& message)
{
	ADDSAYING recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.name >> recv.text;
	g_nCount++;
	emit g_MyReadThread.AddMySaying(g_nCount, recv.name, recv.text);
}
void RecvSaying(QByteArray& message)
{
	RECVSAYING recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.userName >> recv.txt;
	qRegisterMetaType<QList<QString>>("QList<QString>");
	emit g_MyReadThread.RecvSaying(recv.userName,recv.txt);

}
void DeleteFriend(QByteArray& message)
{
	DELETEUSFRIEND recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.SendUserName >> recv.RecvUserName;
	

	emit g_MyReadThread.RecveDeleteFriend(recv.SendUserName);
	_sleep(200);
	emit g_MyReadThread.ToDeleteFriend(recv.SendUserName);

}


char szBuf1[260];
void StartRecvFile(QByteArray& message)
{
	FILESEND *recv = new FILESEND;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	QByteArray qBty;
	out >> recv->id >> recv->FileSize >> recv->nLen >> recv->fileName >> recv->userName >> qBty;
	//QByteArray data("Hello, world!");

	//char szBuf[qBty];
	int nNum = qBty.size();
	
	//memcpy(szBuf, qBty.data(), 256);
	strcpy_s(szBuf1, qBty.data());
	
	if(recv->nLen >= recv->FileSize)
	{ 
		emit g_MyReadThread.getFileSend(recv->id,recv->FileSize,recv->nLen,recv->userName,recv->fileName, NULL);
	}
	
}

void StillRecvFile(QByteArray& message)
{
	//g_mutex.lock();
	//g_WaitCondition.wakeAll();
	
	FILESEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	QByteArray qBty;
	out >> recv.id >> recv.FileSize >> recv.nLen >> recv.fileName >> recv.userName >> qBty;

	int n = recv.nLen / 256;
	char szBuf[260] = "";
	strcpy_s(szBuf, qBty.data());
	if (n - 2 == StillList.count())
	{
		QString str = QString::fromUtf8(szBuf);
		StillList.append(str);
	}
	//g_mutex.unlock();
	
	//emit g_MyReadThread.getFileSend(recv.id, recv.FileSize, recv.nLen, recv.userName, recv.fileName, recv.bbyte);
}
char szEndBuf[260];
void EndRecvFile(QByteArray& message)
{
	
	FILESEND recv;
	QByteArray data = message;
	QDataStream out(&data, QIODevice::ReadWrite);
	QByteArray qBty;
	out >> recv.id >> recv.FileSize >> recv.nLen >> recv.fileName >> recv.userName >> qBty;

	strcpy_s(szEndBuf, qBty.data());
	//g_mutex.lock();
	//g_WaitCondition.wakeAll();
	//g_mutex.unlock();
	QString str = QString::fromUtf8(szEndBuf);
	StillList.append(str);
	if(NULL != szEndBuf)
	{ 
		emit g_MyReadThread.getFileSend(recv.id, recv.FileSize, recv.nLen, recv.userName, recv.fileName, recv.bbyte);
	}
}
void DisAgreeFile(QByteArray& message)
{
	APLYFILE recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.SendUserName >> recv.RecvUserName;

	emit g_MyReadThread.DisAgreeFile(recv.SendUserName);
}


void AgreeFile(QByteArray& message)
{
	APLYFILE recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.SendUserName >> recv.RecvUserName;

	emit g_MyReadThread.AgreeFile(recv.SendUserName);
}

void SendWantToSendFile(QByteArray& message)
{
	PERSONMESSAGE recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.SendUserName >> recv.RecvUserName >> recv.chatText;
	//bFlgRecvFile = true;
	emit g_MyReadThread.WantToSendFileRecv(recv.SendUserName, recv.RecvUserName, recv.chatText);
}

void ApplyHistory(QByteArray& message)
{
	REPLYFORCHAT recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.SendUserName>>recv.RecvUserName>>recv.chatText;

	emit g_MyReadThread.ApplyChat1(recv.SendUserName, recv.RecvUserName, recv.chatText);
}
void MyRecvUserRegistOk(QByteArray& message)
{
	RECV_REGIST recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.text;

	emit g_MyReadThread.SendRegistOk(recv.text);
}
void AgreeFriend(QByteArray& message)
{
	SENDAGREEAPLY recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.list;
	g_MyFriendList = recv.list;
	emit g_MyReadThread.UpdateFriendList();

}

void MyRecvUserRegistError(QByteArray& message)
{

	RECV_REGIST recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.text;

	emit g_MyReadThread.SendRegistError(recv.text);
}

void MyRecvUserLoginOk(QByteArray& message)
{
	RECV_REGIST recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	int nId = 0;
	stream >> nId >>g_UserName>> g_MyFriendList >> g_MyCrowdList;
	//WRITE
	//stream >>
	emit g_MyReadThread.SendLoginOk();
}

void MyRecvUserLoginEror(QByteArray& message)
{
	RECV_LOGIN_ERROR recv;

	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	//int nId = 0;
	stream >> recv.id >> recv.text;

	emit  g_MyReadThread.SendLoginError(recv.text);
}


void MyRecvUserSearchEror(QByteArray& message)
{

	RECV_REGIST recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.text;

	emit g_MyReadThread.SendSearchError(recv.text);
}
void MyRecvUserSearchOk(QByteArray& message)
{
	SEARCHUSEROK recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.uid>>recv.userName;

	emit g_MyReadThread.SendSearchOk(recv.uid, recv.userName);
}

void SomeApply(QByteArray& message)
{
	ADDFRIEND recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >>recv.sendUid>>recv.myName;

	
	emit g_MyReadThread.gotoApplyDlg();
	_sleep(100);
	emit g_MyReadThread.HaveApply(recv.myName);
}

void SendPersonMessage(QByteArray& message)
{
	PERSONMESSAGE recv;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	stream >> recv.id >> recv.SendUserName >> recv.RecvUserName>>recv.chatText;

	emit g_MyReadThread.getNewFriendMessage(recv.SendUserName, recv.RecvUserName, recv.chatText);
}


void MyReadThread::MyReadSolution(QByteArray& message)
{	
	if (message.isEmpty())
	{
		return;
	}
	
	MAP_FUNC* pMap = g_MapFun;
	int i = 0;
	QByteArray data = message;
	QDataStream stream(&data, QIODevice::ReadOnly);
	int nId = 0;
	stream >> nId;
	while (pMap->nId != NOPROTOCOL)
	{
	
		if (pMap[i].nId == nId)
		{
			//TEST1
			//connect(&g_MyReadThread, SIGNAL(LoginError(int, QString)), this, SLOT(ReSendLoginError(int, QString)));
			(pMap->PFN)(message);
			return;
		}

		pMap++;
	}

}
