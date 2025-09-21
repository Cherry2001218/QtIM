#include "MTcpSocket.h"
#include "head.h"
MyReadThread g_MyReadThread;
MTcpSocket::MTcpSocket(QObject *parent)
	: QObject(parent)
{
	m_tcpSocket = new QTcpSocket();
}

MTcpSocket::~MTcpSocket()
{
}

MTcpSocket::MTcpSocket()
{
	m_tcpSocket = new QTcpSocket();
}
void MTcpSocket::RecvNewThread()
{
	
	g_MyReadThread.MyReadSolution(m_byte);
	
}

void MTcpSocket::_receiveData()
{
	m_byte = g_MyCilent->m_tcpSocket->readAll();
	m_thread = new QThread();
	this->moveToThread(m_thread);
	connect(m_thread, &QThread::started, this, &MTcpSocket::RecvNewThread);
	m_thread->start();
}


void MTcpSocket::LinkServer()
{
	
	QString addr = "127.0.0.1";
	quint16 port = 5051;

	m_tcpSocket->connectToHost(addr, port);
	//接收到tcpclientsocket发送过来信息
	connect(m_tcpSocket, &QTcpSocket::readyRead, this, &MTcpSocket::_receiveData);
}