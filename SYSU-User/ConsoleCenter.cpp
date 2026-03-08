#include "ConsoleCenter.h"
#include "ui_consolecenter.h"

#include "Navigator/Navigator.h"

#include "MainMeun/MainMeun.h"

#include "BuyTicket/BuyTicket.h"

#include "VerifyTicket/VerifyTicket.h"

#include "CancelTicket/CancelTicket.h"

#include "Login/logindialog.h"

#include "DeleteOrder/DeleteOrder.h"

#include "MyOrder/MyOrder.h"


#include<QDebug>

#include "AppSetting.h"
#include "Global.h"

ConsoleCenter::ConsoleCenter(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::ConsoleCenter)
{
    ui->setupUi(this);

    setWindowIcon(QIcon(":/MainMeun/logo.png"));
}

ConsoleCenter::~ConsoleCenter()
{
    delete ui;
}

void ConsoleCenter::ConsoleCenterInit()
{
    connect(ui->navigator,&Navigator::navigatorMainMeunClick,this,&ConsoleCenter::ConsoleCenterMainMeunSetUp);
    connect(ui->navigator,&Navigator::navigatorBuyTicketClick,this,&ConsoleCenter::ConsoleCenterBuyTicketSetUp);
    connect(ui->navigator,&Navigator::navigatorFlightQueryClick,this,&ConsoleCenter::ConsoleCenterFlightQuerySetUp);
    connect(ui->navigator,&Navigator::navigatorChangeTicketClick,this,&ConsoleCenter::ConsoleCenterCancelTicketSetUp);
    connect(ui->navigator,&Navigator::navigatorReimbursementRequestClick,this,&ConsoleCenter::ConsoleCenterReimbursementSetUp);
    connect(ui->navigator,&Navigator::navigatorUserCenterClick,this,&ConsoleCenter::ConsoleCenterUserCenterSetUp);
    connect(ui->navigator,&Navigator::navigatorMyTicketClick,this,&ConsoleCenter::ConsoleCenterMyOrderSetUp);
    //MainMeunConnection
    connect(ui->mainMeun,&MainMeun::mainMeunMyTicketClick,ui->navigator,&Navigator::navigatorMyTicketBeClick);
    connect(ui->mainMeun,&MainMeun::mainMeunReimbursementRequestClick,ui->navigator,&Navigator::navigatorReimbursementRequestBeClick);
    connect(ui->mainMeun,&MainMeun::mainMeunMainMeunQCBoxQueryBeClick,ui->navigator,&Navigator::navigatorBuyTicketBeClick);

    //BuyTicketConnection
    connect(ui->buyTicket,&BuyTicket::buyTicketCreateOrder,this,&ConsoleCenter::ConsoleCenterCreateOrderCheck);

    //VerifyTicketConnection
    connect(ui->verifyTicket,&VerifyTicket::VerifyTicketFinish,this,&ConsoleCenter::ConsoleCenterVerifyReturn);

    //CancelTicketConnection
    connect(ui->cancelTicket,&CancelTicket::cancelTicketDeleteOrder,this,&ConsoleCenter::ConsolecenterDeleteOrder);

    //DeleteTicketConnection
    connect(ui->deleteOrder,&DeleteOrder::deleteReturn,this,&ConsoleCenter::ConsoleCenterDeleteReturn);

    //MyOrderConnection
    connect(ui->myOrder,&MyOrder::myOrderCancelOrderRequest,this,&ConsoleCenter::ConsolecenterDeleteOrder);
    connect(ui->myOrder,&MyOrder::myOrderPayOrderRequest,this,&ConsoleCenter::ConsoleCenterCreateOrderSetup2);

    connect(ui->myOrder,&MyOrder::myOrderReimbursementRequest,this,&ConsoleCenter::ConsoleCenterReimbursementFromMyOrder);
    connect(ui->reimbursement,&Reimbursement::backMyOrder,this,&ConsoleCenter::ConsoleCenterMyOrderSetUp);

    // 绑定登录对话框
    loginDialog = new LoginDialog();
    connect(ui->topNavigator, &TopNavigator::Login, this, &ConsoleCenter::ShowLoginDialog);
    connect(ui->topNavigator, &TopNavigator::swiftToUserCenter,this, &ConsoleCenter::ConsoleCenterUserCenterSetUp);
    connect(ui->navigator, &Navigator::login, this, &ConsoleCenter::ShowLoginDialog);
    connect(loginDialog,&LoginDialog::successLogin,ui->UserCenter,&MainWindow::loadUserInfo);
    connect(loginDialog,&LoginDialog::successLogin,ui->topNavigator,&TopNavigator::updateUserInfo);

    // 绑定登出弹回主页
    connect(ui->topNavigator, &TopNavigator::Logout, ui->navigator, &Navigator::on_mainMeun_clicked);

    // 绑定最小化和退出按钮
    connect(ui->topNavigator, &TopNavigator::MinimumWindow, this, &ConsoleCenter::showMinimized);
    connect(ui->topNavigator, &TopNavigator::Quit, this, &ConsoleCenter::close);

    // 绑定用户中心信息修改，显示到顶部导航栏
    connect(ui->UserCenter, &MainWindow::userInfoModified, ui->topNavigator, &TopNavigator::updateUserInfo);

    // 设置窗口无边框
    setWindowFlags(Qt::FramelessWindowHint);

    // 锁死窗口大小
    setFixedSize(1200, 700);

    //CancelTicketConnect


    ui->navigator->navigatorSetUp();
    appSettingInit();

}

void ConsoleCenter::appSettingInit()
{

}

void ConsoleCenter::ConsoleCenterCreateOrderSetup(int srcflag,Flight flightinfo)
{

    qInfo()<<"VerifyTicketSetUp";
    ui->PageTurner->setCurrentWidget(ui->verifyTicket);
    ui->verifyTicket->verifyTicketInit(srcflag,flightinfo);
}

void ConsoleCenter::ConsoleCenterMainMeunSetUp()
{

    qInfo()<<"MainMeunSetUp";
    ui->PageTurner->setCurrentWidget(ui->mainMeun);
    ui->mainMeun->mainMeunInit();

}

void ConsoleCenter::ConsoleCenterBuyTicketSetUp()
{

    qInfo()<<"buyTicketSetUp";
    ui->PageTurner->setCurrentWidget(ui->buyTicket);
    ui->buyTicket->buyTicketInit();
}

void ConsoleCenter::ConsoleCenterFlightQuerySetUp()
{
    qInfo()<<"flightQuerySetUp";
    ui->PageTurner->setCurrentWidget(ui->flightQuery);
    ui->flightQuery->flightQueryInit();
}

void ConsoleCenter::ConsoleCenterCancelTicketSetUp()
{
    qInfo()<<"CancelTicketSetUp";
    if (appUser.getLoginStatus()){
        ui->PageTurner->setCurrentWidget(ui->cancelTicket);
        ui->cancelTicket->cancelTicketInit();
    }
    else {
        ShowLoginDialog();

        if (appUser.getLoginStatus()){
            ui->PageTurner->setCurrentWidget(ui->cancelTicket);
            ui->cancelTicket->cancelTicketInit();
        }
    }
}

void ConsoleCenter::ConsoleCenterReimbursementSetUp()
{
    qInfo()<<"ReimbursementSetUp";
    ui->PageTurner->setCurrentWidget(ui->reimbursement);
    ui->reimbursement->RemiInit();
}

void ConsoleCenter::ConsoleCenterUserCenterSetUp(){
    qInfo()<<"UserCenterSetUp";
    ui->navigator->navigatorUserCenterBeClick();
    ui->PageTurner->setCurrentWidget(ui->UserCenter);
}

void ConsoleCenter::ConsoleCenterMyOrderSetUp()
{
    qInfo()<<"MyOrderSetUp";
    ui->PageTurner->setCurrentWidget(ui->myOrder);
    ui->myOrder->myOrderInit();
}

void ConsoleCenter::ConsoleCenterCreateOrderSetup2(int srcflag, Order orderinfo)
{
    qInfo()<<"VerifyTicketSetUp";
    ui->PageTurner->setCurrentWidget(ui->verifyTicket);
    Flight tmpflight;
    tmpflight.setFlightNo(orderinfo.getFlightNo());
    tmpflight.setFlightType(orderinfo.getFlightType());
    tmpflight.setAirlineCompany(orderinfo.getAirlineCompany());
    tmpflight.setDepartDate(orderinfo.getDepartDate());
    tmpflight.setDepartAirport(orderinfo.getDepartAirport());
    tmpflight.setDepartTerminal(orderinfo.getDepartTerminal());
    tmpflight.setDepartTime(orderinfo.getDepartTime());
    tmpflight.setArrivedTime(orderinfo.getArrivedTime());
    tmpflight.setArrivedAirport(orderinfo.getArrivedAirport());
    tmpflight.setArrivedTermial(orderinfo.getArrivedTerminal());
    tmpflight.setPrice(orderinfo.getPrice());

    Passenger tmpPassenger;
    tmpPassenger.setPassengerID(orderinfo.getPassengerID());
    tmpPassenger.setPassengerName(orderinfo.getPassengerName());
    tmpPassenger.setPassengerNumber(orderinfo.getPassengerNumber());
    ui->verifyTicket->verifyTicketInit(srcflag,tmpflight);
    ui->verifyTicket->verifyTicketReset(tmpPassenger,orderinfo.getDepartDate());
}

void ConsoleCenter::ConsoleCenterCreateOrderCheck(int srcflag,Flight flightinfo)
{
    if (appUser.getLoginStatus()){
        ConsoleCenterCreateOrderSetup(srcflag,flightinfo);
    }
    else {
        ShowLoginDialog();

        if (appUser.getLoginStatus()){
            ConsoleCenterCreateOrderSetup(srcflag,flightinfo);
        }
    }
}

void ConsoleCenter::ConsoleCenterVerifyReturn(int srcflag)
{
    switch(srcflag){
    case 1:
        ConsoleCenterBuyTicketSetUp();
        break;
    case 2:
        ConsoleCenterMyOrderSetUp();
        break;
    }
}

void ConsoleCenter::ConsolecenterDeleteOrder(int srcflag, Order orderinfo)
{
    qInfo()<<"DeleteOrderSetUp";
    ui->PageTurner->setCurrentWidget(ui->deleteOrder);
    ui->deleteOrder->deleteOrderInit(srcflag,orderinfo);
}

void ConsoleCenter::ConsoleCenterDeleteReturn(int srcflag)
{
    switch(srcflag){
    case 1:
        ConsoleCenterCancelTicketSetUp();
        break;
    case 2:
        ConsoleCenterMyOrderSetUp();
        break;
    }
}

void ConsoleCenter::ConsoleCenterReimbursementFromMyOrder(Order orderinfo)
{
    qInfo()<<"reimbursement from my order";
    ui->PageTurner->setCurrentWidget(ui->reimbursement);
    ui->reimbursement->requestFromMyorder(orderinfo);
}

void ConsoleCenter::ShowLoginDialog()
{

    loginDialog->exec();
}


