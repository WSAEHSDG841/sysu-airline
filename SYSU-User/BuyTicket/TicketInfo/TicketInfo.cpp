#include "TicketInfo.h"
#include "ui_TicketInfo.h"


#include"Global.h"

TicketInfo::TicketInfo(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::TicketInfo)
{
    ui->setupUi(this);
}

TicketInfo::~TicketInfo()
{
    delete ui;
}
void TicketInfo::ticketInfoInit(Flight flightInfo)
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
    ui->price->setText(QString::number((int)(flightInfo.getPrice())));
    if (flightInfo.getDepartTime()>flightInfo.getArrivedTime()) ui->secondDayArrive->setText("+1");
    else ui->secondDayArrive->setText(" ");
}

QString TicketInfo::getPrice()
{
    return ui->price->text();
}

QString TicketInfo::getTime()
{
    return ui->depatureTime->text();
}


void TicketInfo::on_pushButton_clicked()
{
    emit buyticketVerify(flightinfo);
}

