#pragma once
#include <QString>
struct ListChatItem
{
	QString sendName;
	QString recvName;
	QString text;
};

struct ListCrowdItem
{
	QString sendName;
	QString text;
};

struct SAYINGWANT
{
	QString name;
	QString text;
};

struct DETAILCROWD
{
	QString cid;
	QString cname;
	QString text;
};


struct DETAILUSER
{
	int uid;
	QString name;
	QString password;
};