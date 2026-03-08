#include "Navigator.h"
#include "ui_Navigator.h"
#include "Global.h"
#include "AppSetting.h"


#include<QDebug>

Navigator::Navigator(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Navigator)
{
    ui->setupUi(this);

}

Navigator::~Navigator()
{
    delete ui;
}

void Navigator::navigatorSetUp()
{
    pushButtonManager.push_back(ui->mainMeun);
    pushButtonManager.push_back(ui->buyTicket);
    pushButtonManager.push_back(ui->changeTicket);
    pushButtonManager.push_back(ui->flightQuery);
    pushButtonManager.push_back(ui->reimbursementRequest);
    pushButtonManager.push_back(ui->userCenter);
    pushButtonManager.push_back(ui->myTicket);
    on_mainMeun_clicked();
}

void Navigator::navigatorHide()
{
    for (auto i : pushButtonManager){
        i->setStyleSheet("QPushButton{"
                         "color:rgb(14,108,18);"
                         "}");
    }
}

void Navigator::navigatorClick(int x)
{
    navigatorHide();
    pushButtonManager[x]->setStyleSheet("QPushButton{"
                                        "border-image: url(:/Navigator/button.png) 0 0 0 0 stretch stretch;"
                                        "background-repeat: no-repeat;"
                                        "background-position: center;"
                                        "color:rgb(255,255,255);"
                                        "}");
}

void Navigator::navigatorUserCenterBeClick()
{
    navigatorClick(5);
    qInfo()<<"userCenter click";
}

void Navigator::navigatorMyTicketBeClick()
{
    on_myTicket_clicked();
}

void Navigator::navigatorReimbursementRequestBeClick()
{
    on_reimbursementRequest_clicked();
}

void Navigator::navigatorBuyTicketBeClick()
{
    on_buyTicket_clicked();
}


void Navigator::on_mainMeun_clicked()
{
    navigatorClick(0);
    qInfo()<<"mainMeun click";
    emit navigatorMainMeunClick();
}


void Navigator::on_buyTicket_clicked()
{
    navigatorClick(1);
    qInfo()<<"buyTicket click";
    emit navigatorBuyTicketClick();
}


void Navigator::on_changeTicket_clicked()
{
    if(!appUser.getLoginStatus()){
        emit login();
        if(!appUser.getLoginStatus())
            return;
    }
    navigatorClick(2);
    qInfo()<<"changeTicket click";
    emit navigatorChangeTicketClick();
}

void Navigator::on_flightQuery_clicked()
{
    navigatorClick(3);
    qInfo()<<"flightQuery click";
    emit navigatorFlightQueryClick();
}


void Navigator::on_reimbursementRequest_clicked()
{
    if(!appUser.getLoginStatus()){
        emit login();
        if(!appUser.getLoginStatus())
            return;
    }
    navigatorClick(4);
    qInfo()<<"reimbursementRequest click";
    emit navigatorReimbursementRequestClick();
}

void Navigator::on_userCenter_clicked()
{
    if(!appUser.getLoginStatus()){
        emit login();
        if(!appUser.getLoginStatus())
            return;
    }
    navigatorClick(5);
    qInfo()<<"userCenter click";
    emit navigatorUserCenterClick();
}

void Navigator::on_myTicket_clicked()
{
    if(!appUser.getLoginStatus()){
        emit login();
        if(!appUser.getLoginStatus())
            return;
    }
    navigatorClick(6);
    qInfo()<<"myTicket click";
    emit navigatorMyTicketClick();
}



