#pragma once

#include <QObject>
#include <QList>
#include <QImage>
void MyDeleteCorwd(QByteArray& message);
void MyRecvUserRegistOk(QByteArray& message);
void MyRecvUserRegistError(QByteArray& message);
void MyRecvUserLoginOk(QByteArray& message);
void MyRecvUserLoginEror(QByteArray& message);
void MyRecvUserSearchEror(QByteArray& message);
void MyRecvUserSearchOk(QByteArray& message);
void SomeApply(QByteArray& message);
void AgreeFriend(QByteArray& message);
void ApplyHistory(QByteArray& message);
void SendPersonMessage(QByteArray& message);
void SendWantToSendFile(QByteArray& message);
void AgreeFile(QByteArray& message);
void DisAgreeFile(QByteArray& message);
void StartRecvFile(QByteArray& message);
void StillRecvFile(QByteArray& message);
void EndRecvFile(QByteArray& message);
void DeleteFriend(QByteArray& message);
void RecvSaying(QByteArray& message);
void AddSaying(QByteArray& message);
void CreateCrowd(QByteArray& message);
void RecvCrowd(QByteArray& message);
void RecvNoCrowd(QByteArray& message);
void RecvJoinCrowd(QByteArray& message);
void RecvJoinCrowd1(QByteArray& message);
void GetCrowdHistory(QByteArray& message);
void SendCrowdText(QByteArray& message);
void WantReadThread(QByteArray& message);
void SomeDeleteCrowd(QByteArray& message);
void MyUpdateThing(QByteArray& message);
void ShowUserDetail(QByteArray& message);
void UpdateUserDetail(QByteArray& message);
void UpdateOtherUserDetail(QByteArray& message);
void UpdateCrowdOtherDetail(QByteArray& message);
void UpdateError(QByteArray& message);
void StartPicSend( QByteArray& message);
void StillPicSend(QByteArray& message);
void EndPicSend( QByteArray& message);

class MyReadThread  : public QObject
{
	Q_OBJECT

	
public:
	MyReadThread(QObject *parent);
	~MyReadThread();
	MyReadThread();
	void MyReadSolution(QByteArray& message);
signals:
	void UpdateFriendList();
	void SendLoginError(QString message);
	void SendLoginOk();
	void ApplyChat1(QList<QString>SendName, QList<QString> RecvName, QList<QString> chatText);
	void SendRegistError(QString message);
	void SendRegistOk(QString message);
	void getFileSend(int id, int FileSize, int nLen, QString username, QString fileName, char* szBuf);
	void SendSearchOk(int uid, QString userName);
	void SendSearchError( QString message);
	void HaveApply(QString message);
	void gotoApplyDlg();
	void getNewFriendMessage(QString sendUserName, QString recvUserName, QString chatText);
	void WantToSendFileRecv(QString sendUserName, QString recvUserName, QString chatText);
	void AgreeFile(QString userName);
	void DisAgreeFile(QString userName);
	void ToDeleteFriend(QString);
	void RecveDeleteFriend(QString);
	void RecvSaying(QList<QString>nameList,QList<QString>sayingList);
	void AddMySaying(int nNum,QString name, QString text);
	void CreateCrowd(QString uid, QString name);
	void RecvCrowd(QString uid,QString name);
	void RecvNoCrowd();
	void RecvJoinCrowd(QString name);
	void GetCrowdHistory(QString name, QString thing, QList<QString> FriendList, QList<QString> ChatuserNameList, QList<QString> chatTextList);
	void SendCrowdText(QString sendUserName, QString recvUserName, QString chatText);
	void RecvJoinCrowd1(QString crowdName, QString addUserName);
	void WantReadThread(QString cid, QString cname, QString thing);
	void MyDeleteCrowd();
	void SomeDeleteCrowd(QString userName, QString crowdName);
	void UpdateThing(QString cName, QString cThing);
	void ShowUserDetail(int uid,QString name,QString password);
	void UpdateOtherName(QString old_name, QString new_name);
	void UpdateCrowdName(QString crowdName, QString old_name, QString new_name);
	void UpdateUserDetail(QString old_name, QString new_name);
	void UpdateCrowdUserName(QString crowdName,QString old_name, QString new_name);
	void UpdateError();
	void ChangePic();
	void ShowImg(QString sendUserName,QImage image);
};

struct MAP_FUNC
{
	int nId;
	void (* PFN)(QByteArray&);
};


