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
    QByteArrayData data[75];
    char stringdata0[840];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MyReadThread_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MyReadThread_t qt_meta_stringdata_MyReadThread = {
    {
QT_MOC_LITERAL(0, 0, 12), // "MyReadThread"
QT_MOC_LITERAL(1, 13, 16), // "UpdateFriendList"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 14), // "SendLoginError"
QT_MOC_LITERAL(4, 46, 7), // "message"
QT_MOC_LITERAL(5, 54, 11), // "SendLoginOk"
QT_MOC_LITERAL(6, 66, 10), // "ApplyChat1"
QT_MOC_LITERAL(7, 77, 14), // "QList<QString>"
QT_MOC_LITERAL(8, 92, 8), // "SendName"
QT_MOC_LITERAL(9, 101, 8), // "RecvName"
QT_MOC_LITERAL(10, 110, 8), // "chatText"
QT_MOC_LITERAL(11, 119, 15), // "SendRegistError"
QT_MOC_LITERAL(12, 135, 12), // "SendRegistOk"
QT_MOC_LITERAL(13, 148, 11), // "getFileSend"
QT_MOC_LITERAL(14, 160, 2), // "id"
QT_MOC_LITERAL(15, 163, 8), // "FileSize"
QT_MOC_LITERAL(16, 172, 4), // "nLen"
QT_MOC_LITERAL(17, 177, 8), // "username"
QT_MOC_LITERAL(18, 186, 8), // "fileName"
QT_MOC_LITERAL(19, 195, 5), // "char*"
QT_MOC_LITERAL(20, 201, 5), // "szBuf"
QT_MOC_LITERAL(21, 207, 12), // "SendSearchOk"
QT_MOC_LITERAL(22, 220, 3), // "uid"
QT_MOC_LITERAL(23, 224, 8), // "userName"
QT_MOC_LITERAL(24, 233, 15), // "SendSearchError"
QT_MOC_LITERAL(25, 249, 9), // "HaveApply"
QT_MOC_LITERAL(26, 259, 12), // "gotoApplyDlg"
QT_MOC_LITERAL(27, 272, 19), // "getNewFriendMessage"
QT_MOC_LITERAL(28, 292, 12), // "sendUserName"
QT_MOC_LITERAL(29, 305, 12), // "recvUserName"
QT_MOC_LITERAL(30, 318, 18), // "WantToSendFileRecv"
QT_MOC_LITERAL(31, 337, 9), // "AgreeFile"
QT_MOC_LITERAL(32, 347, 12), // "DisAgreeFile"
QT_MOC_LITERAL(33, 360, 14), // "ToDeleteFriend"
QT_MOC_LITERAL(34, 375, 17), // "RecveDeleteFriend"
QT_MOC_LITERAL(35, 393, 10), // "RecvSaying"
QT_MOC_LITERAL(36, 404, 8), // "nameList"
QT_MOC_LITERAL(37, 413, 10), // "sayingList"
QT_MOC_LITERAL(38, 424, 11), // "AddMySaying"
QT_MOC_LITERAL(39, 436, 4), // "nNum"
QT_MOC_LITERAL(40, 441, 4), // "name"
QT_MOC_LITERAL(41, 446, 4), // "text"
QT_MOC_LITERAL(42, 451, 11), // "CreateCrowd"
QT_MOC_LITERAL(43, 463, 9), // "RecvCrowd"
QT_MOC_LITERAL(44, 473, 11), // "RecvNoCrowd"
QT_MOC_LITERAL(45, 485, 13), // "RecvJoinCrowd"
QT_MOC_LITERAL(46, 499, 15), // "GetCrowdHistory"
QT_MOC_LITERAL(47, 515, 5), // "thing"
QT_MOC_LITERAL(48, 521, 10), // "FriendList"
QT_MOC_LITERAL(49, 532, 16), // "ChatuserNameList"
QT_MOC_LITERAL(50, 549, 12), // "chatTextList"
QT_MOC_LITERAL(51, 562, 13), // "SendCrowdText"
QT_MOC_LITERAL(52, 576, 14), // "RecvJoinCrowd1"
QT_MOC_LITERAL(53, 591, 9), // "crowdName"
QT_MOC_LITERAL(54, 601, 11), // "addUserName"
QT_MOC_LITERAL(55, 613, 14), // "WantReadThread"
QT_MOC_LITERAL(56, 628, 3), // "cid"
QT_MOC_LITERAL(57, 632, 5), // "cname"
QT_MOC_LITERAL(58, 638, 13), // "MyDeleteCrowd"
QT_MOC_LITERAL(59, 652, 15), // "SomeDeleteCrowd"
QT_MOC_LITERAL(60, 668, 11), // "UpdateThing"
QT_MOC_LITERAL(61, 680, 5), // "cName"
QT_MOC_LITERAL(62, 686, 6), // "cThing"
QT_MOC_LITERAL(63, 693, 14), // "ShowUserDetail"
QT_MOC_LITERAL(64, 708, 8), // "password"
QT_MOC_LITERAL(65, 717, 15), // "UpdateOtherName"
QT_MOC_LITERAL(66, 733, 8), // "old_name"
QT_MOC_LITERAL(67, 742, 8), // "new_name"
QT_MOC_LITERAL(68, 751, 15), // "UpdateCrowdName"
QT_MOC_LITERAL(69, 767, 16), // "UpdateUserDetail"
QT_MOC_LITERAL(70, 784, 19), // "UpdateCrowdUserName"
QT_MOC_LITERAL(71, 804, 11), // "UpdateError"
QT_MOC_LITERAL(72, 816, 9), // "ChangePic"
QT_MOC_LITERAL(73, 826, 7), // "ShowImg"
QT_MOC_LITERAL(74, 834, 5) // "image"

    },
    "MyReadThread\0UpdateFriendList\0\0"
    "SendLoginError\0message\0SendLoginOk\0"
    "ApplyChat1\0QList<QString>\0SendName\0"
    "RecvName\0chatText\0SendRegistError\0"
    "SendRegistOk\0getFileSend\0id\0FileSize\0"
    "nLen\0username\0fileName\0char*\0szBuf\0"
    "SendSearchOk\0uid\0userName\0SendSearchError\0"
    "HaveApply\0gotoApplyDlg\0getNewFriendMessage\0"
    "sendUserName\0recvUserName\0WantToSendFileRecv\0"
    "AgreeFile\0DisAgreeFile\0ToDeleteFriend\0"
    "RecveDeleteFriend\0RecvSaying\0nameList\0"
    "sayingList\0AddMySaying\0nNum\0name\0text\0"
    "CreateCrowd\0RecvCrowd\0RecvNoCrowd\0"
    "RecvJoinCrowd\0GetCrowdHistory\0thing\0"
    "FriendList\0ChatuserNameList\0chatTextList\0"
    "SendCrowdText\0RecvJoinCrowd1\0crowdName\0"
    "addUserName\0WantReadThread\0cid\0cname\0"
    "MyDeleteCrowd\0SomeDeleteCrowd\0UpdateThing\0"
    "cName\0cThing\0ShowUserDetail\0password\0"
    "UpdateOtherName\0old_name\0new_name\0"
    "UpdateCrowdName\0UpdateUserDetail\0"
    "UpdateCrowdUserName\0UpdateError\0"
    "ChangePic\0ShowImg\0image"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MyReadThread[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      38,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      38,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  204,    2, 0x06 /* Public */,
       3,    1,  205,    2, 0x06 /* Public */,
       5,    0,  208,    2, 0x06 /* Public */,
       6,    3,  209,    2, 0x06 /* Public */,
      11,    1,  216,    2, 0x06 /* Public */,
      12,    1,  219,    2, 0x06 /* Public */,
      13,    6,  222,    2, 0x06 /* Public */,
      21,    2,  235,    2, 0x06 /* Public */,
      24,    1,  240,    2, 0x06 /* Public */,
      25,    1,  243,    2, 0x06 /* Public */,
      26,    0,  246,    2, 0x06 /* Public */,
      27,    3,  247,    2, 0x06 /* Public */,
      30,    3,  254,    2, 0x06 /* Public */,
      31,    1,  261,    2, 0x06 /* Public */,
      32,    1,  264,    2, 0x06 /* Public */,
      33,    1,  267,    2, 0x06 /* Public */,
      34,    1,  270,    2, 0x06 /* Public */,
      35,    2,  273,    2, 0x06 /* Public */,
      38,    3,  278,    2, 0x06 /* Public */,
      42,    2,  285,    2, 0x06 /* Public */,
      43,    2,  290,    2, 0x06 /* Public */,
      44,    0,  295,    2, 0x06 /* Public */,
      45,    1,  296,    2, 0x06 /* Public */,
      46,    5,  299,    2, 0x06 /* Public */,
      51,    3,  310,    2, 0x06 /* Public */,
      52,    2,  317,    2, 0x06 /* Public */,
      55,    3,  322,    2, 0x06 /* Public */,
      58,    0,  329,    2, 0x06 /* Public */,
      59,    2,  330,    2, 0x06 /* Public */,
      60,    2,  335,    2, 0x06 /* Public */,
      63,    3,  340,    2, 0x06 /* Public */,
      65,    2,  347,    2, 0x06 /* Public */,
      68,    3,  352,    2, 0x06 /* Public */,
      69,    2,  359,    2, 0x06 /* Public */,
      70,    3,  364,    2, 0x06 /* Public */,
      71,    0,  371,    2, 0x06 /* Public */,
      72,    0,  372,    2, 0x06 /* Public */,
      73,    2,  373,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7, 0x80000000 | 7, 0x80000000 | 7,    8,    9,   10,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::QString, QMetaType::QString, 0x80000000 | 19,   14,   15,   16,   17,   18,   20,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   22,   23,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,   28,   29,   10,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,   28,   29,   10,
    QMetaType::Void, QMetaType::QString,   23,
    QMetaType::Void, QMetaType::QString,   23,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, 0x80000000 | 7, 0x80000000 | 7,   36,   37,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,   39,   40,   41,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   22,   40,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   22,   40,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   40,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 7, 0x80000000 | 7, 0x80000000 | 7,   40,   47,   48,   49,   50,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,   28,   29,   10,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   53,   54,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,   56,   57,   47,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   23,   53,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   61,   62,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,   22,   40,   64,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   66,   67,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,   53,   66,   67,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   66,   67,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,   53,   66,   67,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QImage,   28,   74,

       0        // eod
};

void MyReadThread::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MyReadThread *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->UpdateFriendList(); break;
        case 1: _t->SendLoginError((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 2: _t->SendLoginOk(); break;
        case 3: _t->ApplyChat1((*reinterpret_cast< QList<QString>(*)>(_a[1])),(*reinterpret_cast< QList<QString>(*)>(_a[2])),(*reinterpret_cast< QList<QString>(*)>(_a[3]))); break;
        case 4: _t->SendRegistError((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 5: _t->SendRegistOk((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 6: _t->getFileSend((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< char*(*)>(_a[6]))); break;
        case 7: _t->SendSearchOk((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 8: _t->SendSearchError((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 9: _t->HaveApply((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 10: _t->gotoApplyDlg(); break;
        case 11: _t->getNewFriendMessage((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 12: _t->WantToSendFileRecv((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 13: _t->AgreeFile((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 14: _t->DisAgreeFile((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 15: _t->ToDeleteFriend((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 16: _t->RecveDeleteFriend((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 17: _t->RecvSaying((*reinterpret_cast< QList<QString>(*)>(_a[1])),(*reinterpret_cast< QList<QString>(*)>(_a[2]))); break;
        case 18: _t->AddMySaying((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 19: _t->CreateCrowd((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 20: _t->RecvCrowd((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 21: _t->RecvNoCrowd(); break;
        case 22: _t->RecvJoinCrowd((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 23: _t->GetCrowdHistory((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QList<QString>(*)>(_a[3])),(*reinterpret_cast< QList<QString>(*)>(_a[4])),(*reinterpret_cast< QList<QString>(*)>(_a[5]))); break;
        case 24: _t->SendCrowdText((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 25: _t->RecvJoinCrowd1((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 26: _t->WantReadThread((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 27: _t->MyDeleteCrowd(); break;
        case 28: _t->SomeDeleteCrowd((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 29: _t->UpdateThing((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 30: _t->ShowUserDetail((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 31: _t->UpdateOtherName((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 32: _t->UpdateCrowdName((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 33: _t->UpdateUserDetail((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 34: _t->UpdateCrowdUserName((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 35: _t->UpdateError(); break;
        case 36: _t->ChangePic(); break;
        case 37: _t->ShowImg((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QImage(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 2:
            case 1:
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        case 17:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 1:
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        case 23:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 4:
            case 3:
            case 2:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QString> >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MyReadThread::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateFriendList)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendLoginError)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendLoginOk)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<QString> , QList<QString> , QList<QString> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::ApplyChat1)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendRegistError)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendRegistOk)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , int , int , QString , QString , char * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::getFileSend)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendSearchOk)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendSearchError)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::HaveApply)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::gotoApplyDlg)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::getNewFriendMessage)) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::WantToSendFileRecv)) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::AgreeFile)) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::DisAgreeFile)) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::ToDeleteFriend)) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::RecveDeleteFriend)) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QList<QString> , QList<QString> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::RecvSaying)) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::AddMySaying)) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::CreateCrowd)) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::RecvCrowd)) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::RecvNoCrowd)) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::RecvJoinCrowd)) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString , QList<QString> , QList<QString> , QList<QString> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::GetCrowdHistory)) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SendCrowdText)) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::RecvJoinCrowd1)) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::WantReadThread)) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::MyDeleteCrowd)) {
                *result = 27;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::SomeDeleteCrowd)) {
                *result = 28;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateThing)) {
                *result = 29;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(int , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::ShowUserDetail)) {
                *result = 30;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateOtherName)) {
                *result = 31;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateCrowdName)) {
                *result = 32;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateUserDetail)) {
                *result = 33;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateCrowdUserName)) {
                *result = 34;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::UpdateError)) {
                *result = 35;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::ChangePic)) {
                *result = 36;
                return;
            }
        }
        {
            using _t = void (MyReadThread::*)(QString , QImage );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MyReadThread::ShowImg)) {
                *result = 37;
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
        if (_id < 38)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 38;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 38)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 38;
    }
    return _id;
}

// SIGNAL 0
void MyReadThread::UpdateFriendList()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MyReadThread::SendLoginError(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void MyReadThread::SendLoginOk()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MyReadThread::ApplyChat1(QList<QString> _t1, QList<QString> _t2, QList<QString> _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void MyReadThread::SendRegistError(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void MyReadThread::SendRegistOk(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void MyReadThread::getFileSend(int _t1, int _t2, int _t3, QString _t4, QString _t5, char * _t6)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t6))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void MyReadThread::SendSearchOk(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void MyReadThread::SendSearchError(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void MyReadThread::HaveApply(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void MyReadThread::gotoApplyDlg()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void MyReadThread::getNewFriendMessage(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void MyReadThread::WantToSendFileRecv(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

// SIGNAL 13
void MyReadThread::AgreeFile(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 13, _a);
}

// SIGNAL 14
void MyReadThread::DisAgreeFile(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 14, _a);
}

// SIGNAL 15
void MyReadThread::ToDeleteFriend(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 15, _a);
}

// SIGNAL 16
void MyReadThread::RecveDeleteFriend(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}

// SIGNAL 17
void MyReadThread::RecvSaying(QList<QString> _t1, QList<QString> _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 17, _a);
}

// SIGNAL 18
void MyReadThread::AddMySaying(int _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 18, _a);
}

// SIGNAL 19
void MyReadThread::CreateCrowd(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 19, _a);
}

// SIGNAL 20
void MyReadThread::RecvCrowd(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 20, _a);
}

// SIGNAL 21
void MyReadThread::RecvNoCrowd()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void MyReadThread::RecvJoinCrowd(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 22, _a);
}

// SIGNAL 23
void MyReadThread::GetCrowdHistory(QString _t1, QString _t2, QList<QString> _t3, QList<QString> _t4, QList<QString> _t5)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))) };
    QMetaObject::activate(this, &staticMetaObject, 23, _a);
}

// SIGNAL 24
void MyReadThread::SendCrowdText(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 24, _a);
}

// SIGNAL 25
void MyReadThread::RecvJoinCrowd1(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 25, _a);
}

// SIGNAL 26
void MyReadThread::WantReadThread(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 26, _a);
}

// SIGNAL 27
void MyReadThread::MyDeleteCrowd()
{
    QMetaObject::activate(this, &staticMetaObject, 27, nullptr);
}

// SIGNAL 28
void MyReadThread::SomeDeleteCrowd(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 28, _a);
}

// SIGNAL 29
void MyReadThread::UpdateThing(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 29, _a);
}

// SIGNAL 30
void MyReadThread::ShowUserDetail(int _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 30, _a);
}

// SIGNAL 31
void MyReadThread::UpdateOtherName(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 31, _a);
}

// SIGNAL 32
void MyReadThread::UpdateCrowdName(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 32, _a);
}

// SIGNAL 33
void MyReadThread::UpdateUserDetail(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 33, _a);
}

// SIGNAL 34
void MyReadThread::UpdateCrowdUserName(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 34, _a);
}

// SIGNAL 35
void MyReadThread::UpdateError()
{
    QMetaObject::activate(this, &staticMetaObject, 35, nullptr);
}

// SIGNAL 36
void MyReadThread::ChangePic()
{
    QMetaObject::activate(this, &staticMetaObject, 36, nullptr);
}

// SIGNAL 37
void MyReadThread::ShowImg(QString _t1, QImage _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 37, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
