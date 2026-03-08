#ifndef TICKETINFO_H
#define TICKETINFO_H

#include <QWidget>

#include"Global.h"

namespace Ui {
class TicketInfo;
}

class TicketInfo : public QWidget
{
    Q_OBJECT

public:
    explicit TicketInfo(QWidget *parent = nullptr);
    ~TicketInfo();

    void ticketInfoInit(Flight flightInfo);

    QString getPrice();
    QString getTime();

signals:
    void buyticketVerify(Flight flightinfo);

private slots:
    void on_pushButton_clicked();

private:
    Ui::TicketInfo *ui;
    Flight flightinfo;
};

#endif // TICKETINFO_H
