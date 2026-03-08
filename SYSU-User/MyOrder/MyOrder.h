#ifndef MYORDER_H
#define MYORDER_H

#include <QWidget>

#include"Global.h"
#include"AppSetting.h"

namespace Ui {
class MyOrder;
}

class MyOrder : public QWidget
{
    Q_OBJECT

public:
    explicit MyOrder(QWidget *parent = nullptr);
    ~MyOrder();

    void myOrderInit();

signals:
    void myOrderCancelOrderRequest(int srcflag,Order orderinfo);
    void myOrderPayOrderRequest(int srcflag,Order orderinfo);
    void myOrderReimbursementRequest(Order orderinfo);

public slots:
    void myOrderCancelOrder(Order orderinfo);
    void myOrderPayOrder(Order orderinfo);
    void myOrderReimbursementOrder(Order orderinfo);

private slots:
    void on_tabWidget_currentChanged(int index);

private:
    Ui::MyOrder *ui;
};

#endif // MYORDER_H
