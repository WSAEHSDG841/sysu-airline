#include "DeleteVerify.h"
#include "ui_DeleteVerify.h"

#include"Global.h"
#include"AppSetting.h"

DeleteVerify::DeleteVerify(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::DeleteVerify)
{
    ui->setupUi(this);
}

DeleteVerify::~DeleteVerify()
{
    delete ui;
}

void DeleteVerify::deleteVerifyInit(Order orderinfo)
{
    myorder=orderinfo;
    if(orderinfo.getAirlineCompany().size()>5) ui->aircraftCompany->setStyleSheet("font-size:15px;");
    ui->aircraftCompany->setText(orderinfo.getAirlineCompany());
    ui->airplaneCode->setText(orderinfo.getFlightNo());
    ui->airplaneType->setText(orderinfo.getFlightType());
    ui->depaturePort->setText(orderinfo.getDepartAirport()+orderinfo.getDepartTerminal());
    if (orderinfo.getDepartTime().size()<5) orderinfo.setDepartTime('0'+orderinfo.getDepartTime());
    ui->depatureTime->setText(orderinfo.getDepartTime());
    ui->destionationPort->setText(orderinfo.getArrivedAirport()+orderinfo.getArrivedTerminal());
    if (orderinfo.getArrivedTime().size()<5) orderinfo.setArrivedTime('0'+orderinfo.getArrivedTime());
    ui->arriveTime->setText(orderinfo.getArrivedTime());
    ui->price->setText(QString::number(orderinfo.getPrice(),'f',2));
    if (orderinfo.getDepartTime()>orderinfo.getArrivedTime()) ui->secondDayArrive->setText("+1");

    QString tmpdate=orderinfo.getDepartDate();


    tmpdate[4]='\n';
    tmpdate[7]='/';
    ui->date->setText(tmpdate);
    ui->IDNumber->setText(orderinfo.getPassengerID());
    ui->phoneNumber->setText(orderinfo.getPassengerNumber());
    ui->passengerName->setText(orderinfo.getPassengerName());
    ui->price->setText(QString::number(orderinfo.getPrice(),'f',2));
    rtPrice=0;
    if(QDate::currentDate()<QDate::fromString(orderinfo.getDepartDate(),"yyyy-MM-dd")) rtPrice=orderinfo.getPrice()*0.9;
    else if((QDate::currentDate()==QDate::fromString(orderinfo.getDepartDate(),"yyyy-MM-dd"))){
        QTime t1 = QTime::currentTime();
        QTime t2 = QTime::fromString(orderinfo.getDepartTime(), "HH:mm");
        // 计算时间差
        int diffInMinutes = t1.msecsTo(t2) / 60000; // 转换为分钟

        // 检查时间差是否小于两小时（120分钟）
        if( qAbs(diffInMinutes) < 120) rtPrice=orderinfo.getPrice()*0.8;
        else rtPrice=orderinfo.getPrice()*0.7;
    }
    else rtPrice=orderinfo.getPrice()*0.5;
    ui->returnPrice->setText(QString::number(rtPrice,'f',2));
}

void DeleteVerify::on_pay_clicked()
{
    myorder.setFlagRefund(1);
    myorder.setOrderStatus(3);
    myorder.setPrice(rtPrice);
    UserInfo userinfo;
    userinfo.updateOrderInfo(myorder);
    FlightInfo flightinfo;
    Flight tmpFlight=flightinfo.getFlightByID(myorder.getFlightID().toInt())[0];
    tmpFlight.setCurrentTicketNum(tmpFlight.getCurrentTicketNum()-1);
    flightinfo.updateFlight(tmpFlight);
    emit deleteOrderYes(ui->returnPrice->text());
}


void DeleteVerify::on_createCancel_clicked()
{
    emit deleteOrderCancel();
}

