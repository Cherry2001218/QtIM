#pragma once
#include <iostream>
using namespace std;

#include "Protocol.h"
#include "MySql.h"
extern MySql mySqlSloution;
#include "MyReadThread.h"
extern MyReadThread m_ReadThread;
#include  <QList>
#include <QMutex>
extern QMutex g_mutex;
struct A
{
	qintptr socketDescriptor;
	int nUserId;
};
//绑定登录信息以及它的用户名为后期的登录注册做准备

extern QList<A> CilentSocketList;
extern int nNum;

extern bool abc;
