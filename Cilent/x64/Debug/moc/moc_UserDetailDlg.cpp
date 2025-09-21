/****************************************************************************
** Meta object code from reading C++ file 'UserDetailDlg.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../UserDetailDlg.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'UserDetailDlg.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_UserDetailDlg_t {
    QByteArrayData data[17];
    char stringdata0[178];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_UserDetailDlg_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_UserDetailDlg_t qt_meta_stringdata_UserDetailDlg = {
    {
QT_MOC_LITERAL(0, 0, 13), // "UserDetailDlg"
QT_MOC_LITERAL(1, 14, 14), // "ShowUserDetail"
QT_MOC_LITERAL(2, 29, 0), // ""
QT_MOC_LITERAL(3, 30, 3), // "uid"
QT_MOC_LITERAL(4, 34, 4), // "name"
QT_MOC_LITERAL(5, 39, 8), // "password"
QT_MOC_LITERAL(6, 48, 14), // "ClickCancelBtn"
QT_MOC_LITERAL(7, 63, 13), // "InputPassWord"
QT_MOC_LITERAL(8, 77, 13), // "InputUserName"
QT_MOC_LITERAL(9, 91, 12), // "UpdateDetail"
QT_MOC_LITERAL(10, 104, 10), // "closeEvent"
QT_MOC_LITERAL(11, 115, 12), // "QCloseEvent*"
QT_MOC_LITERAL(12, 128, 5), // "event"
QT_MOC_LITERAL(13, 134, 11), // "SendClicked"
QT_MOC_LITERAL(14, 146, 11), // "UpdateError"
QT_MOC_LITERAL(15, 158, 9), // "gotoImage"
QT_MOC_LITERAL(16, 168, 9) // "changePic"

    },
    "UserDetailDlg\0ShowUserDetail\0\0uid\0"
    "name\0password\0ClickCancelBtn\0InputPassWord\0"
    "InputUserName\0UpdateDetail\0closeEvent\0"
    "QCloseEvent*\0event\0SendClicked\0"
    "UpdateError\0gotoImage\0changePic"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_UserDetailDlg[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    3,   64,    2, 0x0a /* Public */,
       6,    0,   71,    2, 0x0a /* Public */,
       7,    0,   72,    2, 0x0a /* Public */,
       8,    0,   73,    2, 0x0a /* Public */,
       9,    0,   74,    2, 0x0a /* Public */,
      10,    1,   75,    2, 0x0a /* Public */,
      13,    0,   78,    2, 0x0a /* Public */,
      14,    0,   79,    2, 0x0a /* Public */,
      15,    0,   80,    2, 0x0a /* Public */,
      16,    0,   81,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::QString,    3,    4,    5,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 11,   12,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void UserDetailDlg::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<UserDetailDlg *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->ShowUserDetail((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 1: _t->ClickCancelBtn(); break;
        case 2: _t->InputPassWord(); break;
        case 3: _t->InputUserName(); break;
        case 4: _t->UpdateDetail(); break;
        case 5: _t->closeEvent((*reinterpret_cast< QCloseEvent*(*)>(_a[1]))); break;
        case 6: _t->SendClicked(); break;
        case 7: _t->UpdateError(); break;
        case 8: _t->gotoImage(); break;
        case 9: _t->changePic(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject UserDetailDlg::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_UserDetailDlg.data,
    qt_meta_data_UserDetailDlg,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *UserDetailDlg::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *UserDetailDlg::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_UserDetailDlg.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int UserDetailDlg::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
