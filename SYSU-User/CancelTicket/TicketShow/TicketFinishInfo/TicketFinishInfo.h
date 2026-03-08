#ifndef TICKETFINISHINFO_H
#define TICKETFINISHINFO_H

#include <QWidget>

#include"AppSetting.h"

namespace Ui {
class TicketFinishInfo;
}

class TicketFinishInfo : public QWidget
{
    Q_OBJECT

public:
    explicit TicketFinishInfo(QWidget *parent = nullptr);
    ~TicketFinishInfo();

    void ticketFinishInfoInit(Order orderInfo);

private:
    Ui::TicketFinishInfo *ui;
};

#endif // TICKETFINISHINFO_H
