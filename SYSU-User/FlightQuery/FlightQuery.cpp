#include "FlightQuery.h"
#include "ui_FlightQuery.h"

#include "AirlineInfo/AirlineInfo.h"
#include "ui_AirlineInfo.h"

#include"AppSetting.h"

#include"Global.h"

FlightQuery::FlightQuery(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::FlightQuery)
{
    ui->setupUi(this);
}

FlightQuery::~FlightQuery()
{
    delete ui;
}

void FlightQuery::flightQueryInit()
{

}

void FlightQuery::flightQueryClearShow(QLayout *layout)
{
    if (layout->count()>0){
    for (std::size_t i=0;i<airlineinfolist.size();i++)
            ui->ticketShow->removeWidget(airlineinfolist[i]);
    }
}

void FlightQuery::flightQueryChangeShow()
{
    std::sort(airlineinfolist.begin(),airlineinfolist.end(),[this](AirlineInfo * x,AirlineInfo * y)->bool{
        if (x->getDate()==y->getDate())
        return x->getTime()<y->getTime();
        return x->getDate()<y->getDate();
    });
    ui->scrollArea->setWidgetResizable(true);
    ui->ticketInfoSHow->setMinimumSize(880, 110*airlineinfolist.size());
    qInfo()<<"{";
    flightQueryClearShow(ui->ticketShow);
    qInfo()<<airlineinfolist.size();
    qInfo()<<"}";
    for (std::size_t i=0;i<airlineinfolist.size();i++)
    {
        //ticketinfolist.push_back(new class TicketInfo(this));
        ui->ticketShow->addWidget(airlineinfolist[i]);
    }
    qInfo()<<ui->ticketShow->count();
    ui->scrollArea->setWidget(ui->ticketInfoSHow);
}


void FlightQuery::on_query_clicked()
{

    AirlineInfo * tmp;
    QString tmpdate;
    flightQueryClearShow(ui->ticketShow);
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
        if (flightList[i].getFlightStatus()==0) continue;
        if (flightList[i].getCurrentTicketNum()==flightList[i].getMaxTicketNum()) continue;
        if (checkflightout){
            if(QDate::fromString(flightList[i].getDepartDate(),"yyyy-MM-dd")==QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay()))
            {
                if (flightList[i].getDepartTime()> QTime::currentTime().toString("HH:mm")){
                    tmp=new AirlineInfo();
                    tmp->airlineInfoInit(flightList[i]);
                    airlineinfolist.push_back(tmp);
                    qInfo()<<flightList[i].getDepartDate()<<' '<<QString::number(appQuery.getYear())+"/"+QString::number(appQuery.getMonth())+"/"+QString::number(appQuery.getDay());
                }
            }
            else if(QDate::fromString(flightList[i].getDepartDate(),"yyyy-MM-dd")>QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay())){
                tmp=new AirlineInfo();
                tmp->airlineInfoInit(flightList[i]);
                airlineinfolist.push_back(tmp);
                qInfo()<<flightList[i].getDepartDate()<<' '<<QString::number(appQuery.getYear())+"/"+QString::number(appQuery.getMonth())+"/"+QString::number(appQuery.getDay());
            }

        }
        else{
            tmp=new AirlineInfo();
            tmp->airlineInfoInit(flightList[i]);
            airlineinfolist.push_back(tmp);
        }
        qInfo()<<flightList[i].getDepartDate();
        qInfo()<<(QDate::fromString(flightList[i].getDepartDate(),"yyyy-MM-dd")>QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay()));
        qInfo()<<QDate::fromString(flightList[i].getDepartDate(),"yyyy-MM-dd")<<' '<<QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay());
    }

    flightQueryChangeShow();
}

