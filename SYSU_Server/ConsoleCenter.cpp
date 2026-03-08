#include "ConsoleCenter.h"
#include "ui_consolecenter.h"

#include "Navigator/Navigator.h"

#include "MainMenu/mainmenu.h"
#include "ModifyFlight/modifyflight.h"
#include"SearchFlight/SearchFlight.h"
#include"SearchCity/SearchCity.h"
#include"SearchPort/SearchPort.h"
#include<QDebug>
#include "AppSetting.h"
#include "Global.h"

ConsoleCenter::ConsoleCenter(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::ConsoleCenter)
{
    ui->setupUi(this);

    setWindowIcon(QIcon(":/image/Logo.png"));
}

ConsoleCenter::~ConsoleCenter()
{
    delete warningBoxForDelete;
    delete warningBoxForChange;
    delete managerPasswordBox;
    delete ui;
}

void ConsoleCenter::ConsoleCenterInit()
{
    connect(ui->navigator,&Navigator::navigatorMainMeunClick,this,&ConsoleCenter::ConsoleCenterMainMeunSetUp);
    connect(ui->navigator,&Navigator::navigatorAddFlightClick,this,&ConsoleCenter::ConsoleAddFlightSetUp);
    connect(ui->navigator,&Navigator::navigatorSearchFlightClick,this,&ConsoleCenter::ConsoleSearchFlightSetUp);
    connect(ui->navigator,&Navigator::navigatorSearchCityClick,this,&ConsoleCenter::ConsoleSearchCitySetUp);
    connect(ui->navigator,&Navigator::navigatorSearchPortClick,this,&ConsoleCenter::ConsoleSearchPortSetUp);
    //MainMeunConnection
    connect(ui->mainMenu,&MainMenu::addFlightBtnClicked,ui->navigator,&Navigator::clickAddFlight);
    connect(ui->mainMenu,&MainMenu::searchFlightBtnClicked,ui->navigator,&Navigator::clickSearchFlight);
    connect(ui->mainMenu,&MainMenu::searchCityBtnClicked,ui->navigator,&Navigator::clickSearchCity);
    connect(ui->mainMenu,&MainMenu::searchPortBtnClicked,ui->navigator,&Navigator::clickSearchPort);

    //修改返回连接
    connect(ui->modifyFlight,&ModifyFlight::backToFlight,ui->navigator,&Navigator::clickSearchFlight);
    connect(ui->modifyFlight,&ModifyFlight::backToCity,ui->navigator,&Navigator::clickSearchCity);
    connect(ui->modifyFlight,&ModifyFlight::backToAirport,ui->navigator,&Navigator::clickSearchPort);

    // 绑定最小化和退出按钮
    connect(ui->topNavigator, &TopNavigator::MinimumWindow, this, &ConsoleCenter::showMinimized);
    connect(ui->topNavigator, &TopNavigator::Quit, this, &ConsoleCenter::close);

    //Connect to Modify
    connect(ui->searchFlight,&SearchFlight::SearchFlightQuery,this,&ConsoleCenter::ConsoleCenterModifyFlightSetUp);
    connect(ui->searchCity,&SearchCity::SearchCityQuery,this,&ConsoleCenter::ConsoleCenterModifyFlightSetUp);
    connect(ui->searchPort,&SearchPort::SearchPortQuery,this,&ConsoleCenter::ConsoleCenterModifyFlightSetUp);

    //Connect to delete
    connect(ui->searchFlight,&SearchFlight::SearchFlightKill,this,&ConsoleCenter::ConsoleCenterDeleteFlightSetUp);
    connect(ui->searchCity,&SearchCity::SearchCityKill,this,&ConsoleCenter::ConsoleCenterDeleteFlightSetUp);
    connect(ui->searchPort,&SearchPort::SearchPortKill,this,&ConsoleCenter::ConsoleCenterDeleteFlightSetUp);

    warningBoxForChange=new Warning();
    warningBoxForDelete=new Warning(nullptr,"删除");
    managerPasswordBox=new ManagerPassword();

    // 设置窗口无边框
    setWindowFlags(Qt::FramelessWindowHint);

    // 锁死窗口大小
    setFixedSize(1200, 700);

    //CancelTicketConnect


    ui->navigator->navigatorSetUp();
    appSettingInit();

}

void ConsoleCenter::appSettingInit()
{

}

void ConsoleCenter::ConsoleCenterMainMeunSetUp()
{

    qInfo()<<"MainMeunSetUp";
    ui->PageTurner->setCurrentWidget(ui->mainMenu);

}

void ConsoleCenter::ConsoleAddFlightSetUp()
{

    qInfo()<<"addFlightSetUp";
    ui->PageTurner->setCurrentWidget(ui->addFlight);
    ui->addFlight->addFlightInit();
}


void ConsoleCenter::ConsoleSearchFlightSetUp()
{
    qInfo()<<"searchFlightSetUp";
    ui->PageTurner->setCurrentWidget(ui->searchFlight);
    ui->searchFlight->SearchFlightInit();
}

void ConsoleCenter::ConsoleSearchCitySetUp()
{
    qInfo()<<"searchCitySetUp";
    ui->PageTurner->setCurrentWidget(ui->searchCity);
    ui->searchCity->SearchCityInit();

}
void ConsoleCenter::ConsoleSearchPortSetUp()
{
    qInfo()<<"searchPortSetUp";
    ui->PageTurner->setCurrentWidget(ui->searchPort);
    ui->searchPort->SearchPortInit();
}

void ConsoleCenter::ConsoleCenterModifyFlightSetUp(Flight flightInfo,int srcFlag){
    ui->PageTurner->setCurrentWidget(ui->modifyFlight);
    ui->modifyFlight->receiveFrom(flightInfo,srcFlag);
}

void ConsoleCenter::ConsoleCenterDeleteFlightSetUp(Flight flightInfo, int srcFlag)
{
    Warning warn(this);
    warn.move(600,350);
    if(warn.exec()==QDialog::Accepted){
        ManagerPassword dialog(this);
        dialog.move(600, 350);
        if(dialog.exec() == QDialog::Accepted){

            FlightInfo info;
            flightInfo.setFlightStatus(1);
            info.deleteFlight(flightInfo);

        }
        else{
            return;
        }
    }else{
        return;
    }

    switch(srcFlag){
    case 1:
        ConsoleSearchFlightSetUp();
        break;
    case 2:
        ConsoleSearchCitySetUp();
        break;
    case 3:
        ConsoleSearchPortSetUp();
        break;
    }
}

int ConsoleCenter::ConsoleCenterWarningSetUp(int m_type)
{
    if (m_type==2){
        warningBoxForDelete->move(210,100);
        return warningBoxForDelete->exec();
    }
    else {
        warningBoxForChange->move(210,100);
        return warningBoxForChange->exec();
    }
}

int ConsoleCenter::ConsoleCenterManagerPasswordSetUp()
{
    managerPasswordBox->move(210,100);
    return managerPasswordBox->exec();
}
