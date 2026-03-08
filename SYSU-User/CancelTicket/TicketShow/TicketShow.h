#ifndef TICKETSHOW_H
#define TICKETSHOW_H

#include <QWidget>

#include"Global.h"
#include"AppSetting.h"
#include<vector>

#include "TicketStateInfo/TicketStateInfo.h"
#include "TicketFinishInfo/TicketFinishInfo.h"


namespace Ui {
class TicketShow;
}

class TicketShow : public QWidget
{
    Q_OBJECT

public:
    explicit TicketShow(QWidget *parent = nullptr);
    ~TicketShow();

    void ticketShowInit(int showType);
    void ticketShowClear(QLayout * layout);
    void ticketShowClearF(QLayout * layout);

public slots:
    void deleteTicketVerify(Order orderinfo);

signals:
    void canCelTicketVerify(Order orderinfo);

private:
    Ui::TicketShow *ui;
    std::vector<TicketStateInfo * > orderList;
    std::vector<TicketFinishInfo *> orderListF;
};

#endif // TICKETSHOW_H
