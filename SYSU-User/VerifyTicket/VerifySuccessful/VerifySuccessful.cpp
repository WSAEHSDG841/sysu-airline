#include "VerifySuccessful.h"
#include "ui_VerifySuccessful.h"

VerifySuccessful::VerifySuccessful(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::VerifySuccessful)
{
    ui->setupUi(this);
}

VerifySuccessful::~VerifySuccessful()
{
    delete ui;
}

void VerifySuccessful::verifySuccessfulInit(QString price)
{
    ui->price->setText(price);
}

void VerifySuccessful::on_pushButton_clicked()
{
    emit VerifySuccessfulCertain();
}

