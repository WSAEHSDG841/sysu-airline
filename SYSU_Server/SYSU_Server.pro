QT       += core gui sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++11

# The following define makes your compiler emit warnings if you use
# any Qt feature that has been marked deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS

# You can also make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    AddFlight/addflight.cpp \
    AirlineInfo/AirlineInfo.cpp \
    AppSetting.cpp \
    ConsoleCenter.cpp \
    DeleteFlight/DeleteFlight.cpp \
    MainMenu/mainmenu.cpp \
    ManagePassword/managerpassword.cpp \
    ModifyFlight/modifyflight.cpp \
    Navigator/Navigator.cpp \
    SearchCity/SearchCity.cpp \
    SearchFlight/SearchFlight.cpp \
    SearchPort/SearchPort.cpp \
    SuccessMessage/successmessage.cpp \
    TopNavigator/topnavigator.cpp \
    Warning/warning.cpp \
    main.cpp

HEADERS += \
    AddFlight/addflight.h \
    AirlineInfo/AirlineInfo.h \
    AppSetting.h \
    ConsoleCenter.h \
    DeleteFlight/DeleteFlight.h \
    Global.h \
    MainMenu/mainmenu.h \
    ManagePassword/managerpassword.h \
    ModifyFlight/modifyflight.h \
    Navigator/Navigator.h \
    SearchCity/SearchCity.h \
    SearchFlight/SearchFlight.h \
    SearchPort/SearchPort.h \
    SuccessMessage/successmessage.h \
    TopNavigator/topnavigator.h \
    Warning/warning.h

FORMS += \
    AddFlight/addflight.ui \
    AirlineInfo/AirlineInfo.ui \
    DeleteFlight/DeleteFlight.ui \
    MainMenu/mainmenu.ui \
    ManagePassword/managerpassword.ui \
    ModifyFlight/modifyflight.ui \
    Navigator/Navigator.ui \
    SearchCity/SearchCity.ui \
    SearchFlight/SearchFlight.ui \
    SearchPort/SearchPort.ui \
    SuccessMessage/successmessage.ui \
    TopNavigator/topnavigator.ui \
    Warning/warning.ui \
    consolecenter.ui

TRANSLATIONS += \
    PTSP_Server_zh_CN.ts

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    AddFlight/AddFlight.qrc \
    AirlineInfo/AirlineInfo.qrc \
    MainMenu/MainMenu.qrc \
    Navigator/navigator.qrc \
    SearchCity/SearchCity/SearchCity.qrc

