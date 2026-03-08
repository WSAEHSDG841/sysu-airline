#include "MainMeunQCBox.h"
#include "ui_MainMeunQCBox.h"

#include"AppSetting.h"
#include"Global.h"
#include<QDebug>

#include<QSqlDatabase>
#include<QSqlError>
#include<QSqlQuery>
#include<QMessageBox>

MainMeunQCBox::MainMeunQCBox(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MainMeunQCBox)
{
    ui->setupUi(this);
}

MainMeunQCBox::~MainMeunQCBox()
{
    delete ui;
}

void MainMeunQCBox::mainMeunQCBoxInit()
{
    int year=appQuery.getYear();
    int month=appQuery.getMonth();
    int day=appQuery.getDay();
    year=QDate::currentDate().year();
    QString depature=appQuery.getDepature();
    QString destination=appQuery.getDestination();
    ui->yearChoose->clear();
    for (int i=0;i<10;i++){
        ui->yearChoose->addItem(QString::number(i+year));
    }
    ui->yearChoose->setCurrentIndex(0);
    appQuery.setYear(year);

    ui->monthChoose->clear();

    for (int i=1;i<=12;i++){
        ui->monthChoose->addItem(QString::number(i));
    }

    ui->monthChoose->setCurrentIndex(month-1);
    appQuery.setMonth(month);

    appQuery.setDay(day);
    mainMeunQCBoxDaySetting();

    ui->depatureChoose->clear();
    ui->destinationChoose->clear();

    FlightInfo flightinfo;
    QVector<QString> tmpCityName=flightinfo.getCityName();
    for (int i=0;i<tmpCityName.size();i++){
        QString column2=tmpCityName[i];
        ui->depatureChoose->addItem(column2);
        ui->destinationChoose->addItem(column2);
    }

    ui->depatureChoose->setCurrentIndex(ui->depatureChoose->findText(depature));
    ui->destinationChoose->setCurrentIndex(ui->destinationChoose->findText(destination));
    appQuery.setDepature(depature);
    appQuery.setDestination(destination);

}

void MainMeunQCBox::mainMeunQCBoxDaySetting()
{
    int dayNum;
    int year=appQuery.getYear();
    int month=appQuery.getMonth();
    int day=appQuery.getDay();
    ui->dayChoose->clear();
    if (month==2){
        if (year%400==0||(year%4==0&&year%100!=0)){
            dayNum=29;
        }
        else dayNum=28;
    }
    else {
        if ((month<=7&&month%2==1)||(month>7&&month%2==0))
            dayNum=31;
        else dayNum=30;
    }
    ui->dayChoose->clear();
    for (int i=1;i<=dayNum;i++){
        ui->dayChoose->addItem(QString::number(i));
    }
    if (day>dayNum) day=dayNum;
    qInfo()<<dayNum;
    ui->dayChoose->setCurrentIndex(day-1);
    appQuery.setDay(day);
}

void MainMeunQCBox::on_yearChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setYear(arg1.toInt());
    mainMeunQCBoxDaySetting();
    qInfo()<<appQuery.getYear()<<' '<<appQuery.getMonth()<<' '<<appQuery.getDay();
}


void MainMeunQCBox::on_monthChoose_currentTextChanged(const QString &arg1)
{
    qInfo()<<13;
    appQuery.setMonth(arg1.toInt());
    mainMeunQCBoxDaySetting();
    qInfo()<<appQuery.getYear()<<' '<<appQuery.getMonth()<<' '<<appQuery.getDay();
}


void MainMeunQCBox::on_dayChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDay(arg1.toInt());
    qInfo()<<appQuery.getYear()<<' '<<appQuery.getMonth()<<' '<<appQuery.getDay();
}


void MainMeunQCBox::on_depatureChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDepature(arg1);
    qInfo()<<appQuery.getDepature()<<' '<<appQuery.getDestination();
}


void MainMeunQCBox::on_destinationChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDestination(arg1);
    qInfo()<<appQuery.getDepature()<<' '<<appQuery.getDestination();
}


void MainMeunQCBox::on_query_clicked()
{
    qInfo()<<"mainMeunQCBoxQuery click";
    emit mainMeunQCBoxQueryClick();

}


void MainMeunQCBox::on_swapPlace_clicked()
{
    QString tmp=appQuery.getDepature();
    appQuery.setDepature(appQuery.getDestination());
    appQuery.setDestination(tmp);
    QString depature,destination;
    depature=appQuery.getDepature();
    destination=appQuery.getDestination();
    ui->depatureChoose->setCurrentIndex(ui->depatureChoose->findText(depature));
    ui->destinationChoose->setCurrentIndex(ui->destinationChoose->findText(destination));
    appQuery.setDepature(depature);
    appQuery.setDestination(destination);
}

