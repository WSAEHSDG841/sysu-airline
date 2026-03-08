#include "DeleteSuccess.h"
#include "ui_DeleteSuccess.h"

DeleteSuccess::DeleteSuccess(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::DeleteSuccess)
{
    ui->setupUi(this);
}

DeleteSuccess::~DeleteSuccess()
{
    delete ui;
}

void DeleteSuccess::refundSuccessInit(QString rtPrice)
{
    ui->price->setText(rtPrice);
}

void DeleteSuccess::on_pushButton_clicked()
{
    emit DeleteCertain();
}

