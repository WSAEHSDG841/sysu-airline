#include "DeleteOrder.h"
#include "ui_DeleteOrder.h"

#include "DeleteOrder/DeleteVerify/DeleteVerify.h"
#include "ui_DeleteVerify.h"

DeleteOrder::DeleteOrder(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::DeleteOrder)
{
    ui->setupUi(this);
}

DeleteOrder::~DeleteOrder()
{
    delete ui;
}

void DeleteOrder::deleteOrderInit(int srcflag, Order orderinfo)
{
    srcFlag=srcflag;
    connect(ui->refundPage,&DeleteVerify::deleteOrderYes,this,&DeleteOrder::deleteOrderSuccess);
    connect(ui->refundPage,&DeleteVerify::deleteOrderCancel,this,&DeleteOrder::deleteOrderCanceled);
    ui->stackedWidget->setCurrentWidget(ui->refundPage);
    ui->refundPage->deleteVerifyInit(orderinfo);
}

void DeleteOrder::deleteOrderSuccess(QString rtPrice)
{
    disconnect(ui->refundPage,&DeleteVerify::deleteOrderYes,this,&DeleteOrder::deleteOrderSuccess);
    disconnect(ui->refundPage,&DeleteVerify::deleteOrderCancel,this,&DeleteOrder::deleteOrderCanceled);
    connect(ui->refundSuccess,&DeleteSuccess::DeleteCertain,this,&DeleteOrder::deleteOrderCertain);
    ui->stackedWidget->setCurrentWidget(ui->refundSuccess);
    ui->refundSuccess->refundSuccessInit(rtPrice);
}

void DeleteOrder::deleteOrderReturn()
{
    emit deleteReturn(srcFlag);
}

void DeleteOrder::deleteOrderCanceled()
{
    disconnect(ui->refundPage,&DeleteVerify::deleteOrderYes,this,&DeleteOrder::deleteOrderSuccess);
    disconnect(ui->refundPage,&DeleteVerify::deleteOrderCancel,this,&DeleteOrder::deleteOrderCanceled);
    deleteOrderReturn();
}

void DeleteOrder::deleteOrderCertain()
{
    disconnect(ui->refundSuccess,&DeleteSuccess::DeleteCertain,this,&DeleteOrder::deleteOrderCertain);

    deleteOrderReturn();
}
