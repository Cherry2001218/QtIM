/****************************************************************************
** Meta object code from reading C++ file 'ImageDlg.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../ImageDlg.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ImageDlg.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ImageDlg_t {
    QByteArrayData data[12];
    char stringdata0[117];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ImageDlg_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ImageDlg_t qt_meta_stringdata_ImageDlg = {
    {
QT_MOC_LITERAL(0, 0, 8), // "ImageDlg"
QT_MOC_LITERAL(1, 9, 9), // "changeBao"
QT_MOC_LITERAL(2, 19, 0), // ""
QT_MOC_LITERAL(3, 20, 12), // "ChangeLigtht"
QT_MOC_LITERAL(4, 33, 10), // "ChangeBlur"
QT_MOC_LITERAL(5, 44, 11), // "ChangeMorph"
QT_MOC_LITERAL(6, 56, 12), // "ChangeDialot"
QT_MOC_LITERAL(7, 69, 11), // "ChangeValue"
QT_MOC_LITERAL(8, 81, 7), // "ShowImg"
QT_MOC_LITERAL(9, 89, 7), // "SaveImg"
QT_MOC_LITERAL(10, 97, 9), // "BeautyImg"
QT_MOC_LITERAL(11, 107, 9) // "ImgBroder"

    },
    "ImageDlg\0changeBao\0\0ChangeLigtht\0"
    "ChangeBlur\0ChangeMorph\0ChangeDialot\0"
    "ChangeValue\0ShowImg\0SaveImg\0BeautyImg\0"
    "ImgBroder"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ImageDlg[] = {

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
       1,    1,   64,    2, 0x08 /* Private */,
       3,    1,   67,    2, 0x08 /* Private */,
       4,    1,   70,    2, 0x08 /* Private */,
       5,    1,   73,    2, 0x08 /* Private */,
       6,    1,   76,    2, 0x08 /* Private */,
       7,    0,   79,    2, 0x08 /* Private */,
       8,    0,   80,    2, 0x08 /* Private */,
       9,    0,   81,    2, 0x08 /* Private */,
      10,    0,   82,    2, 0x08 /* Private */,
      11,    0,   83,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void ImageDlg::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ImageDlg *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->changeBao((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->ChangeLigtht((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->ChangeBlur((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->ChangeMorph((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->ChangeDialot((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->ChangeValue(); break;
        case 6: _t->ShowImg(); break;
        case 7: _t->SaveImg(); break;
        case 8: _t->BeautyImg(); break;
        case 9: _t->ImgBroder(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ImageDlg::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_ImageDlg.data,
    qt_meta_data_ImageDlg,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ImageDlg::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ImageDlg::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ImageDlg.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int ImageDlg::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
