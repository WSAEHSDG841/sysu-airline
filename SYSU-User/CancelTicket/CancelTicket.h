#ifndef CANCELTICKET_H
#define CANCELTICKET_H

#include <QWidget>
#include"AppSetting.h"

namespace Ui {
class CancelTicket;
}

class CancelTicket : public QWidget
{
    Q_OBJECT

public:
    explicit CancelTicket(QWidget *parent = nullptr);
    ~CancelTicket();

    void cancelTicketInit();

signals:
    void cancelTicketDeleteOrder(int srcflag,Order orderinfo);

public slots:
    void CancelTicketDo(Order orderinfo);

private slots:
    void on_tabWidget_currentChanged(int index);

private:
    Ui::CancelTicket *ui;
};

#endif // CANCELTICKET_H
