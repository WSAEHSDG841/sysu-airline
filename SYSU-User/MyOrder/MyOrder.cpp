#include "MyOrder.h"
#include "ui_MyOrder.h"

#include<QTabBar>

MyOrder::MyOrder(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MyOrder)
{
    ui->setupUi(this);
}

MyOrder::~MyOrder()
{
    delete ui;
}

void MyOrder::myOrderInit()
{
    ui->tabWidget->setCurrentWidget(ui->unused);
    ui->unused->myOrderShowInit(1);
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

    disconnect(ui->unused,&MyOrderShow::cancelRequest,this,&MyOrder::myOrderCancelOrder);
    connect(ui->unused,&MyOrderShow::cancelRequest,this,&MyOrder::myOrderCancelOrder);


}

void MyOrder::myOrderCancelOrder(Order orderinfo)
{
    emit myOrderCancelOrderRequest(2,orderinfo);
}

void MyOrder::myOrderPayOrder(Order orderinfo)
{
    emit myOrderPayOrderRequest(2,orderinfo);
}

void MyOrder::myOrderReimbursementOrder(Order orderinfo)
{
    qInfo()<<"send";
    Order tmp=orderinfo;
    emit myOrderReimbursementRequest(tmp);
}

void MyOrder::on_tabWidget_currentChanged(int index)
{
    if (index==0){
        disconnect(ui->unused,&MyOrderShow::cancelRequest,this,&MyOrder::myOrderCancelOrder);
        connect(ui->unused,&MyOrderShow::cancelRequest,this,&MyOrder::myOrderCancelOrder);
        ui->tabWidget->setCurrentWidget(ui->unused);
        ui->unused->myOrderShowInit(1);
    }
    else if (index==1){
        disconnect(ui->unpay,&MyOrderShow::payRequest,this,&MyOrder::myOrderPayOrder);
        connect(ui->unpay,&MyOrderShow::payRequest,this,&MyOrder::myOrderPayOrder);
        ui->tabWidget->setCurrentWidget(ui->unpay);
        ui->unpay->myOrderShowInit(2);
    }
    else if (index==2){
        disconnect(ui->used,&MyOrderShow::ReimbursementRequest,this,&MyOrder::myOrderReimbursementOrder);
        connect(ui->used,&MyOrderShow::ReimbursementRequest,this,&MyOrder::myOrderReimbursementOrder);
        ui->tabWidget->setCurrentWidget(ui->used);
        ui->used->myOrderShowInit(3);
    }
    else if (index==3){
        ui->tabWidget->setCurrentWidget(ui->canceled);
        ui->canceled->myOrderShowInit(4);
    }
}

