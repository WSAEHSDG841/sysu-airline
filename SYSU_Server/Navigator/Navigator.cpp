#include "Navigator.h"
#include "ui_Navigator.h"
#include "Global.h"
#include "AppSetting.h"


#include<QDebug>

Navigator::Navigator(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Navigator)
{
    ui->setupUi(this);

}

Navigator::~Navigator()
{
    delete ui;
}

void Navigator::navigatorSetUp()
{
    pushButtonManager.push_back(ui->mainMeun);
    pushButtonManager.push_back(ui->addFlight);
    pushButtonManager.push_back(ui->searchFlight);
    pushButtonManager.push_back(ui->searchCity);
    pushButtonManager.push_back(ui->searchPort);
    on_mainMeun_clicked();
}

void Navigator::navigatorHide()
{
    for (auto i : pushButtonManager){
        i->setStyleSheet("QPushButton{"
                         "color:rgb(14,108,18);"
                         "}");
    }
}

void Navigator::navigatorClick(int x)
{
    navigatorHide();
    pushButtonManager[x]->setStyleSheet("QPushButton{"
                                        "border-image: url(:/icon/Navigator/button.png) 0 0 0 0 stretch stretch;"
                                        "background-repeat: no-repeat;"
                                        "background-position: center;"
                                        "color:rgb(255,255,255);"
                                        "}");
}

void Navigator::clickAddFlight()
{
    on_addFlight_clicked();
}

void Navigator::clickSearchFlight()
{
    on_searchFlight_clicked();
}

void Navigator::clickSearchCity()
{
    on_searchCity_clicked();
}

void Navigator::clickSearchPort()
{
    on_searchPort_clicked();
}



void Navigator::on_mainMeun_clicked()
{
    navigatorClick(0);
    qInfo()<<"mainMeun click";
    emit navigatorMainMeunClick();
}


void Navigator::on_addFlight_clicked()
{
    navigatorClick(1);
    qInfo()<<"addFlight click";
    emit navigatorAddFlightClick();
}


void Navigator::on_searchFlight_clicked()
{
    navigatorClick(2);
    qInfo()<<"searchFlight click";
    emit navigatorSearchFlightClick();
}

void Navigator::on_searchCity_clicked()
{
    navigatorClick(3);
    qInfo()<<"searchCity click";
    emit navigatorSearchCityClick();
}


void Navigator::on_searchPort_clicked()
{
    navigatorClick(4);
    qInfo()<<"searchPort click";
    emit navigatorSearchPortClick();
}



