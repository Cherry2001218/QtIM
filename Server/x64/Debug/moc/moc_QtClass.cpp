/****************************************************************************
** Meta object code from reading C++ file 'QtClass.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../QtClass.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QtClass.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MyTcpSocket_t {
    QByteArrayData data[86];
    char stringdata0[1027];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MyTcpSocket_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MyTcpSocket_t qt_meta_stringdata_MyTcpSocket = {
    {
QT_MOC_LITERAL(0, 0, 11), // "MyTcpSocket"
QT_MOC_LITERAL(1, 12, 16), // "clientDisconnect"
QT_MOC_LITERAL(2, 29, 0), // ""
QT_MOC_LITERAL(3, 30, 7), // "qintptr"
QT_MOC_LITERAL(4, 38, 16), // "socketDescriptor"
QT_MOC_LITERAL(5, 55, 11), // "_initSocket"
QT_MOC_LITERAL(6, 67, 12), // "_receiveData"
QT_MOC_LITERAL(7, 80, 19), // "_clientDisconnected"
QT_MOC_LITERAL(8, 100, 15), // "ReSendRegistOk1"
QT_MOC_LITERAL(9, 116, 9), // "ThreadNum"
QT_MOC_LITERAL(10, 126, 3), // "str"
QT_MOC_LITERAL(11, 130, 17), // "ReSendRegistError"
QT_MOC_LITERAL(12, 148, 13), // "ReSendLoginOk"
QT_MOC_LITERAL(13, 162, 4), // "name"
QT_MOC_LITERAL(14, 167, 14), // "QList<QString>"
QT_MOC_LITERAL(15, 182, 3), // "lis"
QT_MOC_LITERAL(16, 186, 9), // "CrowdList"
QT_MOC_LITERAL(17, 196, 16), // "ReSendLoginError"
QT_MOC_LITERAL(18, 213, 14), // "ReSendSearchOk"
QT_MOC_LITERAL(19, 228, 3), // "uid"
QT_MOC_LITERAL(20, 232, 8), // "userName"
QT_MOC_LITERAL(21, 241, 17), // "ReSendSearchError"
QT_MOC_LITERAL(22, 259, 16), // "SendAddFriendApp"
QT_MOC_LITERAL(23, 276, 6), // "myName"
QT_MOC_LITERAL(24, 283, 13), // "ReSendApplyOK"
QT_MOC_LITERAL(25, 297, 16), // "SendFindChatText"
QT_MOC_LITERAL(26, 314, 19), // "QList<ListChatItem>"
QT_MOC_LITERAL(27, 334, 4), // "list"
QT_MOC_LITERAL(28, 339, 20), // "SendNewFriendMessage"
QT_MOC_LITERAL(29, 360, 7), // "sendUid"
QT_MOC_LITERAL(30, 368, 7), // "recvUid"
QT_MOC_LITERAL(31, 376, 12), // "sendUserName"
QT_MOC_LITERAL(32, 389, 12), // "recvUserName"
QT_MOC_LITERAL(33, 402, 8), // "chatText"
QT_MOC_LITERAL(34, 411, 19), // "Send1WantToSendFile"
QT_MOC_LITERAL(35, 431, 8), // "FileName"
QT_MOC_LITERAL(36, 440, 15), // "ReSendApplyFile"
QT_MOC_LITERAL(37, 456, 7), // "RecvUID"
QT_MOC_LITERAL(38, 464, 2), // "id"
QT_MOC_LITERAL(39, 467, 11), // "getFileSend"
QT_MOC_LITERAL(40, 479, 8), // "FileSize"
QT_MOC_LITERAL(41, 488, 4), // "nLen"
QT_MOC_LITERAL(42, 493, 8), // "fileName"
QT_MOC_LITERAL(43, 502, 5), // "szBuf"
QT_MOC_LITERAL(44, 508, 20), // "sendSomeDeleteFriend"
QT_MOC_LITERAL(45, 529, 12), // "SendUserName"
QT_MOC_LITERAL(46, 542, 12), // "RecvUserName"
QT_MOC_LITERAL(47, 555, 14), // "SendWantSaying"
QT_MOC_LITERAL(48, 570, 17), // "QList<SAYINGWANT>"
QT_MOC_LITERAL(49, 588, 13), // "SendAddSaying"
QT_MOC_LITERAL(50, 602, 10), // "QList<int>"
QT_MOC_LITERAL(51, 613, 4), // "text"
QT_MOC_LITERAL(52, 618, 11), // "CreateCrowd"
QT_MOC_LITERAL(53, 630, 9), // "FindCrowd"
QT_MOC_LITERAL(54, 640, 11), // "NoFindCorwd"
QT_MOC_LITERAL(55, 652, 13), // "WantJoinCrowd"
QT_MOC_LITERAL(56, 666, 19), // "WantGetCrowdHistory"
QT_MOC_LITERAL(57, 686, 9), // "threadNum"
QT_MOC_LITERAL(58, 696, 5), // "thing"
QT_MOC_LITERAL(59, 702, 10), // "friendList"
QT_MOC_LITERAL(60, 713, 20), // "QList<ListCrowdItem>"
QT_MOC_LITERAL(61, 734, 8), // "chatList"
QT_MOC_LITERAL(62, 743, 13), // "SendCrowdText"
QT_MOC_LITERAL(63, 757, 10), // "userIDList"
QT_MOC_LITERAL(64, 768, 9), // "crowdName"
QT_MOC_LITERAL(65, 778, 8), // "sendName"
QT_MOC_LITERAL(66, 787, 14), // "WantJoinCrowd1"
QT_MOC_LITERAL(67, 802, 15), // "WantCrowdDetail"
QT_MOC_LITERAL(68, 818, 3), // "cid"
QT_MOC_LITERAL(69, 822, 13), // "MyDeleteCrowd"
QT_MOC_LITERAL(70, 836, 11), // "DeleteCrowd"
QT_MOC_LITERAL(71, 848, 5), // "cName"
QT_MOC_LITERAL(72, 854, 13), // "MyUpdateThing"
QT_MOC_LITERAL(73, 868, 5), // "cname"
QT_MOC_LITERAL(74, 874, 13), // "GetUserDetail"
QT_MOC_LITERAL(75, 888, 18), // "SomeUserUpdateName"
QT_MOC_LITERAL(76, 907, 8), // "UserList"
QT_MOC_LITERAL(77, 916, 8), // "old_name"
QT_MOC_LITERAL(78, 925, 11), // "update_name"
QT_MOC_LITERAL(79, 937, 23), // "SomeUserCrowdUpdateName"
QT_MOC_LITERAL(80, 961, 9), // "corwdName"
QT_MOC_LITERAL(81, 971, 12), // "UpdateMyName"
QT_MOC_LITERAL(82, 984, 17), // "UpdateMyNameError"
QT_MOC_LITERAL(83, 1002, 10), // "GetPicSend"
QT_MOC_LITERAL(84, 1013, 7), // "FileLen"
QT_MOC_LITERAL(85, 1021, 5) // "qbyte"

    },
    "MyTcpSocket\0clientDisconnect\0\0qintptr\0"
    "socketDescriptor\0_initSocket\0_receiveData\0"
    "_clientDisconnected\0ReSendRegistOk1\0"
    "ThreadNum\0str\0ReSendRegistError\0"
    "ReSendLoginOk\0name\0QList<QString>\0lis\0"
    "CrowdList\0ReSendLoginError\0ReSendSearchOk\0"
    "uid\0userName\0ReSendSearchError\0"
    "SendAddFriendApp\0myName\0ReSendApplyOK\0"
    "SendFindChatText\0QList<ListChatItem>\0"
    "list\0SendNewFriendMessage\0sendUid\0"
    "recvUid\0sendUserName\0recvUserName\0"
    "chatText\0Send1WantToSendFile\0FileName\0"
    "ReSendApplyFile\0RecvUID\0id\0getFileSend\0"
    "FileSize\0nLen\0fileName\0szBuf\0"
    "sendSomeDeleteFriend\0SendUserName\0"
    "RecvUserName\0SendWantSaying\0"
    "QList<SAYINGWANT>\0SendAddSaying\0"
    "QList<int>\0text\0CreateCrowd\0FindCrowd\0"
    "NoFindCorwd\0WantJoinCrowd\0WantGetCrowdHistory\0"
    "threadNum\0thing\0friendList\0"
    "QList<ListCrowdItem>\0chatList\0"
    "SendCrowdText\0userIDList\0crowdName\0"
    "sendName\0WantJoinCrowd1\0WantCrowdDetail\0"
    "cid\0MyDeleteCrowd\0DeleteCrowd\0cName\0"
    "MyUpdateThing\0cname\0GetUserDetail\0"
    "SomeUserUpdateName\0UserList\0old_name\0"
    "update_name\0SomeUserCrowdUpdateName\0"
    "corwdName\0UpdateMyName\0UpdateMyNameError\0"
    "GetPicSend\0FileLen\0qbyte"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MyTcpSocket[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      37,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  199,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    0,  202,    2, 0x08 /* Private */,
       6,    0,  203,    2, 0x08 /* Private */,
       7,    0,  204,    2, 0x08 /* Private */,
       8,    2,  205,    2, 0x0a /* Public */,
      11,    2,  210,    2, 0x0a /* Public */,
      12,    4,  215,    2, 0x0a /* Public */,
      17,    2,  224,    2, 0x0a /* Public */,
      18,    3,  229,    2, 0x0a /* Public */,
      21,    2,  236,    2, 0x0a /* Public */,
      22,    3,  241,    2, 0x0a /* Public */,
      24,    3,  248,    2, 0x0a /* Public */,
      25,    2,  255,    2, 0x0a /* Public */,
      28,    6,  260,    2, 0x0a /* Public */,
      34,    5,  273,    2, 0x0a /* Public */,
      36,    4,  284,    2, 0x0a /* Public */,
      39,    7,  293,    2, 0x0a /* Public */,
      44,    3,  308,    2, 0x0a /* Public */,
      47,    2,  315,    2, 0x0a /* Public */,
      49,    3,  320,    2, 0x0a /* Public */,
      52,    3,  327,    2, 0x0a /* Public */,
      53,    3,  334,    2, 0x0a /* Public */,
      54,    1,  341,    2, 0x0a /* Public */,
      55,    2,  344,    2, 0x0a /* Public */,
      56,    5,  349,    2, 0x0a /* Public */,
      62,    4,  360,    2, 0x0a /* Public */,
      66,    3,  369,    2, 0x0a /* Public */,
      67,    4,  376,    2, 0x0a /* Public */,
      69,    2,  385,    2, 0x0a /* Public */,
      70,    3,  390,    2, 0x0a /* Public */,
      72,    3,  397,    2, 0x0a /* Public */,
      74,    4,  404,    2, 0x0a /* Public */,
      75,    3,  413,    2, 0x0a /* Public */,
      79,    4,  420,    2, 0x0a /* Public */,
      81,    2,  429,    2, 0x0a /* Public */,
      82,    1,  434,    2, 0x0a /* Public */,
      83,    7,  437,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    9,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    9,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, 0x80000000 | 14, 0x80000000 | 14,    9,   13,   15,   16,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    9,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString,    9,   19,   20,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    9,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString,    9,   19,   23,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, 0x80000000 | 14,    9,   19,   15,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 26,    9,   27,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::QString,    9,   29,   30,   31,   32,   33,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::QString,    9,   29,   31,   32,   35,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString,   37,   38,   31,   32,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::QString,   38,   29,   40,   41,   20,   42,   43,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,   38,   45,   46,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 48,    2,    2,
    QMetaType::Void, 0x80000000 | 50, QMetaType::QString, QMetaType::QString,    2,   13,   51,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,    2,    2,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString, 0x80000000 | 14, 0x80000000 | 60,   57,   13,   58,   59,   61,
    QMetaType::Void, 0x80000000 | 50, QMetaType::QString, QMetaType::QString, QMetaType::QString,   63,   64,   65,   51,
    QMetaType::Void, 0x80000000 | 50, QMetaType::QString, QMetaType::QString,   63,   20,   64,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::QString,   57,   68,   13,   58,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   57,   13,
    QMetaType::Void, 0x80000000 | 50, QMetaType::QString, QMetaType::QString,   63,   20,   71,
    QMetaType::Void, 0x80000000 | 50, QMetaType::QString, QMetaType::QString,   57,   73,   58,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString,    2,    2,    2,    2,
    QMetaType::Void, 0x80000000 | 50, QMetaType::QString, QMetaType::QString,   76,   77,   78,
    QMetaType::Void, 0x80000000 | 50, QMetaType::QString, QMetaType::QString, QMetaType::QString,   76,   80,   77,   78,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::Int, QMetaType::Int, QMetaType::QByteArray,   38,   19,   13,   35,   84,   41,   85,

       0        // eod
};

void MyTcpSocket::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MyTcpSocket *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->clientDisconnect((*reinterpret_cast< qintptr(*)>(_a[1]))); break;
        case 1: _t->_initSocket(); break;
        case 2: _t->_receiveData(); break;
        case 3: _t->_clientDisconnected(); break;
        case 4: _t->ReSendRegistOk1((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 5: _t->ReSendRegistError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 6: _t->ReSendLoginOk((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QList<QString>(*)>(_a[3])),(*reinterpret_cast< QList<QString>(*)>(_a[4]))); break;
        case 7: _t->ReSendLoginError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 8: _t->ReSendSearchOk((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 9: _t->ReSendSearchError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 10: _t->SendAddFriendApp((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 11: _t->ReSendApplyOK((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QList<QString>(*)>(_a[3]))); break;
        case 12: _t->SendFindChatText((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QList<ListChatItem>(*)>(_a[2]))); break;
        case 13: _t->SendNewFriendMessage((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< QString(*)>(_a[6]))); break;
        case 14: _t->Send1WantToSendFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5]))); break;
        case 15: _t->ReSendApplyFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 16: _t->getFileSend((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< int(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< QString(*)>(_a[6])),(*reinterpret_cast< QString(*)>(_a[7]))); break;
        case 17: _t->sendSomeDeleteFriend((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 18: _t->SendWantSaying((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QList<SAYINGWANT>(*)>(_a[2]))); break;
        case 19: _t->SendAddSaying((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 20: _t->CreateCrowd((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 21: _t->FindCrowd((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 22: _t->NoFindCorwd((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 23: _t->WantJoinCrowd((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 24: _t->WantGetCrowdHistory((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QList<QString>(*)>(_a[4])),(*reinterpret_cast< QList<ListCrowdItem>(*)>(_a[5]))); break;
        case 25: _t->SendCrowdText((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 26: _t->WantJoinCrowd1((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 27: _t->WantCrowdDetail((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 28: _t->MyDeleteCrowd((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 29: _t->DeleteCrowd((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 30: _t->MyUpdateThing((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 31: _t->GetUserDetail((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 32: _t->SomeUserUpdateName((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 33: _t->SomeUserCrowdUpdateName((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 34: _t->UpdateMyName((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 35: _t->UpdateMyNameError((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 36: _t->GetPicSend((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< int(*)>(_a[5])),(*reinterpret_cast< int(*)>(_a[6])),(*reinterpret_cast< QByteArray(*)>(_a[7]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 6:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 3:
            case 2:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        case 11:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 2:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        case 19:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 24:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 3:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        case 25:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 26:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 29:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 30:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 32:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 33:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MyTcpSocket::*)(qintptr );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyTcpSocket::clientDisconnect)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MyTcpSocket::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_MyTcpSocket.data,
    qt_meta_data_MyTcpSocket,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MyTcpSocket::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MyTcpSocket::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MyTcpSocket.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MyTcpSocket::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 37)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 37;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 37)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 37;
    }
    return _id;
}

// SIGNAL 0
void MyTcpSocket::clientDisconnect(qintptr _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
struct qt_meta_stringdata_MyTcpSever_t {
    QByteArrayData data[5];
    char stringdata0[57];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MyTcpSever_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MyTcpSever_t qt_meta_stringdata_MyTcpSever = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MyTcpSever"
QT_MOC_LITERAL(1, 11, 19), // "_clientDisconnected"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 7), // "qintptr"
QT_MOC_LITERAL(4, 40, 16) // "socketDescriptor"

    },
    "MyTcpSever\0_clientDisconnected\0\0qintptr\0"
    "socketDescriptor"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MyTcpSever[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   19,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,

       0        // eod
};

void MyTcpSever::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MyTcpSever *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->_clientDisconnected((*reinterpret_cast< qintptr(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MyTcpSever::staticMetaObject = { {
    QMetaObject::SuperData::link<QTcpServer::staticMetaObject>(),
    qt_meta_stringdata_MyTcpSever.data,
    qt_meta_data_MyTcpSever,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MyTcpSever::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MyTcpSever::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MyTcpSever.stringdata0))
        return static_cast<void*>(this);
    return QTcpServer::qt_metacast(_clname);
}

int MyTcpSever::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QTcpServer::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 1;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
