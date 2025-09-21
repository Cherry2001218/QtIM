
#include "head.h"
#include "QtClass.h"
#include <QThread>
#include <QDataStream>
#include <QByteArray>
#include <QMetaType> 
#include <QByteArray>
QList<A> CilentSocketList;//登录使用
int nNum;
int no;
QMutex g_mutex;
QList<listDisConnet> m_listCilent;
//QTcpSocket* clientSocket ;
MyTcpSever::MyTcpSever(QObject* parent)
{
	qRegisterMetaType < qintptr > ("qintptr");
}

bool MyTcpSever::startSeverListen(QString sHostPort)
{
	//监听端口
	if (listen(QHostAddress::Any, sHostPort.toInt()))
	{
		return true;
	}
	return false;
}

void MyTcpSever::incomingConnection(qintptr socketDescriptor)
{

	//只要有新的连接就生成一个新的通信套接字
	auto tcpClientSocket = new MyTcpSocket(socketDescriptor, this);

	//将这个套接字加入客户端套接字列表中
	m_tcpClientSocketList.append(tcpClientSocket);

	//处理客户端掉线
	connect(tcpClientSocket, &MyTcpSocket::clientDisconnect, this, &MyTcpSever::_clientDisconnected);
	
	
}

void MyTcpSever::_clientDisconnected(qintptr socketDescriptor)
{
	//如果有客户端断开连接， 就将列表中的套接字删除
	for (int i = 0; i < m_tcpClientSocketList.count(); i++)
	{
		if (m_tcpClientSocketList.value(i)->getSocketDescriptor() == socketDescriptor)
		{
			m_tcpClientSocketList.removeAt(i);
			qDebug() << CilentSocketList.at(i).nUserId <<u8"进行退出操作" << endl;
			CilentSocketList.removeAt(i);
			return;
		}
	}
}

MyTcpSocket::MyTcpSocket(qintptr socketDescriptor, QObject* parent)
{
	qDebug() << u8"主线程" << QThread::currentThread();
	m_socketDescriptor = socketDescriptor;
	//创建子线程
	m_thread = new QThread;
	this->moveToThread(m_thread);
	connect(m_thread, &QThread::started, this, &MyTcpSocket::_initSocket);
	m_thread->start();
}

qintptr MyTcpSocket::getSocketDescriptor()
{
	return m_socketDescriptor;
}

void MyTcpSocket::_initSocket()
{

	qDebug() << m_socketDescriptor << endl;
	
	A a;
	a.nUserId = no++;
	a.socketDescriptor = m_socketDescriptor;
	CilentSocketList.append(a);

	//socket放到子线程初始化
	m_tcpSocket = new QTcpSocket;
	m_tcpSocket->setSocketDescriptor(m_socketDescriptor);
	
	listDisConnet temp;
	temp.socketDescriptor = m_socketDescriptor;
	temp.tcpSocket = m_tcpSocket;
	temp.thread = m_thread;
	m_listCilent.append(temp);


	//接收到tcpclientsocket发送过来信息
	connect(m_tcpSocket, &QTcpSocket::readyRead, this, &MyTcpSocket::_receiveData);
	//客户端断开连接时会触发信号disconnected()
	connect(m_tcpSocket, &QTcpSocket::disconnected, this, &MyTcpSocket::_clientDisconnected);
	
	
}

void MyTcpSocket::_receiveData()
{

	int iPort = m_tcpSocket->peerPort();
	qint64 iMaxLength = 1024;
	QByteArray  str = m_tcpSocket->readAll();
//	qDebug() << m_socketDescriptor << "登录端口:" << str;
	if (0 == str.length())
	{
		return;
	}

	qRegisterMetaType<QList<ListCrowdItem>>("QList<ListCrowdItem>");
	qRegisterMetaType < QList<QString> >(" QList<QString>");
	qRegisterMetaType<QList<SAYINGWANT>>("QList<SAYINGWANT>");
	qRegisterMetaType<QList<int>>("QList<int>");

	connect(&m_ReadThread, &MyReadThread::UpdateMyNameError, this, &MyTcpSocket::UpdateMyNameError, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::UpdateMyName, this, &MyTcpSocket::UpdateMyName, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::MyUpdateThing, this, &MyTcpSocket::MyUpdateThing, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::DeleteCrowd, this, &MyTcpSocket::DeleteCrowd, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::MyDeleteCrowd, this, &MyTcpSocket::MyDeleteCrowd, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::WantGetCrowdHistory, this, &MyTcpSocket::WantGetCrowdHistory, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::CreateCrowd, this, &MyTcpSocket::CreateCrowd, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::SendWantSaying, this, &MyTcpSocket::SendWantSaying, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::ReSendApplyFile, this, &MyTcpSocket::ReSendApplyFile, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::LoginOk, this, &MyTcpSocket::ReSendLoginOk, Qt::QueuedConnection);
	connect(&m_ReadThread, SIGNAL(RegistOk(int, QString)), this, SLOT(ReSendRegistOk1(int, QString)), Qt::QueuedConnection);
	connect(&m_ReadThread, SIGNAL(LoginError(int, QString)), this, SLOT(ReSendLoginError(int, QString)), Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::RegistError, this, &MyTcpSocket::ReSendRegistError, Qt::QueuedConnection);
	connect(&m_ReadThread, SIGNAL(SearchError(int, QString)), this, SLOT(ReSendSearchError(int, QString)), Qt::QueuedConnection);
	connect(&m_ReadThread, SIGNAL(SearchOk(int,int, QString)), this, SLOT(ReSendSearchOk(int, int , QString)), Qt::QueuedConnection);
	connect(&m_ReadThread, SIGNAL(SendAddFriendApply(int,int, QString)), this, SLOT(SendAddFriendApp(int,int, QString)),  Qt::QueuedConnection);
	connect(&m_ReadThread, SIGNAL(SendAgreeFriendOK(int, int, QList<QString>)), this, SLOT(ReSendApplyOK(int, int, QList<QString>)), Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::SendFindChatText, this, &MyTcpSocket::SendFindChatText,Qt::QueuedConnection);
	//connect(&m_ReadThread, SIGNAL(SendAddFriendApply(int,int, QString)), this, SLOT(SendAddFriendApp(int,int, QString)),  Qt::AutoConnection);
	connect(&m_ReadThread, &MyReadThread::getNewFriendMessage, this, &MyTcpSocket::SendNewFriendMessage, Qt::UniqueConnection);//, 
	connect(&m_ReadThread, &MyReadThread::SendWantToSendFile, this ,& MyTcpSocket::Send1WantToSendFile, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::getFileSend, this, &MyTcpSocket::getFileSend, Qt::AutoConnection);
	connect(&m_ReadThread, &MyReadThread::sendSomeDeleteFriend, this, &MyTcpSocket::sendSomeDeleteFriend);
	connect(&m_ReadThread, &MyReadThread::SendAddSaying, this, &MyTcpSocket::SendAddSaying, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::FindCrowd, this, &MyTcpSocket::FindCrowd, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::NoFindCorwd, this, &MyTcpSocket::NoFindCorwd, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::WantJoinCrowd, this, &MyTcpSocket::WantJoinCrowd, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::SendCrowdText, this, &MyTcpSocket::SendCrowdText, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::WantJoinCrowd1, this, &MyTcpSocket::WantJoinCrowd1, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::WantCrowdDetail, this, &MyTcpSocket::WantCrowdDetail, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::GetUserDetail, this, &MyTcpSocket::GetUserDetail, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::SomeUserCrowdUpdateName, this, &MyTcpSocket::SomeUserCrowdUpdateName, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::SomeUserUpdateName, this, &MyTcpSocket::SomeUserUpdateName, Qt::QueuedConnection);
	connect(&m_ReadThread, &MyReadThread::GetPicSend, this, &MyTcpSocket::GetPicSend, Qt::AutoConnection);
	
	//g_mutex.lock();
	//进入到MyReadThread类中
	m_ReadThread.readSolution(m_socketDescriptor, str);
	//g_mutex.unlock();
}

void MyTcpSocket::_clientDisconnected()
{
	qintptr a = m_tcpSocket->socketDescriptor();
	
	for (int i = 0; i < m_listCilent.length(); i++)
	{
		if (m_tcpSocket == m_listCilent.at(i).tcpSocket)
		{
			a = m_listCilent.at(i).socketDescriptor;
		}
	}
	
	emit clientDisconnect(a);
}


 listDisConnet MyTcpSocket::FindSendTcpSocket(int uid)
{
	qintptr a = 0;
	QList<A> list = CilentSocketList;
	for (int i = 0; i < list.count(); i++)
	{
		if (list.at(i).nUserId == uid)
		{
			a = list.at(i).socketDescriptor;
			break;
		}
	}

	if (a != 0)
	{
		QList<listDisConnet> ListFind = m_listCilent;

		for (int i = 0; i < ListFind.count(); i++)
		{
			if (a == ListFind.at(i).socketDescriptor)
			{
				return ListFind.at(i);
			}
		}
	}
	listDisConnet acd;
	acd.socketDescriptor = 0;
	acd.tcpSocket = NULL;
	acd.thread = NULL;
	return acd;
	
}


int MyTcpSocket::getSocketDescribe(QTcpSocket *cilentSocket)
{
	//qintptr a = 0;
	QList<listDisConnet> ListFind = m_listCilent;

	for (int i = 0; i < ListFind.count(); i++)
	{
		if (cilentSocket == ListFind.at(i).tcpSocket)
		{
			return ListFind.at(i).socketDescriptor;
		}
	}
	return 0;
	
}
void MyTcpSocket::ModifyCilent(QTcpSocket* cilentSocket,int nId)
{

	QList<listDisConnet> ListFind = m_listCilent;
	qintptr temp = 0;
	for (int i = 0; i < ListFind.count(); i++)
	{
		if (ListFind.at(i).tcpSocket == cilentSocket)
		{
			temp = ListFind.at(i).socketDescriptor;
		}
	}
	for (int i = 0; i < CilentSocketList.count(); i++)
	{
		if (CilentSocketList.at(i).socketDescriptor == temp)
		{
			A a;
			a.nUserId = nId;
			a.socketDescriptor = temp;
			 CilentSocketList.replace(i,a);
			
		}
	}
}
QTcpSocket* MyTcpSocket::FindQTcpSocket(int Id)
{
	qintptr  a = Id;
	/*QList<A> list = CilentSocketList;
	for (int i = 0; i < list.count(); i++)
	{
		if (list.at(i).nUserId == Id)
		{
			a = list.at(i).socketDescriptor;
			break;
		}
	}
	*/
	if (a != 0)
	{
		QList<listDisConnet> ListFind = m_listCilent;

		for (int i = 0; i < ListFind.count(); i++)
		{
			if (a == ListFind.at(i).socketDescriptor)
			{
				return ListFind.at(i).tcpSocket;
			}
		}


	}
	return NULL;
}

void MyTcpSocket::WantJoinCrowd(int threadNum, QString cname)
{
	int id = REPLY_JOIN_CROWD;
	
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << id<<cname;
	QTcpSocket* tcpSocket = FindQTcpSocket(threadNum);
	if (tcpSocket == NULL)
	{
		return;
	}


	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;
	}


}


void  MyTcpSocket::NoFindCorwd(int userId)
{
	int id = RECV_NOCROWD;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << id;
	QTcpSocket* tcpSocket = FindQTcpSocket(userId);
	if (tcpSocket == NULL)
	{
		return;
	}


	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;
	}
}

void MyTcpSocket::ReSendRegistOk1(int userId,QString str)
{
	RECV_REGIST recv_regist1;
	recv_regist1.id = RECV_USERREGISTOK;
	recv_regist1.text = str;
	
	//将数据写进去
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << recv_regist1.id << recv_regist1.text;
	
	//m_tcpSocket->write(data);
	QTcpSocket* tcpSocket = FindQTcpSocket(userId);
	if (tcpSocket == NULL)
	{
		return;
	}


	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
}


void MyTcpSocket::ReSendRegistError(int userId,QString str)
{
	RECV_REGIST recv_regist1;
	recv_regist1.id = RECV_USERREGISTERROR;
	recv_regist1.text = str;

	//将数据写进去
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << recv_regist1.id << recv_regist1.text;

	//m_tcpSocket->write(data);

	QTcpSocket* tcpSocket = FindQTcpSocket(userId);
	if (tcpSocket == NULL)
	{
		return;
	}


	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
}



void MyTcpSocket::ReSendLoginOk(int userId, QString name, QList<QString> lis, QList<QString>CrowdList)
{

	static int ibool = 0;

	if(ibool != userId)
	{
		ibool = userId;
		RECV_LOGIN recv;
		recv.id = RECV_USERLOGINOK;
		recv.nFriendList = lis;
		recv.userName = name;
		recv.nCrowdList = CrowdList;
		QByteArray data;
		QDataStream out(&data, QIODevice::ReadWrite);
		out << recv.id <<recv.userName<< recv.nFriendList<<recv.nCrowdList;

		QTcpSocket* tcpSocket = FindQTcpSocket(userId);
		if (tcpSocket == NULL)
		{
			return;
		}
		ModifyCilent(tcpSocket, nNum);
		tcpSocket->write(data);
		if (!tcpSocket->waitForBytesWritten(50))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;

		}
	}
}

void MyTcpSocket::ReSendLoginError(int userId,QString str)
{
	qDebug() << "ERROR" << endl;
	RECV_LOGIN_ERROR rev_login;
	rev_login.id = RECV_USERLOGINERROR;
	rev_login.text = str;

	//将数据写进去
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << rev_login.id << rev_login.text;

	//m_tcpSocket->write(data);

	QTcpSocket* tcpSocket = FindQTcpSocket(userId);
	if (tcpSocket == NULL)
	{
		return;
	}


	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
}

void MyTcpSocket::ReSendSearchOk(int ThreadNum, int uid, QString userName)
{
	SEARCHUSEROK send;
	send.id = RECV_SEARCHUSEROK;
	send.uid = uid;
	send.userName = userName;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.uid<< send.userName;


	QTcpSocket* tcpSocket = FindQTcpSocket(ThreadNum);
	if (tcpSocket == NULL)
	{
		return;
	}
	tcpSocket->write(data);

	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
	

}


void MyTcpSocket::ReSendSearchError(int ThreadNum, QString str)
{
	RECV_LOGIN_ERROR send;
	send.id = RECV_SEARCHUSERERROR;
	send.text = str;
	
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out <<send.id<<send.text;

	QTcpSocket* tcpSocket = FindQTcpSocket(ThreadNum);
	if (tcpSocket == NULL)
	{
		return;
	}
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(3000))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;
	}

}


void MyTcpSocket::SendAddFriendApp(int ThreadNum,int uid, QString myName)
{
	ADDFRIEND send;
	send.id = ADD_FRIEND;
	send.myName = myName;
	send.sendUid = uid;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id <<send.sendUid<< send.myName;

	//QTcpSocket* tcpSocket = FindSendTcpSocket(123);
	
	listDisConnet list = FindSendTcpSocket(uid);
	
	
	if (list.tcpSocket == NULL)
	{
		return;
	}

	this->moveToThread(list.thread);
	list.tcpSocket->write(data);
	
	if (!list.tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();
	
		return;
	}
	qDebug() << "Send!" << endl;
}

void MyTcpSocket::ReSendApplyOK(int ThreadNum, int uid, QList<QString> lis)
{
	SENDAGREEAPLY send;
	send.id = AGREE_BEFRIEND;
	send.list = lis;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id <<  send.list;

	listDisConnet list = FindSendTcpSocket(uid);


	if (list.tcpSocket == NULL)
	{
		return;
	}

	this->moveToThread(list.thread);
	list.tcpSocket->write(data);

	if (!list.tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;
	}
	qDebug() << "Send list!" << endl;
}


void MyTcpSocket::SendFindChatText(int ThreadNum, QList<ListChatItem> list)
{
	REPLYFORCHAT recv;
	recv.id = APPLY_HISTORY;
	
	for (int i = 0; i < list.count(); i++)
	{
		recv.chatText.append(list[i].text);
		recv.RecvUserName.append(list[i].recvName);
		recv.SendUserName.append(list[i].sendName);
	}
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << recv.id << recv.SendUserName<<recv.RecvUserName<<recv.chatText;
	
	QTcpSocket* tcpSocket = FindQTcpSocket(ThreadNum);
	if (tcpSocket == NULL)
	{
		return;
	}
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(3000))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;
	}

}

bool abc = true;
void MyTcpSocket::SendNewFriendMessage(int ThreadNum, int sendUid, int recvUid, QString sendUserName, QString recvUserName, QString chatText)
{
	PERSONMESSAGE send;
	send.id = SEND_PERSONAL_MESSAGE;
	send.SendUserName = sendUserName;
	send.RecvUserName = recvUserName;
	send.chatText = chatText;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName << send.chatText;
	
	listDisConnet item1 = FindSendTcpSocket(recvUid);
	
	if (abc == true)
	{ 
		if (NULL == item1.tcpSocket)
		{
			return;
		}
		item1.tcpSocket->write(data);
		
		
//	_sleep(1000);
	if (!item1.tcpSocket->waitForBytesWritten(3000))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;
	}
		abc = false;
		return;
	}

	abc = true;

	
}


void MyTcpSocket::Send1WantToSendFile(int ThreadNum, int sendUid, QString sendUserName, QString recvUserName, QString FileName)
{
	PERSONMESSAGE send;
	send.id = WANT_TO_SEND_FILE;
	send.chatText = FileName;
	send.SendUserName = sendUserName;
	send.RecvUserName = recvUserName;
	
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName << send.chatText;

	listDisConnet list = FindSendTcpSocket(sendUid);


	if (list.tcpSocket == NULL)
	{
		return;
	}

	list.tcpSocket->write(data);

	if (!list.tcpSocket->waitForBytesWritten(500))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();
		
		return;
	}
	qDebug() << "Send list!" << endl;


}

void MyTcpSocket::ReSendApplyFile(int RecvUID, int id, QString sendUserName, QString recvUserName)
{
	APLYFILE send;
	send.id = id;
	send.SendUserName = sendUserName;
	send.RecvUserName = recvUserName;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName;

	listDisConnet list = FindSendTcpSocket(RecvUID);


	if (list.tcpSocket == NULL)
	{
		return;
	}

	list.tcpSocket->write(data);

	if (!list.tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;
	}
	qDebug() << "Send it!" << endl;

}

void MyTcpSocket::getFileSend(int id, int sendUid, int FileSize, int nLen, QString userName,QString fileName, QString szBuf1)
{
	char szBuf[280];

	memcpy(szBuf, szBuf1.toLocal8Bit().data(), szBuf1.length());
	static int bflg = 0;
	if(nLen != bflg)
	{ 
		qDebug() << u8" Sending File"<<nLen<<"\n";
		bflg = nLen;
		FILESEND send;
		send.id = id;
		send.FileSize = FileSize;
		send.nLen = nLen;
		send.fileName = fileName;
		send.userName = userName;
		send.bbyte = QByteArray::fromRawData(szBuf,256);
		QByteArray data;
		QDataStream out(&data, QIODevice::ReadWrite);
		out << send.id << send.FileSize<<send.nLen<<send.fileName<<send.userName<<send.bbyte;

		listDisConnet list = FindSendTcpSocket(sendUid);


		if (list.tcpSocket == NULL)
		{
			return;
		}

		list.tcpSocket->write(data);

		if (!list.tcpSocket->waitForBytesWritten(500))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;
		}
		qDebug() << "Send File!" << endl;
	}
	
}

void MyTcpSocket::sendSomeDeleteFriend(int id, QString SendUserName, QString RecvUserName)
{
	static int i = 0;
	if (i == 0)
	{
		i = 1;
		DELETEUSFRIEND send;
		send.id = DELETE_FRINED;
		send.SendUserName = SendUserName;
		send.RecvUserName = RecvUserName;
		QByteArray data;
		QDataStream out(&data, QIODevice::ReadWrite);
		out << send.id << send.SendUserName << send.RecvUserName;
		listDisConnet list = FindSendTcpSocket(id);


		if (list.tcpSocket == NULL)
		{
			return;
		}

		list.tcpSocket->write(data);

		if (!list.tcpSocket->waitForBytesWritten(50))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;
		}
		qDebug() << "Send it!" << endl;
	}
}

void MyTcpSocket::SendWantSaying(int uid, QList<SAYINGWANT> list)
{
	static int i = 0;
	
		i = uid;

		int id = WANT_SAYING;
		QList<QString> userNameList;
		QList<QString> textList;

		for (int i = 0; i < list.count(); i++)
		{
			userNameList.append(list[i].name);
			textList.append(list[i].text);
		}

		QByteArray data;
		QDataStream out(&data, QIODevice::ReadWrite);
		out << id << userNameList << textList;

		QTcpSocket* tcpSocket = FindQTcpSocket(uid);
		if (tcpSocket == NULL)
		{
			return;
		}
		//ModifyCilent(tcpSocket, nNum);
		tcpSocket->write(data);
		
		
		if (!tcpSocket->waitForBytesWritten(50))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;

		}
		else
		{
			qDebug() << "Send Saying\n";
		}
	
}

void MyTcpSocket::SendAddSaying(QList<int> list, QString name, QString text)
{
	static QString stext;
	static QString sname;
	if (stext != text && sname != name)
	{
		stext = text;
		sname = name;
		ADDSAYING send;
		send.id = ADD_SAYING;
		send.name = name;
		send.text = text;
		QByteArray data;
		QDataStream out(&data, QIODevice::ReadWrite);
		out << send.id << send.name << send.text;
		for (int i = 0; i < list.count(); i++)
		{
			listDisConnet list1 = FindSendTcpSocket(list.at(i));


			if (list1.tcpSocket == NULL)
			{
				continue;
			}

			list1.tcpSocket->write(data);

			if (!list1.tcpSocket->waitForBytesWritten(50))
			{
				qDebug() << "writeMsg err need to reconnect.";
				//this->closedTcpSocket();

				return;
			}
			qDebug() << "Send it!" << endl;
		}

	}
}

void  MyTcpSocket::FindCrowd(int ThreadNum, QString cid, QString name)
{

	RECVCROWD send;
	send.id = RECV_CROWD;
	send.cid = name;
	send.cname = cid;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.cid << send.cname;
	QTcpSocket* tcpSocket = FindQTcpSocket(ThreadNum);
	if (tcpSocket == NULL)
	{
		return;
	}


	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}

}

void MyTcpSocket::WantGetCrowdHistory(int threadNum, QString name, QString thing, QList<QString> friendList, QList<ListCrowdItem> chatList)
{
	
	RELPYCROWDHISORY send;
	send.id = WANT_GET_CROWDHISTORY;
	send.corwdName = name;
	send.thing = thing;
	send.Frinedlist = friendList;
	for (int i = 0; i < chatList.count(); i++)
	{
		send.chatUserList.append(chatList[i].sendName);
		send.chatText.append(chatList[i].text);
	}

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.corwdName << send.thing << send.Frinedlist<<send.chatUserList<<send.chatText;

	QTcpSocket* tcpSocket = FindQTcpSocket(threadNum);
	if (tcpSocket == NULL)
	{
		return;
	}
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(3000))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;
	}

	
}


void  MyTcpSocket::CreateCrowd(int ThreadNum,QString uid, QString name)
{
	CREATECORWD send;
	send.cid = uid;
	send.id = CREATE_CORWD;
	send.cname = name;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.cid << send.cname;

	QTcpSocket* tcpSocket = FindQTcpSocket(ThreadNum);
	if (tcpSocket == NULL)
	{
		return;
	}
	//ModifyCilent(tcpSocket, nNum);
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
}


void MyTcpSocket::SendCrowdText(QList<int> userIDList, QString crowdName, QString sendName, QString text)
{
	if (userIDList.isEmpty())
	{
		return;
	}
	
	PERSONMESSAGE send;
	

	send.id = SEND_CROWD_TEXT;
	send.SendUserName = sendName;
	send.RecvUserName = crowdName;
	send.chatText = text;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName << send.chatText;
	for (int i = 0; i < userIDList.count(); i++)
	{
		listDisConnet list1 = FindSendTcpSocket(userIDList.at(i));


		if (list1.tcpSocket == NULL)
		{
			continue;
		}

		list1.tcpSocket->write(data);

		if (!list1.tcpSocket->waitForBytesWritten(300))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;
		}
		qDebug() << "Send it!" << endl;
		_sleep(300);
	}

}


void MyTcpSocket::WantJoinCrowd1(QList<int> userIDList, QString userName, QString crowdName)
{
	WANTJOINCROWD send;
	send.id = WANT_JOIN_CROWD1;
	send.cid = crowdName;
	send.userName = userName;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.cid << send.userName;
	for (int i = 0; i < userIDList.count(); i++)
	{
		listDisConnet list1 = FindSendTcpSocket(userIDList.at(i));


		if (list1.tcpSocket == NULL)
		{
			continue;
		}

		list1.tcpSocket->write(data);

		if (!list1.tcpSocket->waitForBytesWritten(300))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;
		}
		qDebug() << "Send Join Crowd!" << endl;

	}

}

void MyTcpSocket::WantCrowdDetail(int threadNum, QString cid, QString name, QString thing)
{
	RECVWANTCROWDDETAIL send;
	
	send.id = WANT_CROWD_DETAIL;
	send.name = name;
	send.cid = cid;
	send.thing = thing;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.cid << send.name<<send.thing;

	QTcpSocket* tcpSocket = FindQTcpSocket(threadNum);
	if (tcpSocket == NULL)
	{
		return;
	}
	//ModifyCilent(tcpSocket, nNum);
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
	else
	{
		qDebug() << "send Detail.";
	}

}

void MyTcpSocket::MyDeleteCrowd(int uid, QString crowdName)
{
	qDebug() << "Delete  Detail.";
	DELETECROWD send;
	send.id = DELETE_CORWD;
	send.UserName = "";
	send.CrowdName = crowdName;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.UserName << send.CrowdName;


	QTcpSocket* tcpSocket = FindQTcpSocket(uid);
	if (tcpSocket == NULL)
	{
		return;
	}
	//ModifyCilent(tcpSocket, nNum);
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
	else
	{
		qDebug() << "send Detail.";
	}
}


void MyTcpSocket::DeleteCrowd(QList<int> userIDList, QString userName, QString cName)
{

	qDebug() << "Delete  List.";
	DELETECROWD send;
	send.id = RECV_DELETE_CROWD;
	send.UserName = userName;
	send.CrowdName = cName;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.UserName << send.CrowdName;
	for (int i = 0; i < userIDList.count(); i++)
	{
		listDisConnet list1 = FindSendTcpSocket(userIDList.at(i));


		if (list1.tcpSocket == NULL)
		{
			continue;
		}

		list1.tcpSocket->write(data);

		if (!list1.tcpSocket->waitForBytesWritten(300))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;
		}
		qDebug() << "Send Delete Crowd!" << endl;

	}

}

void MyTcpSocket::MyUpdateThing(QList<int> threadNum, QString cname, QString thing)
{
	qDebug() << "update  List.";
	UPDAATECROWD send;
	send.id = UPDATE_CROWD;
	send.CrowdName = cname;
	send.Thing = thing;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.CrowdName << send.Thing ;
	for (int i = 0; i < threadNum.count(); i++)
	{
		listDisConnet list1 = FindSendTcpSocket(threadNum.at(i));


		if (list1.tcpSocket == NULL)
		{
			continue;
		}

		list1.tcpSocket->write(data);

		if (!list1.tcpSocket->waitForBytesWritten(300))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;
		}
		qDebug() << "Send Join Crowd!" << endl;

	}

}

void MyTcpSocket::GetUserDetail(int userID, int uid, QString name, QString password)
{
	qDebug() << "User Detail";
	SHOWUSERDETAIL send;
	send.id = SHOW_USER_DETAIL;
	send.name = name;
	send.uid = uid;
	send.password = password;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.uid << send.name<<send.password;

	QTcpSocket* tcpSocket = FindQTcpSocket(userID);
	if (tcpSocket == NULL)
	{
		return;
	}
	//ModifyCilent(tcpSocket, nNum);
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
	else
	{
		qDebug() << "send Detail.";
	}
}

void MyTcpSocket::UpdateMyNameError(int threadNum)
{
	int id = ERROR_UPDATE_NAME;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << id;

	QTcpSocket* tcpSocket = FindQTcpSocket(threadNum);
	if (tcpSocket == NULL)
	{
		return;
	}
	//ModifyCilent(tcpSocket, nNum);
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
	else
	{
		qDebug() << "send UserDetail.";
	}
}

void MyTcpSocket::SomeUserUpdateName(QList<int>UserList, QString old_name, QString update_name)
{
	RECVSOMEUPDAETE send;
	send.id = UPDATE_SOMEUSER_NAME;
	send.old_name = old_name;
	send.update_name = update_name;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.old_name << send.update_name;
	for (int i = 0; i < UserList.count(); i++)
	{
		listDisConnet list1 = FindSendTcpSocket(UserList.at(i));


		if (list1.tcpSocket == NULL)
		{
			continue;
		}

		list1.tcpSocket->write(data);

		if (!list1.tcpSocket->waitForBytesWritten(300))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;
		}
		qDebug() << "Send other detail!" << endl;

	}

}

void MyTcpSocket::SomeUserCrowdUpdateName(QList<int> UserList, QString corwdName, QString old_name, QString update_name)
{
	RECVUPDATECROWDNAME send;
	send.id = UPDATE_CROWDUSER_NAME;
	send.old_name = old_name;
	send.update_name = update_name;
	send.corwdName = corwdName;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id<<send.corwdName << send.old_name << send.update_name;
	for (int i = 0; i < UserList.count(); i++)
	{
		listDisConnet list1 = FindSendTcpSocket(UserList.at(i));


		if (list1.tcpSocket == NULL)
		{
			continue;
		}

		list1.tcpSocket->write(data);

		if (!list1.tcpSocket->waitForBytesWritten(300))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();

			return;
		}
		qDebug() << "Send  Crowd User Detail!" << endl;

	}



}


void MyTcpSocket::UpdateMyName(int uid, QString update_name)
{
	RECVSOMEUPDAETE send;
	send.id = UPDATE_USER_DETAIL;
	send.old_name = "";
	send.update_name = update_name;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.old_name << send.update_name;
	QTcpSocket* tcpSocket = FindQTcpSocket(uid);
	if (tcpSocket == NULL)
	{
		return;
	}
	//ModifyCilent(tcpSocket, nNum);
	tcpSocket->write(data);
	if (!tcpSocket->waitForBytesWritten(50))
	{
		qDebug() << "writeMsg err need to reconnect.";
		//this->closedTcpSocket();

		return;

	}
	else
	{
		qDebug() << "send UserDetail.";
	}
}


void MyTcpSocket::GetPicSend(int id, int uid, QString name, QString FileName, int FileLen, int nLen, QByteArray qbyte)
{
	g_mutex.lock();
	static int bflg = -1;
	if(bflg != -2)
	{ 
	if ((nLen / qbyte.count() != bflg))
	{
		qDebug() << u8" Sending File" << nLen/ qbyte.size () << "\n";
		
		if (bflg + 1 != nLen / qbyte.count() && (id != SEND_PIC_END))
		{
			qDebug() << "LOSE LEN" << qbyte.size();
			g_mutex.unlock();
			exit(-1);
		}
		bflg = nLen / qbyte.count();
		
		
		if ( id != SEND_PIC_END &&nLen % 1000 != 0 )
		{
			qDebug() << "Send Len error" << qbyte.size();
			g_mutex.unlock();
			exit(-1);
		}

		if (id == SEND_PIC_END)
		{
			bflg = -2;
		}
		PICSEND send;
		send.id = id;
		send.SendUserName = name;
		send.RecvUserName = "";
		send.FileName = FileName;
		send.PicLen = FileLen;
		send.Len = nLen;
		send.qByte = qbyte;
		QByteArray data;
		QDataStream out(&data, QIODevice::ReadWrite);
		out << send.id << send.SendUserName << send.RecvUserName << send.FileName << send.PicLen << send.Len << send.qByte;

		listDisConnet list = FindSendTcpSocket(uid);


		if (list.tcpSocket == NULL)
		{
			qDebug() << u8"对方不存在" << endl;
			g_mutex.unlock();
			return;
		}

		list.tcpSocket->write(data);

		if (!list.tcpSocket->waitForBytesWritten(500))
		{
			qDebug() << "writeMsg err need to reconnect.";
			//this->closedTcpSocket();
			g_mutex.unlock();
			return;
		}
		qDebug() << "Send Pic!" << endl;
		
		_sleep(50);
	}
	}
	
	g_mutex.unlock();
}