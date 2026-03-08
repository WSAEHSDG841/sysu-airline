#include "VerifyTicket.h"
#include "ui_VerifyTicket.h"

#include "CreateOrder/CreateOrder.h"
#include "ui_CreateOrder.h"


#include"Global.h"
#include"AppSetting.h"

#include<QDebug>

VerifyTicket::VerifyTicket(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::VerifyTicket)
{
    ui->setupUi(this);
}

VerifyTicket::~VerifyTicket()
{
    delete ui;
}

void VerifyTicket::verifyTicketInit(int srcflag,Flight flightinfo)
{
    connect(ui->payPage,&CreateOrder::createOrderClickCancel,this,&VerifyTicket::verifyTicketCancel);
    connect(ui->payPage,&CreateOrder::createOrderPaySuccessful,this,&VerifyTicket::verifySuccessful);
    srcFlag=srcflag;
    ui->payPage->createOrderInit(flightinfo);
    ui->stackedWidget->setCurrentWidget(ui->payPage);
}

void VerifyTicket::verifyTicketReset(Passenger passengerinfo,QString setDate)
{
    ui->payPage->resetPassengerAndDate(passengerinfo,setDate);
}

void VerifyTicket::verifyTicketCancel()
{
    disconnect(ui->payPage,&CreateOrder::createOrderClickCancel,this,&VerifyTicket::verifyTicketCancel);
    disconnect(ui->payPage,&CreateOrder::createOrderPaySuccessful,this,&VerifyTicket::verifySuccessful);
    emit VerifyTicketFinish(srcFlag);
}

void VerifyTicket::verifySuccessful(QString price)
{
    disconnect(ui->payPage,&CreateOrder::createOrderClickCancel,this,&VerifyTicket::verifyTicketCancel);
    disconnect(ui->payPage,&CreateOrder::createOrderPaySuccessful,this,&VerifyTicket::verifySuccessful);
    connect(ui->verifyCertain,&VerifySuccessful::VerifySuccessfulCertain,this,&VerifyTicket::verifySuccessReturn);
    ui->verifyCertain->verifySuccessfulInit(price);
    ui->stackedWidget->setCurrentWidget(ui->verifyCertain);

}

void VerifyTicket::verifySuccessReturn()
{
    disconnect(ui->verifyCertain,&VerifySuccessful::VerifySuccessfulCertain,this,&VerifyTicket::verifySuccessReturn);
    emit VerifyTicketFinish(srcFlag);
}



