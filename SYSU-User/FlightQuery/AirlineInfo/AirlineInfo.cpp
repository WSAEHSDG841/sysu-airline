#include "AirlineInfo.h"
#include "ui_AirlineInfo.h"

AirlineInfo::AirlineInfo(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AirlineInfo)
{
    ui->setupUi(this);
}

AirlineInfo::~AirlineInfo()
{
    delete ui;
}

void AirlineInfo::airlineInfoInit(Flight flightInfo)

{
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
}

QString AirlineInfo::getDate()
{
    return ui->date->text();
}

QString AirlineInfo::getTime()
{
    return ui->depatureTime->text();
}
