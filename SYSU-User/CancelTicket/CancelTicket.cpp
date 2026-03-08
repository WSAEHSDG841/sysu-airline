#include "CancelTicket.h"
#include "ui_CancelTicket.h"

#include<QTabBar>

#include "TicketShow/TicketShow.h"
#include "ui_TicketShow.h"


CancelTicket::CancelTicket(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::CancelTicket)
{
    ui->setupUi(this);
}

CancelTicket::~CancelTicket()
{
    delete ui;
}

void CancelTicket::cancelTicketInit()
{
    ui->tabWidget->setCurrentWidget(ui->unused);
    ui->unused->ticketShowInit(1);
    int areaNum=ui->tabWidget->count();
    QString styleSheet = QString(R"(
        QTabWidget::pane {

            background: white;
        }

        QTabBar::tab {
            background: rgb(228,253,227);
            color: rgb(15, 155, 30);
            min-width:'%1'px;
            height: 50px;

        }

        QTabBar::tab:selected {
            background: rgb(0,120,0);
            color: rgb(255, 255, 255);
        }
    )").arg(1100/areaNum+1);

    ui->tabWidget->setStyleSheet(styleSheet);

    // 设置QTabBar的自动扩展
    ui->tabWidget->tabBar()->setExpanding(true);
    disconnect(ui->unused,&TicketShow::canCelTicketVerify,this,&CancelTicket::CancelTicketDo);
    connect(ui->unused,&TicketShow::canCelTicketVerify,this,&CancelTicket::CancelTicketDo);
}

void CancelTicket::CancelTicketDo(Order orderinfo)
{
    emit cancelTicketDeleteOrder(1,orderinfo);
}

void CancelTicket::on_tabWidget_currentChanged(int index)
{
    if (index==0){
        ui->tabWidget->setCurrentWidget(ui->unused);
        ui->unused->ticketShowInit(1);
    }
    else {
        ui->tabWidget->setCurrentWidget(ui->canceled);
        ui->canceled->ticketShowInit(2);
    }
}

