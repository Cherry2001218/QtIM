/****************************************************************************
** Meta object code from reading C++ file 'CrowdDetailDlg.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../CrowdDetailDlg.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'CrowdDetailDlg.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_CrowdDetailDlg_t {
    QByteArrayData data[9];
    char stringdata0[89];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_CrowdDetailDlg_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_CrowdDetailDlg_t qt_meta_stringdata_CrowdDetailDlg = {
    {
QT_MOC_LITERAL(0, 0, 14), // "CrowdDetailDlg"
QT_MOC_LITERAL(1, 15, 14), // "WantReadThread"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 3), // "cid"
QT_MOC_LITERAL(4, 35, 5), // "cname"
QT_MOC_LITERAL(5, 41, 5), // "thing"
QT_MOC_LITERAL(6, 47, 14), // "DeleteCrowdBtn"
QT_MOC_LITERAL(7, 62, 11), // "DeleteCrowd"
QT_MOC_LITERAL(8, 74, 14) // "UpdateThingBtn"

    },
    "CrowdDetailDlg\0WantReadThread\0\0cid\0"
    "cname\0thing\0DeleteCrowdBtn\0DeleteCrowd\0"
    "UpdateThingBtn"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_CrowdDetailDlg[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    3,   34,    2, 0x08 /* Private */,
       6,    0,   41,    2, 0x08 /* Private */,
       7,    0,   42,    2, 0x08 /* Private */,
       8,    0,   43,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,    3,    4,    5,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void CrowdDetailDlg::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<CrowdDetailDlg *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->WantReadThread((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 1: _t->DeleteCrowdBtn(); break;
        case 2: _t->DeleteCrowd(); break;
        case 3: _t->UpdateThingBtn(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject CrowdDetailDlg::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_CrowdDetailDlg.data,
    qt_meta_data_CrowdDetailDlg,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *CrowdDetailDlg::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CrowdDetailDlg::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CrowdDetailDlg.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int CrowdDetailDlg::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
