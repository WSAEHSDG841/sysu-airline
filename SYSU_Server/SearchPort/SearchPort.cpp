#include "SearchPort.h"
#include "ui_SearchPort.h"

SearchPort::SearchPort(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::SearchPort)
{
    ui->setupUi(this);

    hintLabel = new QLabel(this);
}

SearchPort::~SearchPort()
{
    delete ui;
}

void SearchPort::SearchPortInit()
{
    ui->dOrA->clear();
    ui->dOrA->addItem("出发地");
    ui->dOrA->addItem("目的地");
    ui->dOrA->setCurrentIndex(0);

    hintLabel->setStyleSheet("QLabel{font: 14pt 微软雅黑;color:#888888;}");
    hintLabel->setFixedSize(1100,100);
    hintLabel->setText("请查找航班");
    hintLabel->setAlignment(Qt::AlignCenter);
    ui->ticketShow->addWidget(hintLabel);
    ui->ticketInfoSHow->setMinimumSize(1100, 190*airlineinfolist.size()+100);
    ui->scrollArea->setWidget(ui->ticketInfoSHow);
}
void SearchPort::SearchPortClearShow(QLayout *layout)
{
    if (layout->count()>0){
        for (int i=0;i<airlineinfolist.size();i++){
            disconnect(airlineinfolist[i],&Airline::AirlineChange,this,&SearchPort::SearchPortChange);
            disconnect(airlineinfolist[i],&Airline::AirlineDelete,this,&SearchPort::SearchPortDelete);
            ui->ticketShow->removeWidget(airlineinfolist[i]);
        }
        ui->ticketShow->removeWidget(hintLabel);
    }

}

void SearchPort::SearchPortChangeShow()
{
    std::sort(airlineinfolist.begin(),airlineinfolist.end(),[this](Airline * x,Airline * y)->bool{
        if (x->getDate()==y->getDate())
            return x->getTime()<y->getTime();
        return x->getDate()<y->getDate();
    });
    ui->scrollArea->setWidgetResizable(true);
    ui->ticketInfoSHow->setMinimumSize(1100, 190*airlineinfolist.size()+100);
    qInfo()<<"{";
    SearchPortClearShow(ui->ticketShow);
    qInfo()<<airlineinfolist.size();
    qInfo()<<"}";
    for (int i=0;i<airlineinfolist.size();i++)
    {
        //ticketinfolist.push_back(new class TicketInfo(this));
        connect(airlineinfolist[i],&Airline::AirlineChange,this,&SearchPort::SearchPortChange);
        connect(airlineinfolist[i],&Airline::AirlineDelete,this,&SearchPort::SearchPortDelete);
        ui->ticketShow->addWidget(airlineinfolist[i]);
    }

    if(airlineinfolist.size() == 0){hintLabel->setText("没有找到相应航班");}
    else {hintLabel->setText("已经到底啦");}
    ui->ticketShow->addWidget(hintLabel);
    qInfo()<<ui->ticketShow->count();
    ui->scrollArea->setWidget(ui->ticketInfoSHow);
}

void SearchPort::SearchPortChange(Flight flightinfo)
{
    qInfo()<<"change call";
    emit SearchPortQuery(flightinfo,3);
}

void SearchPort::SearchPortDelete(Flight flightinfo)
{

    qInfo()<<"delete call";
    emit SearchPortKill(flightinfo,3);
}


void SearchPort::on_query_clicked()
{



    Airline * tmp;
    QString tmpdate;
    SearchPortClearShow(ui->ticketShow);
    for (int i=0;i<airlineinfolist.size();i++)
        delete airlineinfolist[i];
    airlineinfolist.clear();

    int checkflightout=1;
    if (appQuery.getYear()==QDate::currentDate().year()&&(appQuery.getMonth()==QDate::currentDate().month()&&appQuery.getDay()==QDate::currentDate().day()))
        checkflightout=1;

    FlightInfo myflightinfo;
    QVector<Flight> flightList;
    if (ui->queryNO->text().size()==0) return ;
    if (ui->dOrA->currentIndex()==0)
    flightList=myflightinfo.getFlightByDepartPort("%"+ui->queryNO->text()+"%");
    else  flightList=myflightinfo.getFlightByArrivePort("%"+ui->queryNO->text()+"%");
    qInfo()<<flightList.size();
    qInfo()<<ui->queryNO->text();
    appQuery.resetDate();
    for (int i=0;i<flightList.size();i++){
        if(flightList[i].getFlightStatus() == 0) continue;
        qInfo()<<flightList[i].getID();
        qInfo()<<"ttttt";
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
    SearchPortChangeShow();
}

void SearchPort::on_dOrA_currentIndexChanged(int index)
{
    on_query_clicked();
}


void SearchPort::on_queryNO_textChanged(const QString &arg1)
{
    on_query_clicked();
}

