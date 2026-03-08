#ifndef BUYTICKET_H
#define BUYTICKET_H

#include <QWidget>

#include "TicketInfo/TicketInfo.h"
#include "ui_TicketInfo.h"

#include"Global.h"

#include<vector>

namespace Ui {
class BuyTicket;
}

class BuyTicket : public QWidget
{
    Q_OBJECT

public:
    explicit BuyTicket(QWidget *parent = nullptr);
    ~BuyTicket();

    void buyTicketInit();
    void buyTicketQCBoxDaySetting();
    void buyTicketChangeShow();
    void buyTicketClearShow(QLayout *layout);


signals:
    void buyTicketCreateOrder(int srcflag,Flight flightInfo);

private slots:
    void on_SortByTime_clicked();

    void on_SortByPrice_clicked();

    void on_yearChoose_currentTextChanged(const QString &arg1);

    void on_monthChoose_currentTextChanged(const QString &arg1);

    void on_dayChoose_currentTextChanged(const QString &arg1);

    void on_depatureChoose_currentTextChanged(const QString &arg1);

    void on_destinationChoose_currentTextChanged(const QString &arg1);

    void on_swapPlace_clicked();

    void on_query_clicked();

    void buyTicketVerify(Flight flightInfo);

private:
    Ui::BuyTicket *ui;
    std::vector<TicketInfo *> ticketinfolist;
    int sortstrategy;
    int initFlag;
};

#endif // BUYTICKET_H
