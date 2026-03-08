#ifndef TICKETSTATEINFO_H
#define TICKETSTATEINFO_H

#include <QWidget>

#include"Global.h"
#include"AppSetting.h"

namespace Ui {
class TicketStateInfo;
}

class TicketStateInfo : public QWidget
{
    Q_OBJECT

public:
    explicit TicketStateInfo(QWidget *parent = nullptr);
    ~TicketStateInfo();

    void ticketStateInfoInit(Order orderInfo);

signals:
    void deleteTicket(Order orderInfo);

private slots:
    void on_pushButton_clicked();

private:
    Ui::TicketStateInfo *ui;
    Order orderinfo;
};

#endif // TICKETSTATEINFO_H
