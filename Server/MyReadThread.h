#pragma once
#include <QObject>
#include <QString>
#include "Protocol.h"
#include "ChatStruct.h"
void SendMessage(int threadNum, QByteArray& message);
void LoginUser(int threadNum, QByteArray& message);
void RegistUser(int threadNum, QByteArray& message);
void SearchUser(int threadNum, QByteArray& message);
void AddFrined(int threadNum, QByteArray& message);
void ApplyFriend(int threadNum, QByteArray& message);
void ApplyHistory(int threadNum, QByteArray& message);
void WantToSendFile(int threadNum, QByteArray& message);
void ReSendApplyFile(int threadNum, QByteArray& message);
void StartFileSend(int threadNum, QByteArray& message);
void StillFileSend(int threadNum, QByteArray& message);
void EndFileSend(int threadNum, QByteArray& message);
void DeleteFriend(int threaNum, QByteArray& message);
void WantSaying(int threadNum, QByteArray& message);
void AddSaying(int threadNum, QByteArray& message);
void CreateCrowd(int threadNum, QByteArray& message);
void SearchCrowd(int threadNum, QByteArray& message);
void WantJoinCrowd(int threadNum, QByteArray& message);
void WantJoinCrowd2(int threadNum, QByteArray& message);
void WantGetCrowdHistory(int threadNum, QByteArray& message);
void SendCrowdText(int threadNum, QByteArray& message);
void AddFrined1(int threadNum, QByteArray& message);
void WantCrowdDetail(int threadNum, QByteArray& message);
void DeleteCrowd(int threadNum, QByteArray& message);
void UpdateThing(int threadNum, QByteArray& message);
void ShowUserDetail(int threadNum, QByteArray& message);
void UpdateUserDetail(int threadNum, QByteArray& message);
void DeleteUser(int threadNum, QByteArray& message);
void StartPicSend(int threadNum, QByteArray& message);
void StillPicSend(int threadNum, QByteArray& message);
void EndPicSend(int threadNum, QByteArray& message);



class MyReadThread  : public QObject
{
	Q_OBJECT

public:
	MyReadThread(QObject *parent);
	~MyReadThread();
	MyReadThread();
	void readSolution(int threadNum, QByteArray& string);
	void setMap();
	

signals:
	void RegistOk(int ,QString );
	void RegistError(int ,QString );
	void LoginOk(int ,QString,QList<QString>,QList<QString>);
	void LoginError(int ,QString);

	void SearchError(int, QString);
	void SearchOk(int, int, QString);

	void SendAddFriendApply(int,int, QString);

	void SendAgreeFriendOK(int, int,QList<QString>);
	void SendAgreeFriendError(int, int, QString);
	void SendWantToSendFile(int, int, QString, QString, QString);
	void SendFindChatText(int, QList<ListChatItem>);
	void ReSendApplyFile(int, int, QString, QString);
	void getNewFriendMessage(int ThreadNum,int sendUid,int recvUid,QString sendUserName,QString recvUserName,QString chatText);
	void getFileSend(int id,int sendUid, int FileSize, int nLen,QString username,QString fileName,QString szBuf);
	void sendSomeDeleteFriend(int id, QString SendUserName,QString RecvUserName);
	void SendWantSaying(int, QList<SAYINGWANT>);
	void SendAddSaying(QList<int>,QString name,QString text);
	void  CreateCrowd(int,QString, QString);
	void  FindCrowd(int, QString, QString);
	void  NoFindCorwd(int);
	void WantJoinCrowd(int, QString);
	void WantGetCrowdHistory(int threadNum,QString name,QString thing,QList<QString> friendList,QList<ListCrowdItem> chatList);
	void SendCrowdText(QList<int> userIDList, QString crowdName, QString sendName, QString text);
	void WantJoinCrowd1(QList<int> userIDList, QString userName, QString crowdName);
	void WantCrowdDetail(int threadNum, QString cid, QString name, QString thing);
	void MyDeleteCrowd(int threadNum, QString cname);
	void DeleteCrowd(QList<int> userIDList, QString userName, QString cName);
	void MyUpdateThing(QList<int> threadNum, QString cname,QString thing);
	void GetUserDetail(int, int, QString, QString);
	void SomeUserUpdateName(QList<int>UserList,QString old_name,QString update_name);
	void SomeUserCrowdUpdateName(QList<int> UserList, QString corwdName, QString old_name, QString update_name);
	void UpdateMyName(int, QString);
	void UpdateMyNameError(int);
	void GetPicSend(int id,int uid, QString name, QString FileName, int FileLen, int nLen, QByteArray qbyte);

public slots:
	void ReSendLoginError(int ThreadNum, QString str);
public:
	//void* message;
//	MAP_FUNC m_MAP[];
};


//typedef void (MyReadThread::*PFN)(void* message);
struct MAP_FUNC
{
	int nId;

	void (* PFN)(int threadNum,QByteArray& message);

};