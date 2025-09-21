/****************************************************************************
** Meta object code from reading C++ file 'QAddCrowd.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../QAddCrowd.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QAddCrowd.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QAddCrowd_t {
    QByteArrayData data[12];
    char stringdata0[129];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QAddCrowd_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QAddCrowd_t qt_meta_stringdata_QAddCrowd = {
    {
QT_MOC_LITERAL(0, 0, 9), // "QAddCrowd"
QT_MOC_LITERAL(1, 10, 23), // "SearchForUserBtnClicked"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 14), // "SearchOkResult"
QT_MOC_LITERAL(4, 50, 4), // "nUid"
QT_MOC_LITERAL(5, 55, 8), // "userName"
QT_MOC_LITERAL(6, 64, 9), // "RecvCrowd"
QT_MOC_LITERAL(7, 74, 3), // "uid"
QT_MOC_LITERAL(8, 78, 4), // "name"
QT_MOC_LITERAL(9, 83, 16), // "AddFriendClicked"
QT_MOC_LITERAL(10, 100, 16), // "CancelBtnClicked"
QT_MOC_LITERAL(11, 117, 11) // "RecvNoCrowd"

    },
    "QAddCrowd\0SearchForUserBtnClicked\0\0"
    "SearchOkResult\0nUid\0userName\0RecvCrowd\0"
    "uid\0name\0AddFriendClicked\0CancelBtnClicked\0"
    "RecvNoCrowd"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QAddCrowd[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   44,    2, 0x08 /* Private */,
       3,    2,   45,    2, 0x08 /* Private */,
       6,    2,   50,    2, 0x08 /* Private */,
       9,    0,   55,    2, 0x08 /* Private */,
      10,    0,   56,    2, 0x08 /* Private */,
      11,    0,   57,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    4,    5,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    7,    8,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void QAddCrowd::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QAddCrowd *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->SearchForUserBtnClicked(); break;
        case 1: _t->SearchOkResult((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 2: _t->RecvCrowd((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 3: _t->AddFriendClicked(); break;
        case 4: _t->CancelBtnClicked(); break;
        case 5: _t->RecvNoCrowd(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QAddCrowd::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_QAddCrowd.data,
    qt_meta_data_QAddCrowd,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QAddCrowd::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QAddCrowd::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QAddCrowd.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int QAddCrowd::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
