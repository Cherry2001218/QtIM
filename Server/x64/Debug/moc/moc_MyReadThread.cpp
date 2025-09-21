/****************************************************************************
** Meta object code from reading C++ file 'MyReadThread.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../MyReadThread.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MyReadThread.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MyReadThread_t {
    QByteArrayData data[78];
    char stringdata0[921];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MyReadThread_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MyReadThread_t qt_meta_stringdata_MyReadThread = {
    {
QT_MOC_LITERAL(0, 0, 12), // "MyReadThread"
QT_MOC_LITERAL(1, 13, 8), // "RegistOk"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 11), // "RegistError"
QT_MOC_LITERAL(4, 35, 7), // "LoginOk"
QT_MOC_LITERAL(5, 43, 14), // "QList<QString>"
QT_MOC_LITERAL(6, 58, 10), // "LoginError"
QT_MOC_LITERAL(7, 69, 11), // "SearchError"
QT_MOC_LITERAL(8, 81, 8), // "SearchOk"
QT_MOC_LITERAL(9, 90, 18), // "SendAddFriendApply"
QT_MOC_LITERAL(10, 109, 17), // "SendAgreeFriendOK"
QT_MOC_LITERAL(11, 127, 20), // "SendAgreeFriendError"
QT_MOC_LITERAL(12, 148, 18), // "SendWantToSendFile"
QT_MOC_LITERAL(13, 167, 16), // "SendFindChatText"
QT_MOC_LITERAL(14, 184, 19), // "QList<ListChatItem>"
QT_MOC_LITERAL(15, 204, 15), // "ReSendApplyFile"
QT_MOC_LITERAL(16, 220, 19), // "getNewFriendMessage"
QT_MOC_LITERAL(17, 240, 9), // "ThreadNum"
QT_MOC_LITERAL(18, 250, 7), // "sendUid"
QT_MOC_LITERAL(19, 258, 7), // "recvUid"
QT_MOC_LITERAL(20, 266, 12), // "sendUserName"
QT_MOC_LITERAL(21, 279, 12), // "recvUserName"
QT_MOC_LITERAL(22, 292, 8), // "chatText"
QT_MOC_LITERAL(23, 301, 11), // "getFileSend"
QT_MOC_LITERAL(24, 313, 2), // "id"
QT_MOC_LITERAL(25, 316, 8), // "FileSize"
QT_MOC_LITERAL(26, 325, 4), // "nLen"
QT_MOC_LITERAL(27, 330, 8), // "username"
QT_MOC_LITERAL(28, 339, 8), // "fileName"
QT_MOC_LITERAL(29, 348, 5), // "szBuf"
QT_MOC_LITERAL(30, 354, 20), // "sendSomeDeleteFriend"
QT_MOC_LITERAL(31, 375, 12), // "SendUserName"
QT_MOC_LITERAL(32, 388, 12), // "RecvUserName"
QT_MOC_LITERAL(33, 401, 14), // "SendWantSaying"
QT_MOC_LITERAL(34, 416, 17), // "QList<SAYINGWANT>"
QT_MOC_LITERAL(35, 434, 13), // "SendAddSaying"
QT_MOC_LITERAL(36, 448, 10), // "QList<int>"
QT_MOC_LITERAL(37, 459, 4), // "name"
QT_MOC_LITERAL(38, 464, 4), // "text"
QT_MOC_LITERAL(39, 469, 11), // "CreateCrowd"
QT_MOC_LITERAL(40, 481, 9), // "FindCrowd"
QT_MOC_LITERAL(41, 491, 11), // "NoFindCorwd"
QT_MOC_LITERAL(42, 503, 13), // "WantJoinCrowd"
QT_MOC_LITERAL(43, 517, 19), // "WantGetCrowdHistory"
QT_MOC_LITERAL(44, 537, 9), // "threadNum"
QT_MOC_LITERAL(45, 547, 5), // "thing"
QT_MOC_LITERAL(46, 553, 10), // "friendList"
QT_MOC_LITERAL(47, 564, 20), // "QList<ListCrowdItem>"
QT_MOC_LITERAL(48, 585, 8), // "chatList"
QT_MOC_LITERAL(49, 594, 13), // "SendCrowdText"
QT_MOC_LITERAL(50, 608, 10), // "userIDList"
QT_MOC_LITERAL(51, 619, 9), // "crowdName"
QT_MOC_LITERAL(52, 629, 8), // "sendName"
QT_MOC_LITERAL(53, 638, 14), // "WantJoinCrowd1"
QT_MOC_LITERAL(54, 653, 8), // "userName"
QT_MOC_LITERAL(55, 662, 15), // "WantCrowdDetail"
QT_MOC_LITERAL(56, 678, 3), // "cid"
QT_MOC_LITERAL(57, 682, 13), // "MyDeleteCrowd"
QT_MOC_LITERAL(58, 696, 5), // "cname"
QT_MOC_LITERAL(59, 702, 11), // "DeleteCrowd"
QT_MOC_LITERAL(60, 714, 5), // "cName"
QT_MOC_LITERAL(61, 720, 13), // "MyUpdateThing"
QT_MOC_LITERAL(62, 734, 13), // "GetUserDetail"
QT_MOC_LITERAL(63, 748, 18), // "SomeUserUpdateName"
QT_MOC_LITERAL(64, 767, 8), // "UserList"
QT_MOC_LITERAL(65, 776, 8), // "old_name"
QT_MOC_LITERAL(66, 785, 11), // "update_name"
QT_MOC_LITERAL(67, 797, 23), // "SomeUserCrowdUpdateName"
QT_MOC_LITERAL(68, 821, 9), // "corwdName"
QT_MOC_LITERAL(69, 831, 12), // "UpdateMyName"
QT_MOC_LITERAL(70, 844, 17), // "UpdateMyNameError"
QT_MOC_LITERAL(71, 862, 10), // "GetPicSend"
QT_MOC_LITERAL(72, 873, 3), // "uid"
QT_MOC_LITERAL(73, 877, 8), // "FileName"
QT_MOC_LITERAL(74, 886, 7), // "FileLen"
QT_MOC_LITERAL(75, 894, 5), // "qbyte"
QT_MOC_LITERAL(76, 900, 16), // "ReSendLoginError"
QT_MOC_LITERAL(77, 917, 3) // "str"

    },
    "MyReadThread\0RegistOk\0\0RegistError\0"
    "LoginOk\0QList<QString>\0LoginError\0"
    "SearchError\0SearchOk\0SendAddFriendApply\0"
    "SendAgreeFriendOK\0SendAgreeFriendError\0"
    "SendWantToSendFile\0SendFindChatText\0"
    "QList<ListChatItem>\0ReSendApplyFile\0"
    "getNewFriendMessage\0ThreadNum\0sendUid\0"
    "recvUid\0sendUserName\0recvUserName\0"
    "chatText\0getFileSend\0id\0FileSize\0nLen\0"
    "username\0fileName\0szBuf\0sendSomeDeleteFriend\0"
    "SendUserName\0RecvUserName\0SendWantSaying\0"
    "QList<SAYINGWANT>\0SendAddSaying\0"
    "QList<int>\0name\0text\0CreateCrowd\0"
    "FindCrowd\0NoFindCorwd\0WantJoinCrowd\0"
    "WantGetCrowdHistory\0threadNum\0thing\0"
    "friendList\0QList<ListCrowdItem>\0"
    "chatList\0SendCrowdText\0userIDList\0"
    "crowdName\0sendName\0WantJoinCrowd1\0"
    "userName\0WantCrowdDetail\0cid\0MyDeleteCrowd\0"
    "cname\0DeleteCrowd\0cName\0MyUpdateThing\0"
    "GetUserDetail\0SomeUserUpdateName\0"
    "UserList\0old_name\0update_name\0"
    "SomeUserCrowdUpdateName\0corwdName\0"
    "UpdateMyName\0UpdateMyNameError\0"
    "GetPicSend\0uid\0FileName\0FileLen\0qbyte\0"
    "ReSendLoginError\0str"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MyReadThread[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      35,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      34,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,  189,    2, 0x06 /* Public */,
       3,    2,  194,    2, 0x06 /* Public */,
       4,    4,  199,    2, 0x06 /* Public */,
       6,    2,  208,    2, 0x06 /* Public */,
       7,    2,  213,    2, 0x06 /* Public */,
       8,    3,  218,    2, 0x06 /* Public */,
       9,    3,  225,    2, 0x06 /* Public */,
      10,    3,  232,    2, 0x06 /* Public */,
      11,    3,  239,    2, 0x06 /* Public */,
      12,    5,  246,    2, 0x06 /* Public */,
      13,    2,  257,    2, 0x06 /* Public */,
      15,    4,  262,    2, 0x06 /* Public */,
      16,    6,  271,    2, 0x06 /* Public */,
      23,    7,  284,    2, 0x06 /* Public */,
      30,    3,  299,    2, 0x06 /* Public */,
      33,    2,  306,    2, 0x06 /* Public */,
      35,    3,  311,    2, 0x06 /* Public */,
      39,    3,  318,    2, 0x06 /* Public */,
      40,    3,  325,    2, 0x06 /* Public */,
      41,    1,  332,    2, 0x06 /* Public */,
      42,    2,  335,    2, 0x06 /* Public */,
      43,    5,  340,    2, 0x06 /* Public */,
      49,    4,  351,    2, 0x06 /* Public */,
      53,    3,  360,    2, 0x06 /* Public */,
      55,    4,  367,    2, 0x06 /* Public */,
      57,    2,  376,    2, 0x06 /* Public */,
      59,    3,  381,    2, 0x06 /* Public */,
      61,    3,  388,    2, 0x06 /* Public */,
      62,    4,  395,    2, 0x06 /* Public */,
      63,    3,  404,    2, 0x06 /* Public */,
      67,    4,  411,    2, 0x06 /* Public */,
      69,    2,  420,    2, 0x06 /* Public */,
      70,    1,  425,    2, 0x06 /* Public */,
      71,    7,  428,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      76,    2,  443,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, 0x80000000 | 5, 0x80000000 | 5,    2,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, 0x80000000 | 5,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::QString,    2,    2,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 14,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString,    2,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::QString,   17,   18,   19,   20,   21,   22,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::QString,   24,   18,   25,   26,   27,   28,   29,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,   24,   31,   32,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 34,    2,    2,
    QMetaType::Void, 0x80000000 | 36, QMetaType::QString, QMetaType::QString,    2,   37,   38,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,    2,    2,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString, 0x80000000 | 5, 0x80000000 | 47,   44,   37,   45,   46,   48,
    QMetaType::Void, 0x80000000 | 36, QMetaType::QString, QMetaType::QString, QMetaType::QString,   50,   51,   52,   38,
    QMetaType::Void, 0x80000000 | 36, QMetaType::QString, QMetaType::QString,   50,   54,   51,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::QString,   44,   56,   37,   45,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   44,   58,
    QMetaType::Void, 0x80000000 | 36, QMetaType::QString, QMetaType::QString,   50,   54,   60,
    QMetaType::Void, 0x80000000 | 36, QMetaType::QString, QMetaType::QString,   44,   58,   45,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString,    2,    2,    2,    2,
    QMetaType::Void, 0x80000000 | 36, QMetaType::QString, QMetaType::QString,   64,   65,   66,
    QMetaType::Void, 0x80000000 | 36, QMetaType::QString, QMetaType::QString, QMetaType::QString,   64,   68,   65,   66,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, QMetaType::Int, QMetaType::Int, QMetaType::QByteArray,   24,   72,   37,   73,   74,   26,   75,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   17,   77,

       0        // eod
};

void MyReadThread::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MyReadThread *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->RegistOk((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 1: _t->RegistError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 2: _t->LoginOk((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QList<QString>(*)>(_a[3])),(*reinterpret_cast< QList<QString>(*)>(_a[4]))); break;
        case 3: _t->LoginError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 4: _t->SearchError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 5: _t->SearchOk((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 6: _t->SendAddFriendApply((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 7: _t->SendAgreeFriendOK((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QList<QString>(*)>(_a[3]))); break;
        case 8: _t->SendAgreeFriendError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 9: _t->SendWantToSendFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5]))); break;
        case 10: _t->SendFindChatText((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QList<ListChatItem>(*)>(_a[2]))); break;
        case 11: _t->ReSendApplyFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 12: _t->getNewFriendMessage((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< QString(*)>(_a[6]))); break;
        case 13: _t->getFileSend((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< int(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< QString(*)>(_a[6])),(*reinterpret_cast< QString(*)>(_a[7]))); break;
        case 14: _t->sendSomeDeleteFriend((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 15: _t->SendWantSaying((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QList<SAYINGWANT>(*)>(_a[2]))); break;
        case 16: _t->SendAddSaying((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 17: _t->CreateCrowd((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 18: _t->FindCrowd((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 19: _t->NoFindCorwd((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 20: _t->WantJoinCrowd((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 21: _t->WantGetCrowdHistory((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QList<QString>(*)>(_a[4])),(*reinterpret_cast< QList<ListCrowdItem>(*)>(_a[5]))); break;
        case 22: _t->SendCrowdText((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 23: _t->WantJoinCrowd1((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 24: _t->WantCrowdDetail((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 25: _t->MyDeleteCrowd((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 26: _t->DeleteCrowd((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 27: _t->MyUpdateThing((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 28: _t->GetUserDetail((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 29: _t->SomeUserUpdateName((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 30: _t->SomeUserCrowdUpdateName((*reinterpret_cast< QList<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 31: _t->UpdateMyName((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 32: _t->UpdateMyNameError((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 33: _t->GetPicSend((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< int(*)>(_a[5])),(*reinterpret_cast< int(*)>(_a[6])),(*reinterpret_cast< QByteArray(*)>(_a[7]))); break;
        case 34: _t->ReSendLoginError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 3:
            case 2:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        case 7:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 2:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        case 16:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 21:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 3:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        case 22:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 23:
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
        case 27:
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
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MyReadThread::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::RegistOk)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::RegistError)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString , QList<QString> , QList<QString> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::LoginOk)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::LoginError)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SearchError)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SearchOk)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendAddFriendApply)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , QList<QString> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendAgreeFriendOK)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendAgreeFriendError)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendWantToSendFile)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QList<ListChatItem> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendFindChatText)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::ReSendApplyFile)) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , int , QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::getNewFriendMessage)) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , int , int , QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::getFileSend)) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::sendSomeDeleteFriend)) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QList<SAYINGWANT> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendWantSaying)) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<int> , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendAddSaying)) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::CreateCrowd)) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::FindCrowd)) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::NoFindCorwd)) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::WantJoinCrowd)) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString , QString , QList<QString> , QList<ListCrowdItem> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::WantGetCrowdHistory)) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<int> , QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendCrowdText)) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<int> , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::WantJoinCrowd1)) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::WantCrowdDetail)) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::MyDeleteCrowd)) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<int> , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::DeleteCrowd)) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<int> , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::MyUpdateThing)) {
                *result = 27;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::GetUserDetail)) {
                *result = 28;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<int> , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SomeUserUpdateName)) {
                *result = 29;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<int> , QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SomeUserCrowdUpdateName)) {
                *result = 30;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateMyName)) {
                *result = 31;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateMyNameError)) {
                *result = 32;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , QString , QString , int , int , QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::GetPicSend)) {
                *result = 33;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MyReadThread::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_MyReadThread.data,
    qt_meta_data_MyReadThread,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MyReadThread::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MyReadThread::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MyReadThread.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MyReadThread::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 35)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 35;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 35)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 35;
    }
    return _id;
}

// SIGNAL 0
void MyReadThread::RegistOk(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void MyReadThread::RegistError(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void MyReadThread::LoginOk(int _t1, QString _t2, QList<QString> _t3, QList<QString> _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void MyReadThread::LoginError(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void MyReadThread::SearchError(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void MyReadThread::SearchOk(int _t1, int _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void MyReadThread::SendAddFriendApply(int _t1, int _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void MyReadThread::SendAgreeFriendOK(int _t1, int _t2, QList<QString> _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void MyReadThread::SendAgreeFriendError(int _t1, int _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void MyReadThread::SendWantToSendFile(int _t1, int _t2, QString _t3, QString _t4, QString _t5)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void MyReadThread::SendFindChatText(int _t1, QList<ListChatItem> _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void MyReadThread::ReSendApplyFile(int _t1, int _t2, QString _t3, QString _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void MyReadThread::getNewFriendMessage(int _t1, int _t2, int _t3, QString _t4, QString _t5, QString _t6)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t6))) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

// SIGNAL 13
void MyReadThread::getFileSend(int _t1, int _t2, int _t3, int _t4, QString _t5, QString _t6, QString _t7)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t6))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t7))) };
    QMetaObject::activate(this, &staticMetaObject, 13, _a);
}

// SIGNAL 14
void MyReadThread::sendSomeDeleteFriend(int _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 14, _a);
}

// SIGNAL 15
void MyReadThread::SendWantSaying(int _t1, QList<SAYINGWANT> _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 15, _a);
}

// SIGNAL 16
void MyReadThread::SendAddSaying(QList<int> _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}

// SIGNAL 17
void MyReadThread::CreateCrowd(int _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 17, _a);
}

// SIGNAL 18
void MyReadThread::FindCrowd(int _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 18, _a);
}

// SIGNAL 19
void MyReadThread::NoFindCorwd(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 19, _a);
}

// SIGNAL 20
void MyReadThread::WantJoinCrowd(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 20, _a);
}

// SIGNAL 21
void MyReadThread::WantGetCrowdHistory(int _t1, QString _t2, QString _t3, QList<QString> _t4, QList<ListCrowdItem> _t5)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))) };
    QMetaObject::activate(this, &staticMetaObject, 21, _a);
}

// SIGNAL 22
void MyReadThread::SendCrowdText(QList<int> _t1, QString _t2, QString _t3, QString _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 22, _a);
}

// SIGNAL 23
void MyReadThread::WantJoinCrowd1(QList<int> _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 23, _a);
}

// SIGNAL 24
void MyReadThread::WantCrowdDetail(int _t1, QString _t2, QString _t3, QString _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 24, _a);
}

// SIGNAL 25
void MyReadThread::MyDeleteCrowd(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 25, _a);
}

// SIGNAL 26
void MyReadThread::DeleteCrowd(QList<int> _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 26, _a);
}

// SIGNAL 27
void MyReadThread::MyUpdateThing(QList<int> _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 27, _a);
}

// SIGNAL 28
void MyReadThread::GetUserDetail(int _t1, int _t2, QString _t3, QString _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 28, _a);
}

// SIGNAL 29
void MyReadThread::SomeUserUpdateName(QList<int> _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 29, _a);
}

// SIGNAL 30
void MyReadThread::SomeUserCrowdUpdateName(QList<int> _t1, QString _t2, QString _t3, QString _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 30, _a);
}

// SIGNAL 31
void MyReadThread::UpdateMyName(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 31, _a);
}

// SIGNAL 32
void MyReadThread::UpdateMyNameError(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 32, _a);
}

// SIGNAL 33
void MyReadThread::GetPicSend(int _t1, int _t2, QString _t3, QString _t4, int _t5, int _t6, QByteArray _t7)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t6))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t7))) };
    QMetaObject::activate(this, &staticMetaObject, 33, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
