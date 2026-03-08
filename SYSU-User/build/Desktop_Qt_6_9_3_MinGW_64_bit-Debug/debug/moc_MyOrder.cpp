/****************************************************************************
** Meta object code from reading C++ file 'MyOrder.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../MyOrder/MyOrder.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MyOrder.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN7MyOrderE_t {};
} // unnamed namespace

template <> constexpr inline auto MyOrder::qt_create_metaobjectdata<qt_meta_tag_ZN7MyOrderE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MyOrder",
        "myOrderCancelOrderRequest",
        "",
        "srcflag",
        "Order",
        "orderinfo",
        "myOrderPayOrderRequest",
        "myOrderReimbursementRequest",
        "myOrderCancelOrder",
        "myOrderPayOrder",
        "myOrderReimbursementOrder",
        "on_tabWidget_currentChanged",
        "index"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'myOrderCancelOrderRequest'
        QtMocHelpers::SignalData<void(int, Order)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 3 }, { 0x80000000 | 4, 5 },
        }}),
        // Signal 'myOrderPayOrderRequest'
        QtMocHelpers::SignalData<void(int, Order)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 3 }, { 0x80000000 | 4, 5 },
        }}),
        // Signal 'myOrderReimbursementRequest'
        QtMocHelpers::SignalData<void(Order)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Slot 'myOrderCancelOrder'
        QtMocHelpers::SlotData<void(Order)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Slot 'myOrderPayOrder'
        QtMocHelpers::SlotData<void(Order)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Slot 'myOrderReimbursementOrder'
        QtMocHelpers::SlotData<void(Order)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Slot 'on_tabWidget_currentChanged'
        QtMocHelpers::SlotData<void(int)>(11, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 12 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MyOrder, qt_meta_tag_ZN7MyOrderE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MyOrder::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MyOrderE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MyOrderE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN7MyOrderE_t>.metaTypes,
    nullptr
} };

void MyOrder::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MyOrder *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->myOrderCancelOrderRequest((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Order>>(_a[2]))); break;
        case 1: _t->myOrderPayOrderRequest((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Order>>(_a[2]))); break;
        case 2: _t->myOrderReimbursementRequest((*reinterpret_cast< std::add_pointer_t<Order>>(_a[1]))); break;
        case 3: _t->myOrderCancelOrder((*reinterpret_cast< std::add_pointer_t<Order>>(_a[1]))); break;
        case 4: _t->myOrderPayOrder((*reinterpret_cast< std::add_pointer_t<Order>>(_a[1]))); break;
        case 5: _t->myOrderReimbursementOrder((*reinterpret_cast< std::add_pointer_t<Order>>(_a[1]))); break;
        case 6: _t->on_tabWidget_currentChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MyOrder::*)(int , Order )>(_a, &MyOrder::myOrderCancelOrderRequest, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MyOrder::*)(int , Order )>(_a, &MyOrder::myOrderPayOrderRequest, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MyOrder::*)(Order )>(_a, &MyOrder::myOrderReimbursementRequest, 2))
            return;
    }
}

const QMetaObject *MyOrder::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MyOrder::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MyOrderE_t>.strings))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int MyOrder::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void MyOrder::myOrderCancelOrderRequest(int _t1, Order _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2);
}

// SIGNAL 1
void MyOrder::myOrderPayOrderRequest(int _t1, Order _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1, _t2);
}

// SIGNAL 2
void MyOrder::myOrderReimbursementRequest(Order _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}
QT_WARNING_POP
