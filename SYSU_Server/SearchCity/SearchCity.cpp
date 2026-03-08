#include "SearchCity.h"
#include "ui_SearchCity.h"
#include<QDate>
SearchCity::SearchCity(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::SearchCity)
{
    ui->setupUi(this);

    hintLabel = new QLabel(this);
}

SearchCity::~SearchCity()
{
    delete ui;
}

void SearchCity::SearchCityInit()
{
    initFlag=1;

    ui->SortByTime->setStyleSheet("QPushButton{"
                                  "color:#ffffff; background:#2C9C33; border-radius:6px;"
                                  "}");
    ui->SortByPrice->setStyleSheet("QPushButton{"
                                   "color:#2C9C33; background:#CFFFD2; border-radius:6px;"
                                   "}");
    sortstrategy=1;

    appQuery.resetDate();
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
    SearchCityQCBoxDaySetting();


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

    hintLabel->setStyleSheet("QLabel{font: 14pt 微软雅黑;color:#888888;}");
    hintLabel->setFixedSize(1100,100);
    hintLabel->setText("请查找航班");
    hintLabel->setAlignment(Qt::AlignCenter);
    ui->ticketShow->addWidget(hintLabel, 0, Qt::AlignTop);
    ui->ticketInfoSHow->setMinimumSize(900, 190*ticketinfolist.size()+100);
    ui->scrollArea->setWidget(ui->ticketInfoSHow);

    on_query_clicked();
    initFlag=0;
}

void SearchCity::SearchCityQCBoxDaySetting()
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

void SearchCity::SearchCityChangeShow()
{

    std::sort(ticketinfolist.begin(),ticketinfolist.end(),[this](Airline * x,Airline * y)->bool{
        if (sortstrategy==2){
            return x->getPrice()<y->getPrice();
        }
        else if(sortstrategy==1){
            return x->getTime()<y->getTime();
        }
        return true;
    });
    ui->scrollArea->setWidgetResizable(true);
    ui->ticketInfoSHow->setMinimumSize(900, 190*ticketinfolist.size());
    qInfo()<<"{";
    SearchCityClearShow(ui->ticketShow);
    qInfo()<<ticketinfolist.size();
    qInfo()<<"}";
    for (int i=0;i<ticketinfolist.size();i++)
    {
        //ticketinfolist.push_back(new class TicketInfo(this));
        connect(ticketinfolist[i],&Airline::AirlineChange,this,&SearchCity::SearchCityChange);
        connect(ticketinfolist[i],&Airline::AirlineDelete,this,&SearchCity::SearchCityDelete);
        ui->ticketShow->addWidget(ticketinfolist[i]);
    }

    if(ticketinfolist.size() == 0){hintLabel->setText("没有找到相应航班");}
    else {hintLabel->setText("已经到底啦");}
    ui->ticketShow->addWidget(hintLabel);

    ui->scrollArea->setWidget(ui->ticketInfoSHow);

}

void SearchCity::SearchCityClearShow(QLayout *layout)
{
    if (layout->count()>0){
        for (int i=0;i<ticketinfolist.size();i++){
            disconnect(ticketinfolist[i],&Airline::AirlineChange,this,&SearchCity::SearchCityChange);
            disconnect(ticketinfolist[i],&Airline::AirlineDelete,this,&SearchCity::SearchCityDelete);
            ui->ticketShow->removeWidget(ticketinfolist[i]);
        }
        ui->ticketShow->removeWidget(hintLabel);
    }
}

void SearchCity::SearchCityChange(Flight flightInfo)
{
    emit SearchCityQuery(flightInfo,2);
}

void SearchCity::SearchCityDelete(Flight flightInfo)
{
    emit SearchCityKill(flightInfo,2);
}

void SearchCity::on_SortByTime_clicked()
{
    ui->SortByTime->setStyleSheet("QPushButton{"
                                  "color:#ffffff; background:#2C9C33; border-radius:6px;"
                                  "}");
    ui->SortByPrice->setStyleSheet("QPushButton{"
                                   "color:#2C9C33; background:#CFFFD2; border-radius:6px;"
                                   "}");
    sortstrategy=1;
    on_query_clicked();
}


void SearchCity::on_SortByPrice_clicked()
{
    ui->SortByTime->setStyleSheet("QPushButton{"
                                  "color:#2C9C33; background:#CFFFD2; border-radius:6px;"
                                  "}");
    ui->SortByPrice->setStyleSheet("QPushButton{"
                                   "color:#ffffff; background:#2C9C33; border-radius:6px;"
                                   "}");
    sortstrategy=2;
    on_query_clicked();
}


void SearchCity::on_yearChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setYear(arg1.toInt());
    SearchCityQCBoxDaySetting();
    if (!initFlag)  on_query_clicked();

}


void SearchCity::on_monthChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setMonth(arg1.toInt());
    SearchCityQCBoxDaySetting();
    if (!initFlag)  on_query_clicked();
}


void SearchCity::on_dayChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDay(arg1.toInt());
    if (!initFlag)  on_query_clicked();
}


void SearchCity::on_depatureChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDepature(arg1);
    if (!initFlag)  on_query_clicked();

}


void SearchCity::on_destinationChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDestination(arg1);
    if (!initFlag)  on_query_clicked();

}


void SearchCity::on_swapPlace_clicked()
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


void SearchCity::on_query_clicked()
{
    QTime time = QTime::currentTime();

    ui->updateTime->setText("最近更新时间："+QDateTime::currentDateTime().toString("HH:mm:ss"));

    Airline * tmp;
    QString tmpprice;
    SearchCityClearShow(ui->ticketShow);
    for (int i=0;i<ticketinfolist.size();i++)
        delete ticketinfolist[i];
    ticketinfolist.clear();

    int checkflightout=0;
    if (appQuery.getYear()==QDate::currentDate().year()&&(appQuery.getMonth()==QDate::currentDate().month()&&appQuery.getDay()==QDate::currentDate().day()))
        checkflightout=1;


    FlightInfo myflightinfo;
    QVector<Flight> flightList;
    if (QDate::currentDate()<=QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay()))
        flightList=myflightinfo.getFlight(appQuery.getDepature(),appQuery.getDestination(),QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay()).toString("yyyy-MM-dd"));
    for (int i=0;i<flightList.size();i++){
        if(flightList[i].getFlightStatus() == 0) continue;
        if (checkflightout){
            if (flightList[i].getDepartTime()> QTime::currentTime().toString("HH:mm")){
                tmp=new Airline();
                tmp->airlineInfoInit(flightList[i]);
                ticketinfolist.push_back(tmp);
            }
        }
        else{
            tmp=new Airline();
            tmp->airlineInfoInit(flightList[i]);
            ticketinfolist.push_back(tmp);
        }

    }
    int elapsed = QTime::currentTime().msecsTo(time); // 获取经过的时间（毫秒）
    qDebug() << "Elapsed time:" << elapsed << "milliseconds";

    SearchCityChangeShow();
}
