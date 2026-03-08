/****************************************************************************
** Meta object code from reading C++ file 'Navigator.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../Navigator/Navigator.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Navigator.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9NavigatorE_t {};
} // unnamed namespace

template <> constexpr inline auto Navigator::qt_create_metaobjectdata<qt_meta_tag_ZN9NavigatorE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "Navigator",
        "navigatorMainMeunClick",
        "",
        "navigatorBuyTicketClick",
        "navigatorChangeTicketClick",
        "navigatorFlightQueryClick",
        "navigatorReimbursementRequestClick",
        "navigatorUserCenterClick",
        "navigatorMyTicketClick",
        "login",
        "navigatorMyTicketBeClick",
        "navigatorReimbursementRequestBeClick",
        "navigatorBuyTicketBeClick",
        "on_mainMeun_clicked",
        "on_buyTicket_clicked",
        "on_changeTicket_clicked",
        "on_flightQuery_clicked",
        "on_reimbursementRequest_clicked",
        "on_userCenter_clicked",
        "on_myTicket_clicked"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'navigatorMainMeunClick'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorBuyTicketClick'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorChangeTicketClick'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorFlightQueryClick'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorReimbursementRequestClick'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorUserCenterClick'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorMyTicketClick'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'login'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'navigatorMyTicketBeClick'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'navigatorReimbursementRequestBeClick'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'navigatorBuyTicketBeClick'
        QtMocHelpers::SlotData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_mainMeun_clicked'
        QtMocHelpers::SlotData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_buyTicket_clicked'
        QtMocHelpers::SlotData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_changeTicket_clicked'
        QtMocHelpers::SlotData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_flightQuery_clicked'
        QtMocHelpers::SlotData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_reimbursementRequest_clicked'
        QtMocHelpers::SlotData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_userCenter_clicked'
        QtMocHelpers::SlotData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_myTicket_clicked'
        QtMocHelpers::SlotData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<Navigator, qt_meta_tag_ZN9NavigatorE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Navigator::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9NavigatorE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9NavigatorE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9NavigatorE_t>.metaTypes,
    nullptr
} };

void Navigator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Navigator *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->navigatorMainMeunClick(); break;
        case 1: _t->navigatorBuyTicketClick(); break;
        case 2: _t->navigatorChangeTicketClick(); break;
        case 3: _t->navigatorFlightQueryClick(); break;
        case 4: _t->navigatorReimbursementRequestClick(); break;
        case 5: _t->navigatorUserCenterClick(); break;
        case 6: _t->navigatorMyTicketClick(); break;
        case 7: _t->login(); break;
        case 8: _t->navigatorMyTicketBeClick(); break;
        case 9: _t->navigatorReimbursementRequestBeClick(); break;
        case 10: _t->navigatorBuyTicketBeClick(); break;
        case 11: _t->on_mainMeun_clicked(); break;
        case 12: _t->on_buyTicket_clicked(); break;
        case 13: _t->on_changeTicket_clicked(); break;
        case 14: _t->on_flightQuery_clicked(); break;
        case 15: _t->on_reimbursementRequest_clicked(); break;
        case 16: _t->on_userCenter_clicked(); break;
        case 17: _t->on_myTicket_clicked(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorMainMeunClick, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorBuyTicketClick, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorChangeTicketClick, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorFlightQueryClick, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorReimbursementRequestClick, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorUserCenterClick, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorMyTicketClick, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::login, 7))
            return;
    }
}

const QMetaObject *Navigator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Navigator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9NavigatorE_t>.strings))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int Navigator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 18)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 18;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 18)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 18;
    }
    return _id;
}

// SIGNAL 0
void Navigator::navigatorMainMeunClick()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Navigator::navigatorBuyTicketClick()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Navigator::navigatorChangeTicketClick()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Navigator::navigatorFlightQueryClick()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void Navigator::navigatorReimbursementRequestClick()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void Navigator::navigatorUserCenterClick()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void Navigator::navigatorMyTicketClick()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void Navigator::login()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}
QT_WARNING_POP
