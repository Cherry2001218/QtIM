#pragma once
#include <QObject>
#include <QList>

#define NOPROTOCOL 0

//用户登录
#define LOGIN_USER 1
#define REGIST_USER 2

//发送消息
#define SEND_PERSONAL_MESSAGE 3
//增加好友
#define ADD_FRIEND 4

//搜索好友
#define  SEARCH_FRIEND 5
//删除好友
#define DELETE_FRINED 6

#define RECV_USERREGISTOK 7
#define RECV_USERREGISTERROR 8

#define RECV_USERLOGINOK 9
#define RECV_USERLOGINERROR 10

#define RECV_SEARCHUSEROK 11
#define RECV_SEARCHUSERERROR 12
#define AGREE_BEFRIEND 13

#define APPLY_HISTORY 14

#define WANT_TO_SEND_FILE 15
#define AGREE_TO_SEND_FILE 16
#define DISAGREE_TO_SEND_FILE 18
#define START_SEND_FILE 17
#define STILL_SEND_FILE 19
#define END_SEND_FILE 20
#define WANT_SAYING 21
#define ADD_SAYING 22

#define CREATE_CORWD 23
#define SEARCH_FOR_CROWD 24
#define RECV_CROWD 25
#define RECV_NOCROWD 26
#define WANT_JOIN_CROWD 27
#define REPLY_JOIN_CROWD 28
#define REPLY_JOIN_CROWD 28
#define WANT_GET_CROWDHISTORY 29

#define SEND_CROWD_TEXT 30
#define WANT_JOIN_CROWD1 31
#define ADD_FRIEND1 32
#define WANT_JOIN_CROWD2 33
#define WANT_CROWD_DETAIL 34


#define DELETE_CORWD 35
#define RECV_DELETE_CROWD 36
#define UPDATE_CROWD 38
#define RECV_UPDATE_CROWD 37

#define SHOW_USER_DETAIL 39


#define UPDATE_USER_DETAIL 40
#define UPDATE_SOMEUSER_NAME 41
#define UPDATE_CROWDUSER_NAME 42
#define DELETE_USER 43
#define ERROR_UPDATE_NAME 44


#define SEND_PIC_START 45
#define SEND_PIC_STILL 46
#define SEND_PIC_END 47

struct PICSEND
{
	int id;
	QString SendUserName;
	QString RecvUserName;
	QString FileName;
	int PicLen;
	int Len;
	QByteArray qByte;
};


struct RECVSOMEUPDAETE
{
	int id;
	QString old_name;
	QString update_name;
};

struct RECVUPDATECROWDNAME
{
	int id;
	QString corwdName;
	QString old_name;
	QString update_name;
};

struct UPDATEUSERDETAIL
{
	int id;
	int uid;
	QString old_userName;
	QString update_userName;
	QString update_password;
};
struct SHOWUSERDETAIL
{
	int id;
	int uid;
	QString name;
	QString password;

};
struct UPDAATECROWD
{
	int id;
	QString CrowdName;
	QString Thing;

};

struct DELETECROWD
{
	int id;
	QString UserName;
	QString CrowdName;
};


struct WANTCROWDDETAIL
{
	int id;
	QString name;
};

struct RECVWANTCROWDDETAIL
{
	int id;
	QString cid;
	QString name;
	QString thing;
};

struct PACK
{
	int id;
};


struct WANTGETCROWDHISTORY
{
	int id;
	QString corwdName;
};
struct ADDFRIEND1
{
	int id;
	QString userName;
	QString friendName;
};


struct RELPYCROWDHISORY
{
	int id;
	QString corwdName;
	QString thing;
	QList<QString> Frinedlist;
	QList<QString> chatUserList;
	QList<QString> chatText;
};


//登录
struct LOGIN
{
	int id;
	int useId;
	QString QsPassWord;
};

//还用于显示方面
struct WANTJOINCROWD
{
	int id;
	QString cid;
	QString userName;
};

struct RECVCROWD
{
	int id;
	QString cid;
	QString cname;

};

struct SEARCHFORCROWD
{
	int id;
	QString name;
};


//告诉客户端登录成功
struct RECV_LOGIN
{
	int id;
	QString userName;
	QList<QString> nFriendList;//好友列表
	QList<QString> nCrowdList; //群聊列表
};

//针对于注册失败和查询好友失败
struct RECV_LOGIN_ERROR
{
	int id;
	QString text;

};
struct STU
{
	int id;//包名
	int useId;
	QString QsName;
	QString QsPassword;
};

//告诉客户端注册成功
struct RECV_REGIST
{
	int id;
	QString text;
};

struct SEND
{
	int id;//包名
	int SendUserId;
	int recvUserId;
	QString chatStr;
};

struct SEARCHFORUSER
{
	int id;
	QString UID;
};

struct SEARCHUSEROK
{
	int id;
	int uid;
	QString userName;
};

//A->B A->SERVICE SERVICE->B  申请好友时使用
struct ADDFRIEND
{
	int id;
	int sendUid;
	QString myName;
};

//A->B A->SERVICE SERVICE->B  同意好友申请所使用
struct AGREEAPLY
{
	int id;
	QString myName;
	QString sendName;
};

struct SENDAGREEAPLY
{
	int id;
	QList<QString> list;
};

struct APPLYFORTXT
{
	int id;
	QString myName;
	QString friendName;
};

struct REPLYFORCHAT
{
	int id;
	QList<QString> SendUserName;
	QList<QString> RecvUserName;
	QList<QString> chatText;
};

//包括文件名的传输和是否同意文件传输
struct PERSONMESSAGE
{
	int id;
	QString SendUserName;
	QString RecvUserName;
	QString chatText;
};

struct APLYFILE
{
	int id;
	QString SendUserName;
	QString RecvUserName;

};

struct FILESEND
{
	int id;
	int FileSize;
	int nLen;
	QString fileName;
	QString userName;
	QByteArray bbyte;
};

struct DELETEUSFRIEND
{
	int id;
	QString SendUserName;
	QString RecvUserName;

};

struct WANTSAYING
{
	int id;
	QString userName;
};

struct RECVSAYING
{
	int id;
	QList<QString> userName;
	QList<QString> txt;

};

struct ADDSAYING
{
	int id;
	QString name;
	QString text;
};

struct CREATECORWD
{
	int id;
	QString cid;
	QString cname;
};