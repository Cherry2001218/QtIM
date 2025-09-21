#pragma once

#include <QObject>
#include<QThread>
#include <QTcpSocket>
#include "MyReadThread.h"
class MTcpSocket  : public QObject
{
	Q_OBJECT

public:
	MTcpSocket(QObject *parent);
	MTcpSocket();
	~MTcpSocket();

	void LinkServer();
	void RecvNewThread();
	QTcpSocket* m_tcpSocket;
private slots:
	// 处理readyRead信号读取数据
	void _receiveData();
private :
	QThread* m_thread;
	QByteArray m_byte;
	
};
