#include "topnavigator.h"
#include "ui_topnavigator.h"



TopNavigator::TopNavigator(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::TopNavigator)
{
    ui->setupUi(this);
}

TopNavigator::~TopNavigator()
{
    delete ui;
}

void TopNavigator::on_minimumButton_clicked()
{
    emit MinimumWindow();
}

void TopNavigator::on_quitButton_clicked()
{
    emit Quit();
}


