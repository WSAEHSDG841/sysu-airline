#include "ShowUnpay.h"
#include "ui_ShowUnpay.h"

ShowUnpay::ShowUnpay(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ShowUnpay)
{
    ui->setupUi(this);
}

ShowUnpay::~ShowUnpay()
{
    delete ui;
}

void ShowUnpay::showUnpayInit(Order orderinfo)
{
    orderInfo=orderinfo;
    if(orderInfo.getAirlineCompany().size()>5) ui->aircraftCompany->setStyleSheet("font-size:15px;");
    ui->aircraftCompany->setText(orderInfo.getAirlineCompany());
    ui->airplaneCode->setText(orderInfo.getFlightNo());
    ui->airplaneType->setText(orderInfo.getFlightType());
    ui->depaturePort->setText(orderInfo.getDepartAirport()+orderInfo.getDepartTerminal());
    if (orderInfo.getDepartTime().size()<5) orderInfo.setDepartTime('0'+orderInfo.getDepartTime());
    qInfo()<<orderInfo.getDepartTime();
    ui->depatureTime->setText(orderInfo.getDepartTime());
    ui->destionationPort->setText(orderInfo.getArrivedAirport()+orderInfo.getArrivedTerminal());
    if (orderInfo.getArrivedTime().size()<5) orderInfo.setArrivedTime('0'+orderInfo.getArrivedTime());
    ui->arriveTime->setText(orderInfo.getArrivedTime());
    ui->price->setText(QString::number(orderInfo.getPrice(),'f',2));
    ui->passengerName->setText(orderInfo.getPassengerName());
    ui->date->setText(orderInfo.getDepartDate());
    if (orderInfo.getDepartTime()>orderInfo.getArrivedTime()) ui->secondDayArrive->setText("+1");
    else ui->secondDayArrive->setText(" ");
}

void ShowUnpay::on_pushButton_clicked()
{
    emit unpayVerify(orderInfo);
}


void ShowUnpay::on_pushButton_2_clicked()
{
    emit unpayCanceled(orderInfo);
}

