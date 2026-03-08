#include "AirlineInfo.h"
#include "ui_AirlineInfo.h"

Airline::Airline(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Airline)
{
    ui->setupUi(this);
}

Airline::~Airline()
{
    delete ui;
}

void Airline::airlineInfoInit(Flight flightInfo)
{
    flightinfo=flightInfo;
    if(flightInfo.getAirlineCompany().size()>5) ui->aircraftCompany->setStyleSheet("font-size:15px;");
    ui->aircraftCompany->setText(flightInfo.getAirlineCompany());
    ui->airplaneCode->setText(flightInfo.getFlightNo());
    ui->airplaneType->setText(flightInfo.getFlightType());
    ui->depaturePort->setText(flightInfo.getDepartAirport()+flightInfo.getDepartTerminal());
    if (flightInfo.getDepartTime().size()<5) flightInfo.setDepartTime('0'+flightInfo.getDepartTime());
    ui->depatureTime->setText(flightInfo.getDepartTime());
    ui->destionationPort->setText(flightInfo.getArrivedAirport()+flightInfo.getArrivedTerminal());
    if (flightInfo.getArrivedTime().size()<5) flightInfo.setArrivedTime('0'+flightInfo.getArrivedTime());
    ui->arriveTime->setText(flightInfo.getArrivedTime());
    ui->date->setText(flightInfo.getDepartDate());
    if (flightInfo.getDepartTime()>flightInfo.getArrivedTime()) ui->secondDayArrive->setText("+1");
    else ui->secondDayArrive->setText(" ");
    ui->passengerName->setText(QString::number(flightInfo.getCurrentTicketNum())+'/'+QString::number(flightInfo.getMaxTicketNum()));
}
QString Airline::getDate()
{
    return ui->date->text();
}

QString Airline::getTime()
{
    return ui->depatureTime->text();
}
float Airline::getPrice(){
    return flightinfo.getPrice();
}
void Airline::on_pushButton_clicked()
{
    emit AirlineChange(flightinfo);
}


void Airline::on_pushButton_2_clicked()
{
    emit AirlineDelete(flightinfo);
}

