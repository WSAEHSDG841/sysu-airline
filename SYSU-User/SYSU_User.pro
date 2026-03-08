QT       += core gui sql network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17


# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    AppSetting.cpp \
    BuyTicket/BuyTicket.cpp \
    BuyTicket/TicketInfo/TicketInfo.cpp \
    CancelTicket/CancelTicket.cpp \
    CancelTicket/TicketShow/TicketFinishInfo/TicketFinishInfo.cpp \
    CancelTicket/TicketShow/TicketShow.cpp \
    CancelTicket/TicketShow/TicketStateInfo/TicketStateInfo.cpp \
    DeleteOrder/DeleteOrder.cpp \
    DeleteOrder/DeleteSuccess/DeleteSuccess.cpp \
    DeleteOrder/DeleteVerify/DeleteVerify.cpp \
    FlightQuery/AirlineInfo/AirlineInfo.cpp \
    FlightQuery/FlightQuery.cpp \
    Login/logindialog.cpp \
    MainMeun/MainMeun.cpp \
    MainMeun/MainMeunQCBox/MainMeunQCBox.cpp \
    MyOrder/MyOrder.cpp \
    MyOrder/MyOrderShow/MyOrderShow.cpp \
    MyOrder/MyOrderShow/ShowCanceled/ShowCanceled.cpp \
    MyOrder/MyOrderShow/ShowUnpay/ShowUnpay.cpp \
    MyOrder/MyOrderShow/ShowUnused/ShowUnused.cpp \
    MyOrder/MyOrderShow/ShowUsed/ShowUsed.cpp \
    Navigator/Navigator.cpp \
    Reimbursement/payment_ticket/payment_ticket.cpp \
    Reimbursement/reimbursement.cpp \
    TopNavigator/adwidget.cpp \
    TopNavigator/topnavigator.cpp \
    UserCenter/UserCenter.cpp \
    UserCenter/addmanagementdialog/addmanagementdialog.cpp \
    UserCenter/management/management.cpp \
    UserCenter/roundwidget/roundwidget.cpp \
    VerifyTicket/CreateOrder/CreateOrder.cpp \
    VerifyTicket/VerifySuccessful/VerifySuccessful.cpp \
    VerifyTicket/VerifyTicket.cpp \
    main.cpp \
    ConsoleCenter.cpp \
    utiles.cpp

HEADERS += \
    AppSetting.h \
    BuyTicket/BuyTicket.h \
    BuyTicket/TicketInfo/TicketInfo.h \
    CancelTicket/CancelTicket.h \
    CancelTicket/TicketShow/TicketFinishInfo/TicketFinishInfo.h \
    CancelTicket/TicketShow/TicketShow.h \
    CancelTicket/TicketShow/TicketStateInfo/TicketStateInfo.h \
    ConsoleCenter.h \
    DeleteOrder/DeleteOrder.h \
    DeleteOrder/DeleteSuccess/DeleteSuccess.h \
    DeleteOrder/DeleteVerify/DeleteVerify.h \
    FlightQuery/AirlineInfo/AirlineInfo.h \
    FlightQuery/FlightQuery.h \
    Global.h \
    Login/logindialog.h \
    MainMeun/MainMeun.h \
    MainMeun/MainMeunQCBox/MainMeunQCBox.h \
    MyOrder/MyOrder.h \
    MyOrder/MyOrderShow/MyOrderShow.h \
    MyOrder/MyOrderShow/ShowCanceled/ShowCanceled.h \
    MyOrder/MyOrderShow/ShowUnpay/ShowUnpay.h \
    MyOrder/MyOrderShow/ShowUnused/ShowUnused.h \
    MyOrder/MyOrderShow/ShowUsed/ShowUsed.h \
    Navigator/Navigator.h \
    Reimbursement/payment_ticket/payment_ticket.h \
    Reimbursement/reimbursement.h \
    TopNavigator/adwidget.h \
    TopNavigator/topnavigator.h \
    UserCenter/UserCenter.h \
    UserCenter/addmanagementdialog/addmanagementdialog.h \
    UserCenter/management/management.h \
    UserCenter/roundwidget/roundwidget.h \
    VerifyTicket/CreateOrder/CreateOrder.h \
    VerifyTicket/VerifySuccessful/VerifySuccessful.h \
    VerifyTicket/VerifyTicket.h \
    utiles.h

FORMS += \
    BuyTicket/BuyTicket.ui \
    BuyTicket/TicketInfo/TicketInfo.ui \
    CancelTicket/CancelTicket.ui \
    CancelTicket/TicketShow/TicketFinishInfo/TicketFinishInfo.ui \
    CancelTicket/TicketShow/TicketShow.ui \
    CancelTicket/TicketShow/TicketStateInfo/TicketStateInfo.ui \
    DeleteOrder/DeleteOrder.ui \
    DeleteOrder/DeleteSuccess/DeleteSuccess.ui \
    DeleteOrder/DeleteVerify/DeleteVerify.ui \
    FlightQuery/AirlineInfo/AirlineInfo.ui \
    FlightQuery/FlightQuery.ui \
    Login/logindialog.ui \
    MainMeun/MainMeun.ui \
    MainMeun/MainMeunQCBox/MainMeunQCBox.ui \
    MyOrder/MyOrder.ui \
    MyOrder/MyOrderShow/MyOrderShow.ui \
    MyOrder/MyOrderShow/ShowCanceled/ShowCanceled.ui \
    MyOrder/MyOrderShow/ShowUnpay/ShowUnpay.ui \
    MyOrder/MyOrderShow/ShowUnused/ShowUnused.ui \
    MyOrder/MyOrderShow/ShowUsed/ShowUsed.ui \
    Navigator/Navigator.ui \
    Reimbursement/payment_ticket/payment_ticket.ui \
    Reimbursement/reimbursement.ui \
    TopNavigator/topnavigator.ui \
    UserCenter/UserCenter.ui \
    UserCenter/addmanagementdialog/addmanagementdialog.ui \
    UserCenter/management/management.ui \
    VerifyTicket/CreateOrder/CreateOrder.ui \
    VerifyTicket/VerifySuccessful/VerifySuccessful.ui \
    VerifyTicket/VerifyTicket.ui \
    consolecenter.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    BuyTicket/TicketInfo/TicketInfo.qrc \
    Login/Login.qrc \
    MainMeun/MainMeun.qrc \
    MainMeun/MainMeunQCBox/MainMeunQCBox.qrc \
    Navigator/resNavigator.qrc
