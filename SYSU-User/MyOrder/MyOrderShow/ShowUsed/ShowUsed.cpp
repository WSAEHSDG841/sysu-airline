#include "ShowUsed.h"
#include "ui_ShowUsed.h"

ShowUsed::ShowUsed(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ShowUsed)
{
    ui->setupUi(this);
}

ShowUsed::~ShowUsed()
{
    delete ui;
}

void ShowUsed::showUsedInit(Order orderinfo)
{
    orderInfo=orderinfo;
    ui->Date->setText(orderinfo.getPurchasedTime());
    ui->AircraftCompany->setText(orderinfo.getAirlineCompany());
    ui->AirplaneCode->setText(orderinfo.getFlightNo());
    ui->AirplaneType->setText(orderinfo.getFlightType());
    ui->DepaturePort->setText(orderinfo.getDepartAirport());
    ui->DepatureTime->setText(orderinfo.getDepartTime());

    ui->DestionationPort->setText(orderinfo.getArrivedAirport());
    ui->ArriveTime->setText(orderinfo.getArrivedTime());
    ui->Passenger->setText(orderinfo.getPassengerName());
    ui->Payment_number->setText(QString::number(orderinfo.getPrice(),'f',2));
    if(orderinfo.getOrderStatus()==3){
        ui->Payment_button->setText("已开发票");
        ui->Payment_button->setEnabled(false);
        ui->Payment_button->setStyleSheet("QPushButton:disabled { background-color: #cccccc; color: #666666; border: none; }");
    }
}

void ShowUsed::on_Payment_button_clicked()
{
    emit usedOrderReimbursement(orderInfo);
}

