/****************************************************************************
** Meta object code from reading C++ file 'MMusicTrans.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../MMusicTrans.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MMusicTrans.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MMusicTrans_t {
    QByteArrayData data[20];
    char stringdata0[205];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MMusicTrans_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MMusicTrans_t qt_meta_stringdata_MMusicTrans = {
    {
QT_MOC_LITERAL(0, 0, 11), // "MMusicTrans"
QT_MOC_LITERAL(1, 12, 8), // "AddMusic"
QT_MOC_LITERAL(2, 21, 0), // ""
QT_MOC_LITERAL(3, 22, 11), // "DeleteMusic"
QT_MOC_LITERAL(4, 34, 10), // "ChoseMusic"
QT_MOC_LITERAL(5, 45, 11), // "QModelIndex"
QT_MOC_LITERAL(6, 57, 5), // "index"
QT_MOC_LITERAL(7, 63, 4), // "Stop"
QT_MOC_LITERAL(8, 68, 5), // "begin"
QT_MOC_LITERAL(9, 74, 4), // "next"
QT_MOC_LITERAL(10, 79, 4), // "prev"
QT_MOC_LITERAL(11, 84, 17), // "onDurationChanged"
QT_MOC_LITERAL(12, 102, 8), // "duration"
QT_MOC_LITERAL(13, 111, 17), // "onPositionChanged"
QT_MOC_LITERAL(14, 129, 8), // "position"
QT_MOC_LITERAL(15, 138, 10), // "closeEvent"
QT_MOC_LITERAL(16, 149, 12), // "QCloseEvent*"
QT_MOC_LITERAL(17, 162, 5), // "event"
QT_MOC_LITERAL(18, 168, 30), // "on_sliderPosition_valueChanged"
QT_MOC_LITERAL(19, 199, 5) // "value"

    },
    "MMusicTrans\0AddMusic\0\0DeleteMusic\0"
    "ChoseMusic\0QModelIndex\0index\0Stop\0"
    "begin\0next\0prev\0onDurationChanged\0"
    "duration\0onPositionChanged\0position\0"
    "closeEvent\0QCloseEvent*\0event\0"
    "on_sliderPosition_valueChanged\0value"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MMusicTrans[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   69,    2, 0x08 /* Private */,
       3,    0,   70,    2, 0x08 /* Private */,
       4,    1,   71,    2, 0x08 /* Private */,
       7,    0,   74,    2, 0x08 /* Private */,
       8,    0,   75,    2, 0x08 /* Private */,
       9,    0,   76,    2, 0x08 /* Private */,
      10,    0,   77,    2, 0x08 /* Private */,
      11,    1,   78,    2, 0x08 /* Private */,
      13,    1,   81,    2, 0x08 /* Private */,
      15,    1,   84,    2, 0x08 /* Private */,
      18,    1,   87,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::LongLong,   12,
    QMetaType::Void, QMetaType::LongLong,   14,
    QMetaType::Void, 0x80000000 | 16,   17,
    QMetaType::Void, QMetaType::Int,   19,

       0        // eod
};

void MMusicTrans::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MMusicTrans *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->AddMusic(); break;
        case 1: _t->DeleteMusic(); break;
        case 2: _t->ChoseMusic((*reinterpret_cast< const QModelIndex(*)>(_a[1]))); break;
        case 3: _t->Stop(); break;
        case 4: _t->begin(); break;
        case 5: _t->next(); break;
        case 6: _t->prev(); break;
        case 7: _t->onDurationChanged((*reinterpret_cast< qint64(*)>(_a[1]))); break;
        case 8: _t->onPositionChanged((*reinterpret_cast< qint64(*)>(_a[1]))); break;
        case 9: _t->closeEvent((*reinterpret_cast< QCloseEvent*(*)>(_a[1]))); break;
        case 10: _t->on_sliderPosition_valueChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MMusicTrans::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_MMusicTrans.data,
    qt_meta_data_MMusicTrans,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MMusicTrans::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MMusicTrans::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MMusicTrans.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int MMusicTrans::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 11;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
