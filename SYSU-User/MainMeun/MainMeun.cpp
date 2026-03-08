#include "MainMeun.h"
#include "ui_MainMeun.h"


#include<QDebug>
#include <QSystemTrayIcon>
#include <QMenu>
#include <QApplication>


MainMeun::MainMeun(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MainMeun)
{
    ui->setupUi(this);
    ui->myTicket->setCursor(Qt::PointingHandCursor);
    ui->reimbursementRequest->setCursor(Qt::PointingHandCursor);
}

MainMeun::~MainMeun()
{
    delete ui;
}

void MainMeun::mainMeunInit()
{
    connect(ui->mainMeunQCBox,&MainMeunQCBox::mainMeunQCBoxQueryClick,this,&MainMeun::mainMeunMainMeunQCBoxQueryClick);
    ui->mainMeunQCBox->mainMeunQCBoxInit();
}

void MainMeun::on_myTicket_clicked()
{
    disconnect(ui->mainMeunQCBox,&MainMeunQCBox::mainMeunQCBoxQueryClick,this,&MainMeun::mainMeunMainMeunQCBoxQueryClick);
    qInfo()<<"mainMeunMyticket click";
    emit mainMeunMyTicketClick();
}


void MainMeun::on_reimbursementRequest_clicked()
{
    disconnect(ui->mainMeunQCBox,&MainMeunQCBox::mainMeunQCBoxQueryClick,this,&MainMeun::mainMeunMainMeunQCBoxQueryClick);
    qInfo()<<"mainMeunReimbursementRequest click";
    emit mainMeunReimbursementRequestClick();
}

void MainMeun::mainMeunMainMeunQCBoxQueryClick()
{
    disconnect(ui->mainMeunQCBox,&MainMeunQCBox::mainMeunQCBoxQueryClick,this,&MainMeun::mainMeunMainMeunQCBoxQueryClick);
    qInfo()<<"mainMeunMainMeunQCBoxQuery click";
    emit mainMeunMainMeunQCBoxQueryBeClick();
}

