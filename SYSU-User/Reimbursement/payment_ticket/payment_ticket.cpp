#include "payment_ticket.h"
#include "ui_payment_ticket.h"
#include "Global.h"
payment_ticket::payment_ticket(QWidget *parent,int index)
    : QWidget(parent)
    , ui(new Ui::payment_ticket)
{
    m_index=index;
    ui->setupUi(this);
    UserInfo info;
    // info.getOrder()
}

payment_ticket::~payment_ticket()
{
    delete ui;
}

void payment_ticket::loadTicketinfo(const Order& order)
{
    ui->Date->setText(order.getPurchasedTime());
    ui->AircraftCompany->setText(order.getAirlineCompany());
    ui->AirplaneCode->setText(order.getFlightNo());
    ui->AirplaneType->setText(order.getFlightType());
    ui->DepaturePort->setText(order.getDepartAirport());
    ui->DepatureTime->setText(order.getDepartTime());

    ui->DestionationPort->setText(order.getArrivedAirport());
    ui->ArriveTime->setText(order.getArrivedTime());
    ui->Passenger->setText(order.getPassengerName());
    ui->Payment_number->setText(QString::number(order.getPrice(),'f',2));
    if(order.getOrderStatus()==3){
        setDisabled();
    }
    myorder=order;
}

void payment_ticket::loadTicketinfo(){
    ui->Date->setText(myorder.getPurchasedTime());
    ui->AircraftCompany->setText(myorder.getAirlineCompany());
    ui->AirplaneCode->setText(myorder.getFlightNo());
    ui->AirplaneType->setText(myorder.getFlightType());
    ui->DepaturePort->setText(myorder.getDepartAirport());
    ui->DepatureTime->setText(myorder.getDepartTime());

    ui->DestionationPort->setText(myorder.getArrivedAirport());
    ui->ArriveTime->setText(myorder.getArrivedTime());
    ui->Passenger->setText(myorder.getPassengerName());
    ui->Payment_number->setText(QString::number(myorder.getPrice(),'f',2));
    if(myorder.getOrderStatus()==3){
        setDisabled();
    }
}
void payment_ticket::on_Payment_button_clicked()
{
    emit Payment_info(m_index,ui->Payment_number->text());
}

void payment_ticket::setDisabled()
{
    ui->Payment_button->setText("已开发票");
    ui->Payment_button->setEnabled(false);
    ui->Payment_button->setStyleSheet("QPushButton:disabled { background-color: #cccccc; color: #666666; border: none; }");
}

