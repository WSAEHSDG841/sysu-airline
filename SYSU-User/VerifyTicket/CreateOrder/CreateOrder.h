#ifndef CREATEORDER_H
#define CREATEORDER_H

#include <QWidget>

#include"Global.h"

#include<QVector>

namespace Ui {
class CreateOrder;
}

class CreateOrder : public QWidget
{
    Q_OBJECT

public:
    explicit CreateOrder(QWidget *parent = nullptr);
    ~CreateOrder();

    void createOrderInit(Flight flightinfo);
    void resetPassengerAndDate(Passenger passengerinfo,QString setDate);
signals:
    void createOrderPaySuccessful(QString price);

    void createOrderClickCancel();

private slots:
    void on_pay_clicked();

    void on_createCancel_clicked();

    void on_passengerList_currentIndexChanged(int index);

private:
    Ui::CreateOrder *ui;

    QVector<class Passenger> passengerList;

    Flight flightinfo;
};

#endif // CREATEORDER_H
