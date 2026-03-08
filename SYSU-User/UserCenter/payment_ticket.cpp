#include "payment_ticket.h"
#include "ui_payment_ticket.h"

payment_ticket::payment_ticket(QWidget *parent,int index)
    : QWidget(parent)
    , ui(new Ui::payment_ticket)
{
    m_index=index;
    ui->setupUi(this);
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
}

void payment_ticket::on_Payment_button_clicked()
{
    emit Payment_info(m_index);
}

