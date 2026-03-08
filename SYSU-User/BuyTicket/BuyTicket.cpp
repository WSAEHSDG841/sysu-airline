#include "BuyTicket.h"
#include "ui_BuyTicket.h"

#include"AppSetting.h"

#include "TicketInfo/TicketInfo.h"
#include "ui_TicketInfo.h"

#include<vector>
#include<algorithm>

#include"Global.h"

#include<QTime>

BuyTicket::BuyTicket(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::BuyTicket)
{
    ui->setupUi(this);
}

BuyTicket::~BuyTicket()
{
    for (auto *item : ticketinfolist) {
        delete item;
    }
    ticketinfolist.clear();
    delete ui;
}



void BuyTicket::buyTicketInit()
{


    initFlag=1;

    ui->SortByTime->setStyleSheet("QPushButton{"
                                  "background-color: #4CAF50;"  // 选中时的浅绿色
                                  "color: white;"
                                  "border: 2px solid #388E3C;"
                                  "border-radius: 4px;"
                                  "font-weight: bold;"
                                  "}");
    ui->SortByPrice->setStyleSheet("QPushButton{"
                                   "background-color: #E8F5E9;"  // 未选中时的浅色背景
                                   "color: #2E7D32;"
                                   "border: 1px solid #C8E6C9;"
                                   "border-radius: 4px;"
                                   "}");
    sortstrategy = 1;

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
    //qInfo()<<appQuery.getMonth();
    for (int i=1;i<=12;i++){
        //qInfo()<<appQuery.getMonth();
        ui->monthChoose->addItem(QString::number(i));
        //qInfo()<<appQuery.getMonth();
    }

    //qInfo()<<appQuery.getMonth();
    ui->monthChoose->setCurrentIndex(month-1);
    appQuery.setMonth(month);

    appQuery.setDay(day);
    buyTicketQCBoxDaySetting();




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

    on_query_clicked();
    initFlag=0;
}

void BuyTicket::buyTicketQCBoxDaySetting()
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
    //qInfo()<<dayNum;
    ui->dayChoose->setCurrentIndex(day-1);
    appQuery.setDay(day);
}

void BuyTicket::buyTicketChangeShow()
{

    std::sort(ticketinfolist.begin(),ticketinfolist.end(),[this](TicketInfo * x,TicketInfo * y)->bool{
        if (sortstrategy==2){
            return x->getPrice()<y->getPrice();
        }
        else if(sortstrategy==1){
            return x->getTime()<y->getTime();
        }
        return true;
    });
    ui->scrollArea->setWidgetResizable(true);
    ui->ticketInfoSHow->setMinimumSize(880, 110*ticketinfolist.size());
    qInfo()<<"{";
    buyTicketClearShow(ui->ticketShow);
    qInfo()<<ticketinfolist.size();
        qInfo()<<"}";
    for (auto *info : ticketinfolist)
    {
        connect(info,&TicketInfo::buyticketVerify,this,&BuyTicket::buyTicketVerify);
        ui->ticketShow->addWidget(info);
    }
    ui->scrollArea->setWidget(ui->ticketInfoSHow);

}

void BuyTicket::buyTicketClearShow(QLayout *layout)
{
    if (layout->count()>0){
        for (auto *info : ticketinfolist){
            disconnect(info,&TicketInfo::buyticketVerify,this,&BuyTicket::buyTicketVerify);
            ui->ticketShow->removeWidget(info);
        }
    }
}

void BuyTicket::on_SortByTime_clicked()
{
    ui->SortByTime->setStyleSheet("QPushButton{"
                                  "background-color: #4CAF50;"  // 选中时的浅绿色
                                  "color: white;"
                                  "border: 2px solid #388E3C;"
                                  "border-radius: 4px;"
                                  "font-weight: bold;"
                                  "}");
    ui->SortByPrice->setStyleSheet("QPushButton{"
                                   "background-color: #E8F5E9;"  // 未选中时的浅色背景
                                   "color: #2E7D32;"
                                   "border: 1px solid #C8E6C9;"
                                   "border-radius: 4px;"
                                   "}");
    sortstrategy = 1;
    on_query_clicked();
}

void BuyTicket::on_SortByPrice_clicked()
{
    ui->SortByTime->setStyleSheet("QPushButton{"
                                  "background-color: #E8F5E9;"  // 未选中时的浅色背景
                                  "color: #2E7D32;"
                                  "border: 1px solid #C8E6C9;"
                                  "border-radius: 4px;"
                                  "}");
    ui->SortByPrice->setStyleSheet("QPushButton{"
                                   "background-color: #4CAF50;"  // 选中时的浅绿色
                                   "color: white;"
                                   "border: 2px solid #388E3C;"
                                   "border-radius: 4px;"
                                   "font-weight: bold;"
                                   "}");
    sortstrategy = 2;
    on_query_clicked();
}

void BuyTicket::on_yearChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setYear(arg1.toInt());
    buyTicketQCBoxDaySetting();
    //qInfo()<<appQuery.getYear()<<' '<<appQuery.getMonth()<<' '<<appQuery.getDay();
    if (!initFlag)  on_query_clicked();

}


void BuyTicket::on_monthChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setMonth(arg1.toInt());
    buyTicketQCBoxDaySetting();
   // qInfo()<<appQuery.getYear()<<' '<<appQuery.getMonth()<<' '<<appQuery.getDay();
     if (!initFlag)  on_query_clicked();
}


void BuyTicket::on_dayChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDay(arg1.toInt());
   // qInfo()<<appQuery.getYear()<<' '<<appQuery.getMonth()<<' '<<appQuery.getDay();
     if (!initFlag)  on_query_clicked();
}


void BuyTicket::on_depatureChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDepature(arg1);
   // qInfo()<<appQuery.getDepature()<<' '<<appQuery.getDestination();
     if (!initFlag)  on_query_clicked();

}


void BuyTicket::on_destinationChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDestination(arg1);
   // qInfo()<<appQuery.getDepature()<<' '<<appQuery.getDestination();
     if (!initFlag)  on_query_clicked();

}


void BuyTicket::on_swapPlace_clicked()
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
    on_query_clicked();
}


void BuyTicket::on_query_clicked()
{

    QTime time = QTime::currentTime();

    ui->updateTime->setText("最近更新时间："+QDateTime::currentDateTime().toString("HH:mm:ss"));

    TicketInfo * tmp;
    QString tmpprice;
    buyTicketClearShow(ui->ticketShow);
    for (auto *item : ticketinfolist)
        delete item;
    ticketinfolist.clear();

    int checkflightout=0;
    if (appQuery.getYear()==QDate::currentDate().year()&&(appQuery.getMonth()==QDate::currentDate().month()&&appQuery.getDay()==QDate::currentDate().day()))
        checkflightout=1;


    FlightInfo myflightinfo;
    QVector<Flight> flightList;
    if (QDate::currentDate()<=QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay()))
    {
    flightList=myflightinfo.getFlight(appQuery.getDepature(),appQuery.getDestination(),QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay()).toString("yyyy-MM-dd"));
    qInfo()<<flightList.size();
    qInfo()<<"here";
    }
    for (int i=0;i<flightList.size();i++){
        if (flightList[i].getFlightStatus()==0) continue;
        if (flightList[i].getCurrentTicketNum()==flightList[i].getMaxTicketNum()) continue;
        if (checkflightout){
            if (flightList[i].getDepartTime()> QTime::currentTime().toString("HH:mm")){
                tmp=new TicketInfo();
                tmp->ticketInfoInit(flightList[i]);
                ticketinfolist.push_back(tmp);
            }
        }
        else{
            tmp=new TicketInfo();
            tmp->ticketInfoInit(flightList[i]);
            ticketinfolist.push_back(tmp);
        }

    }
    int elapsed = QTime::currentTime().msecsTo(time); // 获取经过的时间（毫秒）
    qDebug() << "Elapsed time:" << elapsed << "milliseconds";

    buyTicketChangeShow();
}

void BuyTicket::buyTicketVerify(Flight flightInfo)
{
    emit buyTicketCreateOrder(1,flightInfo);
}

