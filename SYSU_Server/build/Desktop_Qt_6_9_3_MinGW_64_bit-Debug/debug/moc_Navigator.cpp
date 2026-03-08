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
        "navigatorAddFlightClick",
        "navigatorSearchFlightClick",
        "navigatorSearchCityClick",
        "navigatorSearchPortClick",
        "on_mainMeun_clicked",
        "on_addFlight_clicked",
        "on_searchFlight_clicked",
        "on_searchCity_clicked",
        "on_searchPort_clicked"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'navigatorMainMeunClick'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorAddFlightClick'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorSearchFlightClick'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorSearchCityClick'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigatorSearchPortClick'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_mainMeun_clicked'
        QtMocHelpers::SlotData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_addFlight_clicked'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_searchFlight_clicked'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_searchCity_clicked'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'on_searchPort_clicked'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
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
        case 1: _t->navigatorAddFlightClick(); break;
        case 2: _t->navigatorSearchFlightClick(); break;
        case 3: _t->navigatorSearchCityClick(); break;
        case 4: _t->navigatorSearchPortClick(); break;
        case 5: _t->on_mainMeun_clicked(); break;
        case 6: _t->on_addFlight_clicked(); break;
        case 7: _t->on_searchFlight_clicked(); break;
        case 8: _t->on_searchCity_clicked(); break;
        case 9: _t->on_searchPort_clicked(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorMainMeunClick, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorAddFlightClick, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorSearchFlightClick, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorSearchCityClick, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (Navigator::*)()>(_a, &Navigator::navigatorSearchPortClick, 4))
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
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void Navigator::navigatorMainMeunClick()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Navigator::navigatorAddFlightClick()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Navigator::navigatorSearchFlightClick()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Navigator::navigatorSearchCityClick()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void Navigator::navigatorSearchPortClick()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}
QT_WARNING_POP
