/****************************************************************************
** Meta object code from reading C++ file 'MessageBoxAddFriendDlg.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../MessageBoxAddFriendDlg.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MessageBoxAddFriendDlg.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MessageBoxAddFriendDlg_t {
    QByteArrayData data[12];
    char stringdata0[127];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MessageBoxAddFriendDlg_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MessageBoxAddFriendDlg_t qt_meta_stringdata_MessageBoxAddFriendDlg = {
    {
QT_MOC_LITERAL(0, 0, 22), // "MessageBoxAddFriendDlg"
QT_MOC_LITERAL(1, 23, 9), // "addFriend"
QT_MOC_LITERAL(2, 33, 0), // ""
QT_MOC_LITERAL(3, 34, 9), // "ApplyShow"
QT_MOC_LITERAL(4, 44, 12), // "OkBtnClicked"
QT_MOC_LITERAL(5, 57, 16), // "CancelBtnClicked"
QT_MOC_LITERAL(6, 74, 9), // "ShowTitle"
QT_MOC_LITERAL(7, 84, 11), // "nativeEvent"
QT_MOC_LITERAL(8, 96, 9), // "eventType"
QT_MOC_LITERAL(9, 106, 7), // "message"
QT_MOC_LITERAL(10, 114, 5), // "long*"
QT_MOC_LITERAL(11, 120, 6) // "result"

    },
    "MessageBoxAddFriendDlg\0addFriend\0\0"
    "ApplyShow\0OkBtnClicked\0CancelBtnClicked\0"
    "ShowTitle\0nativeEvent\0eventType\0message\0"
    "long*\0result"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MessageBoxAddFriendDlg[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   44,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       3,    1,   47,    2, 0x08 /* Private */,
       4,    0,   50,    2, 0x08 /* Private */,
       5,    0,   51,    2, 0x08 /* Private */,
       6,    0,   52,    2, 0x08 /* Private */,
       7,    3,   53,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Bool, QMetaType::QByteArray, QMetaType::VoidStar, 0x80000000 | 10,    8,    9,   11,

       0        // eod
};

void MessageBoxAddFriendDlg::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MessageBoxAddFriendDlg *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->addFriend((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 1: _t->ApplyShow((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 2: _t->OkBtnClicked(); break;
        case 3: _t->CancelBtnClicked(); break;
        case 4: _t->ShowTitle(); break;
        case 5: { bool _r = _t->nativeEvent((*reinterpret_cast< const QByteArray(*)>(_a[1])),(*reinterpret_cast< void*(*)>(_a[2])),(*reinterpret_cast< long*(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MessageBoxAddFriendDlg::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MessageBoxAddFriendDlg::addFriend)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MessageBoxAddFriendDlg::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_MessageBoxAddFriendDlg.data,
    qt_meta_data_MessageBoxAddFriendDlg,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MessageBoxAddFriendDlg::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MessageBoxAddFriendDlg::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MessageBoxAddFriendDlg.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int MessageBoxAddFriendDlg::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void MessageBoxAddFriendDlg::addFriend(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
