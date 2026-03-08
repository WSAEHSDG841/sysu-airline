#ifndef VERIFYTICKET_H
#define VERIFYTICKET_H

#include <QWidget>

#include"Global.h"

namespace Ui {
class VerifyTicket;
}

class VerifyTicket : public QWidget
{
    Q_OBJECT

public:
    explicit VerifyTicket(QWidget *parent = nullptr);
    ~VerifyTicket();

    void verifyTicketInit(int srcflag,Flight flightinfo);
    void verifyTicketReset(Passenger passengerinfo,QString setDate);

signals:
    void VerifyTicketFinish(int srcflag);

private slots:
    void verifyTicketCancel();

    void verifySuccessful(QString price);

    void verifySuccessReturn();

private:
    Ui::VerifyTicket *ui;
    int srcFlag;
};

#endif // VERIFYTICKET_H
