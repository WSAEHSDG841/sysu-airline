#include "CreateOrder.h"
#include "ui_CreateOrder.h"

#include"Global.h"
#include"AppSetting.h"

#include<QVector>

CreateOrder::CreateOrder(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::CreateOrder)
{
    ui->setupUi(this);
}

CreateOrder::~CreateOrder()
{
    delete ui;
}

void CreateOrder::createOrderInit(Flight flightinfo)
{

    if(flightinfo.getAirlineCompany().size()>5) ui->aircraftCompany->setStyleSheet("font-size:15px;");
    ui->aircraftCompany->setText(flightinfo.getAirlineCompany());
    ui->airplaneCode->setText(flightinfo.getFlightNo());
    ui->airplaneType->setText(flightinfo.getFlightType());
    ui->depaturePort->setText(flightinfo.getDepartAirport()+flightinfo.getDepartTerminal());
    if (flightinfo.getDepartTime().size()<5) flightinfo.setDepartTime('0'+flightinfo.getDepartTime());
    ui->depatureTime->setText(flightinfo.getDepartTime());
    ui->destionationPort->setText(flightinfo.getArrivedAirport()+flightinfo.getArrivedTerminal());
    if (flightinfo.getArrivedTime().size()<5) flightinfo.setArrivedTime('0'+flightinfo.getArrivedTime());
    ui->arriveTime->setText(flightinfo.getArrivedTime());
    ui->price->setText(QString::number(flightinfo.getPrice(),'f',2));
    if (flightinfo.getDepartTime()>flightinfo.getArrivedTime()) ui->secondDayArrive->setText("+1");
    QString tmpdate=QString::number(appQuery.getYear())+"\n"+QString::number(appQuery.getMonth())+"/"+QString::number(appQuery.getDay());
    ui->date->setText(tmpdate);
    this->flightinfo=flightinfo;




    UserInfo userinfo;
    passengerList=userinfo.getPassenger(appUser.getUserID());

    ui->passengerList->clear();
    for (int i=0;i<passengerList.size();i++)
        ui->passengerList->addItem(passengerList[i].getPassengerName());

    ui->passengerList->setCurrentIndex(-1);
    ui->choiceReminder->setText("");
    ui->IDNumber->setText("");
    ui->phoneNumber->setText("");

}

void CreateOrder::resetPassengerAndDate(Passenger passengerinfo,QString setDate)
{
    ui->passengerList->setCurrentIndex(ui->passengerList->findText(passengerinfo.getPassengerName()));
    if (ui->passengerList->currentIndex()!=-1){
        ui->IDNumber->setText(passengerinfo.getPassengerID());
        ui->phoneNumber->setText(passengerinfo.getPassengerNumber());
    }
    else {
        ui->IDNumber->setText("");
        ui->phoneNumber->setText("");
    }
    ui->date->setText(setDate);
}

void CreateOrder::on_pay_clicked()
{
    if (ui->passengerList->currentIndex()==-1)
    {
        ui->choiceReminder->setText("请选择出行人\n如果没有出行人,\n可以在个人中心->出行人管理中添加");
    }
    else {
        int payFlag=0;
        payFlag=1;
        if (payFlag==1){


            Order orderInfo;




            orderInfo.setUserID(appUser.getUserID());
            orderInfo.setAirlineCompany(flightinfo.getAirlineCompany());
            orderInfo.setFlightNo(flightinfo.getFlightNo());
            orderInfo.setFlightType(flightinfo.getFlightType());
            orderInfo.setPassengerName(passengerList[ui->passengerList->currentIndex()].getPassengerName());
            orderInfo.setPassengerID(passengerList[ui->passengerList->currentIndex()].getPassengerID());
            orderInfo.setPassengerNumber(passengerList[ui->passengerList->currentIndex()].getPassengerNumber());
            orderInfo.setPrice(flightinfo.getPrice());
            orderInfo.setDepartTime(ui->depatureTime->text());
            qInfo()<<orderInfo.getDepartTime();
            orderInfo.setArrivedTime(ui->arriveTime->text());
            orderInfo.setPurchasedTime(ui->depatureTime->text());
            orderInfo.setDepartAirport(flightinfo.getDepartAirport());
            orderInfo.setArrivedAirport(flightinfo.getArrivedAirport());
            orderInfo.setDepartDate(flightinfo.getDepartDate());
            orderInfo.setDepartTerminal(flightinfo.getDepartTerminal());
            orderInfo.setArrivedTermial(flightinfo.getArrivedTerminal());
            orderInfo.setFlightID(flightinfo.getID());
            orderInfo.setFlagRefund(0);
            orderInfo.setOrderStatus(1);

            UserInfo userinfo;
            userinfo.addOrderInfo(orderInfo);
            FlightInfo flightInfo;
            flightinfo.setCurrentTicketNum(flightinfo.getCurrentTicketNum()+1);
            flightInfo.updateFlight(flightinfo);


            emit createOrderPaySuccessful(ui->price->text());
        }
    }
}


void CreateOrder::on_createCancel_clicked()
{
    if (ui->passengerList->currentIndex()!=-1){
        Order orderInfo;
        orderInfo.setUserID(appUser.getUserID());
        orderInfo.setAirlineCompany(flightinfo.getAirlineCompany());
        orderInfo.setFlightNo(flightinfo.getFlightNo());
        orderInfo.setFlightType(flightinfo.getFlightType());
        orderInfo.setPassengerName(passengerList[ui->passengerList->currentIndex()].getPassengerName());
        orderInfo.setPassengerID(passengerList[ui->passengerList->currentIndex()].getPassengerID());
        orderInfo.setPassengerNumber(passengerList[ui->passengerList->currentIndex()].getPassengerNumber());
        orderInfo.setPrice(flightinfo.getPrice());
        orderInfo.setDepartTime(ui->depatureTime->text());
        orderInfo.setArrivedTime(ui->arriveTime->text());
        orderInfo.setPurchasedTime(ui->depatureTime->text());
        orderInfo.setDepartAirport(flightinfo.getDepartAirport());
        orderInfo.setArrivedAirport(flightinfo.getArrivedAirport());
        orderInfo.setDepartDate(flightinfo.getDepartDate());
        orderInfo.setDepartTerminal(flightinfo.getDepartTerminal());
        orderInfo.setArrivedTermial(flightinfo.getArrivedTerminal());
        orderInfo.setFlightID(flightinfo.getID());
        orderInfo.setFlagRefund(0);
        orderInfo.setOrderStatus(0);

        UserInfo userinfo;
        userinfo.addOrderInfo(orderInfo);
    }
    emit createOrderClickCancel();
}


void CreateOrder::on_passengerList_currentIndexChanged(int index)
{
    if (index!=-1)
    {
    ui->IDNumber->setText(passengerList[index].getPassengerID());
    ui->phoneNumber->setText(passengerList[index].getPassengerNumber());
    ui->choiceReminder->setText("");
    }
}

