#include "SearchFlight.h"
#include "ui_SearchFlight.h"

#include"AirlineInfo/AirlineInfo.h"
#include"Global.h"


SearchFlight::SearchFlight(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::SearchFlight)
{
    ui->setupUi(this);

    hintLabel = new QLabel(this);
}

SearchFlight::~SearchFlight()
{
    delete ui;
}

void SearchFlight::SearchFlightInit()
{
    hintLabel->setStyleSheet("QLabel{font: 14pt 微软雅黑;color:#888888;}");
    hintLabel->setFixedSize(1100,100);
    hintLabel->setText("请查找航班");
    hintLabel->setAlignment(Qt::AlignCenter);
    ui->ticketShow->addWidget(hintLabel, 0, Qt::AlignTop);
    ui->ticketInfoSHow->setMinimumSize(1100, 190*airlineinfolist.size()+100);
    ui->scrollArea->setWidget(ui->ticketInfoSHow);
}
void SearchFlight::SearchFlightClearShow(QLayout *layout)
{
    if (layout->count()>0){
        for (int i=0;i<airlineinfolist.size();i++){
            disconnect(airlineinfolist[i],&Airline::AirlineChange,this,&SearchFlight::SearchFlightChange);
            disconnect(airlineinfolist[i],&Airline::AirlineDelete,this,&SearchFlight::SearchFlightDelete);
            ui->ticketShow->removeWidget(airlineinfolist[i]);
        }
        ui->ticketShow->removeWidget(hintLabel);
    }
}

void SearchFlight::SearchFlightChangeShow()
{
    std::sort(airlineinfolist.begin(),airlineinfolist.end(),[this](Airline * x,Airline * y)->bool{
        if (x->getDate()==y->getDate())
            return x->getTime()<y->getTime();
        return x->getDate()<y->getDate();
    });
    ui->scrollArea->setWidgetResizable(true);
    ui->ticketInfoSHow->setMinimumSize(1100, 190*airlineinfolist.size());
    qInfo()<<"{";
    SearchFlightClearShow(ui->ticketShow);
    qInfo()<<airlineinfolist.size();
    qInfo()<<"}";
    for (int i=0;i<airlineinfolist.size();i++)
    {
        connect(airlineinfolist[i],&Airline::AirlineChange,this,&SearchFlight::SearchFlightChange);
        connect(airlineinfolist[i],&Airline::AirlineDelete,this,&SearchFlight::SearchFlightDelete);
        ui->ticketShow->addWidget(airlineinfolist[i], 0, Qt::AlignTop);
    }

    if(airlineinfolist.size() == 0){hintLabel->setText("没有找到相应航班");}
    else {hintLabel->setText("已经到底啦");}
    ui->ticketShow->addWidget(hintLabel, 0, Qt::AlignTop);

    qInfo()<<ui->ticketShow->count();
    ui->scrollArea->setWidget(ui->ticketInfoSHow);
}

void SearchFlight::SearchFlightChange(Flight flightinfo)
{
    qInfo()<<"change call";
    emit SearchFlightQuery(flightinfo,1);
}

void SearchFlight::SearchFlightDelete(Flight flightinfo)
{
    qInfo()<<"delete call";
    emit SearchFlightKill(flightinfo,1);
}


void SearchFlight::on_query_clicked()
{

    Airline * tmp;
    QString tmpdate;
    SearchFlightClearShow(ui->ticketShow);
    for (int i=0;i<airlineinfolist.size();i++)
        delete airlineinfolist[i];
    airlineinfolist.clear();

    int checkflightout=1;
    if (appQuery.getYear()==QDate::currentDate().year()&&(appQuery.getMonth()==QDate::currentDate().month()&&appQuery.getDay()==QDate::currentDate().day()))
        checkflightout=1;

    FlightInfo myflightinfo;
    QVector<Flight> flightList;
    flightList=myflightinfo.getFlightByNo(ui->queryNO->text());
    qInfo()<<flightList.size();
    for (int i=0;i<flightList.size();i++){
        if(flightList[i].getFlightStatus() == 0) continue;
        if (checkflightout){
            if(QDate::fromString(flightList[i].getDepartDate(),"yyyy-MM-dd")==QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay()))
            {
                if (flightList[i].getDepartTime()> QTime::currentTime().toString("HH:mm")){
                    tmp=new Airline();
                    tmp->airlineInfoInit(flightList[i]);
                    airlineinfolist.push_back(tmp);
                    qInfo()<<flightList[i].getDepartDate()<<' '<<QString::number(appQuery.getYear())+"/"+QString::number(appQuery.getMonth())+"/"+QString::number(appQuery.getDay());
                }
            }
            else if(QDate::fromString(flightList[i].getDepartDate(),"yyyy-MM-dd")>QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay())){
                tmp=new Airline();
                tmp->airlineInfoInit(flightList[i]);
                airlineinfolist.push_back(tmp);
                qInfo()<<flightList[i].getDepartDate()<<' '<<QString::number(appQuery.getYear())+"/"+QString::number(appQuery.getMonth())+"/"+QString::number(appQuery.getDay());
            }

        }
        else{
            tmp=new Airline();
            tmp->airlineInfoInit(flightList[i]);
            airlineinfolist.push_back(tmp);
        }
        qInfo()<<flightList[i].getDepartDate();
        qInfo()<<(QDate::fromString(flightList[i].getDepartDate(),"yyyy-MM-dd")>QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay()));
        qInfo()<<QDate::fromString(flightList[i].getDepartDate(),"yyyy-MM-dd")<<' '<<QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay());
    }

    //db.close();
    SearchFlightChangeShow();
}

