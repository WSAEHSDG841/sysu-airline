#ifndef PAYMENT_TICKET_H
#define PAYMENT_TICKET_H

#include <QWidget>
#include "AppSetting.h"
namespace Ui {
class payment_ticket;
}

class payment_ticket : public QWidget
{
    Q_OBJECT

public:
    explicit payment_ticket(QWidget *parent = nullptr,int index=0);
    ~payment_ticket();
    void loadTicketinfo();
    void loadTicketinfo(const Order& order);
    void setDisabled();
    Order getOrder(){
        return myorder;
    }
private slots:
    void on_Payment_button_clicked();

private:
    Ui::payment_ticket *ui;
    int m_index;
    Order myorder;
signals:
    void Payment_info(int index,QString price);
};

#endif // PAYMENT_TICKET_H
