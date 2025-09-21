#pragma once
#include "head.h"
#include <QObject>
#include <QTcpServer>
#include <QTcpSocket>
#include <QList>
#include "MyReadThread.h"
#include "ChatStruct.h"
//MyReadThread m_ReadThread;

struct listDisConnet
{
	QThread* thread;
	QTcpSocket* tcpSocket;
	qintptr socketDescriptor;
};

class MyTcpSocket : public QObject
{
	Q_OBJECT
public:
	MyTcpSocket(qintptr socketDescriptor, QObject* parent = nullptr);
	qintptr getSocketDescriptor();
signals:
	// 通知服务器 客户端掉线
	void clientDisconnect(qintptr socketDescriptor);
private slots:
	void _initSocket();
	// 处理readyRead信号读取数据
	void _receiveData();
	// 用来处理客户端断开连接触发disconnected信号
	void _clientDisconnected();

public slots:
	//消息处理
	void ReSendRegistOk1(int ThreadNum,QString str);
	void ReSendRegistError(int ThreadNum,QString str);
	void ReSendLoginOk(int ThreadNum,QString name,QList<QString> lis,QList<QString>CrowdList);
	void ReSendLoginError(int ThreadNum,QString str);
	void ReSendSearchOk(int ThreadNum, int uid, QString userName);
	void ReSendSearchError(int ThreadNum, QString str);
	void SendAddFriendApp(int ThreadNum,int uid, QString myName);
	void ReSendApplyOK(int ThreadNum, int uid, QList<QString> lis);
	void SendFindChatText(int ThreadNum, QList<ListChatItem> list);
	void SendNewFriendMessage(int ThreadNum, int sendUid, int recvUid, QString sendUserName, QString recvUserName, QString chatText);
	void Send1WantToSendFile(int ThreadNum, int sendUid, QString sendUserName, QString recvUserName, QString FileName);
	void ReSendApplyFile(int RecvUID, int id, QString sendUserName, QString recvUserName);
	void getFileSend(int id, int sendUid, int FileSize, int nLen, QString userName,QString fileName, QString szBuf);
	void sendSomeDeleteFriend(int id, QString SendUserName, QString RecvUserName);
	void SendWantSaying(int, QList<SAYINGWANT>);
	void SendAddSaying(QList<int>, QString name, QString text);
	void  CreateCrowd(int,QString, QString);
	void  FindCrowd(int, QString, QString);
	void  NoFindCorwd(int);
	void WantJoinCrowd(int, QString);
	void WantGetCrowdHistory(int threadNum, QString name, QString thing, QList<QString> friendList, QList<ListCrowdItem> chatList);
	void SendCrowdText(QList<int> userIDList, QString crowdName, QString sendName, QString text);
	void WantJoinCrowd1(QList<int> userIDList, QString userName, QString crowdName);
	void WantCrowdDetail(int threadNum, QString cid, QString name, QString thing);
	void MyDeleteCrowd(int threadNum,QString name);
	void DeleteCrowd(QList<int> userIDList, QString userName, QString cName);
	void MyUpdateThing(QList<int> threadNum, QString cname, QString thing);
	void GetUserDetail(int, int, QString, QString);
	void SomeUserUpdateName(QList<int>UserList, QString old_name, QString update_name);
	void SomeUserCrowdUpdateName(QList<int> UserList, QString corwdName, QString old_name, QString update_name);
	void UpdateMyName(int, QString);
	void UpdateMyNameError(int);
	void GetPicSend(int id, int uid, QString name, QString FileName, int FileLen, int nLen, QByteArray qbyte);


private:
	QTcpSocket* FindQTcpSocket(int);
	void ModifyCilent(QTcpSocket*,int);
	listDisConnet FindSendTcpSocket(int);
	int getSocketDescribe(QTcpSocket* cilentSocket);

	QTcpSocket* m_tcpSocket;
	QThread* m_thread;
	qintptr m_socketDescriptor;
	
	
};


class MyTcpSever : public QTcpServer
{
	Q_OBJECT
public:
	explicit MyTcpSever(QObject* parent = nullptr);
	//开启监听
	bool startSeverListen(QString sHostPort);
	// 当有新连接可用时，QTcpServer将调用此虚拟函数
	void incomingConnection(qintptr socketDescriptor) override;
	
private slots:
	//有客户端断开连接
	void _clientDisconnected(qintptr socketDescriptor);
	
private:
	// 连接到服务器的客户端链表
	QList<MyTcpSocket*> m_tcpClientSocketList;
	
};