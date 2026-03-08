/****************************************************************************
** Meta object code from reading C++ file 'ConsoleCenter.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../ConsoleCenter.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ConsoleCenter.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.9.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN13ConsoleCenterE_t {};
} // unnamed namespace

template <> constexpr inline auto ConsoleCenter::qt_create_metaobjectdata<qt_meta_tag_ZN13ConsoleCenterE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ConsoleCenter",
        "ConsoleCenterMainMeunSetUp",
        "",
        "ConsoleCenterBuyTicketSetUp",
        "ConsoleCenterFlightQuerySetUp",
        "ConsoleCenterCancelTicketSetUp",
        "ConsoleCenterReimbursementSetUp",
        "ConsoleCenterUserCenterSetUp",
        "ConsoleCenterMyOrderSetUp",
        "ConsoleCenterCreateOrderSetup2",
        "srcflag",
        "Order",
        "orderinfo",
        "ConsoleCenterCreateOrderCheck",
        "Flight",
        "flightinfo",
        "ConsoleCenterVerifyReturn",
        "ConsolecenterDeleteOrder",
        "ConsoleCenterDeleteReturn",
        "ConsoleCenterReimbursementFromMyOrder",
        "ShowLoginDialog"
    };

    QtMocHelpers::UintData qt_methods {
        // Slot 'ConsoleCenterMainMeunSetUp'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'ConsoleCenterBuyTicketSetUp'
        QtMocHelpers::SlotData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'ConsoleCenterFlightQuerySetUp'
        QtMocHelpers::SlotData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'ConsoleCenterCancelTicketSetUp'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'ConsoleCenterReimbursementSetUp'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'ConsoleCenterUserCenterSetUp'
        QtMocHelpers::SlotData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'ConsoleCenterMyOrderSetUp'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'ConsoleCenterCreateOrderSetup2'
        QtMocHelpers::SlotData<void(int, Order)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 }, { 0x80000000 | 11, 12 },
        }}),
        // Slot 'ConsoleCenterCreateOrderCheck'
        QtMocHelpers::SlotData<void(int, Flight)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 }, { 0x80000000 | 14, 15 },
        }}),
        // Slot 'ConsoleCenterVerifyReturn'
        QtMocHelpers::SlotData<void(int)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 },
        }}),
        // Slot 'ConsolecenterDeleteOrder'
        QtMocHelpers::SlotData<void(int, Order)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 }, { 0x80000000 | 11, 12 },
        }}),
        // Slot 'ConsoleCenterDeleteReturn'
        QtMocHelpers::SlotData<void(int)>(18, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 },
        }}),
        // Slot 'ConsoleCenterReimbursementFromMyOrder'
        QtMocHelpers::SlotData<void(Order)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 11, 12 },
        }}),
        // Slot 'ShowLoginDialog'
        QtMocHelpers::SlotData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ConsoleCenter, qt_meta_tag_ZN13ConsoleCenterE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ConsoleCenter::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13ConsoleCenterE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13ConsoleCenterE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN13ConsoleCenterE_t>.metaTypes,
    nullptr
} };

void ConsoleCenter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConsoleCenter *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->ConsoleCenterMainMeunSetUp(); break;
        case 1: _t->ConsoleCenterBuyTicketSetUp(); break;
        case 2: _t->ConsoleCenterFlightQuerySetUp(); break;
        case 3: _t->ConsoleCenterCancelTicketSetUp(); break;
        case 4: _t->ConsoleCenterReimbursementSetUp(); break;
        case 5: _t->ConsoleCenterUserCenterSetUp(); break;
        case 6: _t->ConsoleCenterMyOrderSetUp(); break;
        case 7: _t->ConsoleCenterCreateOrderSetup2((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Order>>(_a[2]))); break;
        case 8: _t->ConsoleCenterCreateOrderCheck((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Flight>>(_a[2]))); break;
        case 9: _t->ConsoleCenterVerifyReturn((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 10: _t->ConsolecenterDeleteOrder((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Order>>(_a[2]))); break;
        case 11: _t->ConsoleCenterDeleteReturn((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 12: _t->ConsoleCenterReimbursementFromMyOrder((*reinterpret_cast< std::add_pointer_t<Order>>(_a[1]))); break;
        case 13: _t->ShowLoginDialog(); break;
        default: ;
        }
    }
}

const QMetaObject *ConsoleCenter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConsoleCenter::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13ConsoleCenterE_t>.strings))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int ConsoleCenter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 14;
    }
    return _id;
}
QT_WARNING_POP
