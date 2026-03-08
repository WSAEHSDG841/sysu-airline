#include "TicketShow.h"
#include "ui_TicketShow.h"

#include"Global.h"
#include"AppSetting.h"

TicketShow::TicketShow(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::TicketShow)
{
    ui->setupUi(this);
}

TicketShow::~TicketShow()
{
    for (auto *item : orderList) {
        delete item;
    }
    orderList.clear();
    for (auto *item : orderListF) {
        delete item;
    }
    orderListF.clear();
    delete ui;
}



void TicketShow::ticketShowInit(int showType)
{



    if (showType==1){
        TicketStateInfo * tmp;
        ticketShowClearF(ui->TicketContainer);
        for (auto *item : orderList)
            delete item;
        orderList.clear();

        UserInfo userinfo;
        QVector<Order> tmpOrder;
        tmpOrder=userinfo.getOrder(appUser.getUserID());
        for (int i=0;i<tmpOrder.size();i++){
            if (!userinfo.judgeFlightAble(tmpOrder[i])){
                qInfo()<<userinfo.judgeFlightAble(tmpOrder[i]);
                if (tmpOrder[i].getOrderStatus()==0){
                    userinfo.deleteOrder(tmpOrder[i]);
                    tmpOrder.erase(tmpOrder.begin()+i);
                    i--;
                    qInfo()<<"delete for this";
                }
                else if (tmpOrder[i].getOrderStatus()!=3){
                    tmpOrder[i].setOrderStatus(3);
                    tmpOrder[i].setFlagRefund(1);
                    userinfo.updateOrderInfo(tmpOrder[i]);
                }
            }
            else if(QDate::fromString(tmpOrder[i].getDepartDate(),"yyyy-MM-dd")==QDate::currentDate())
            {
                if (tmpOrder[i].getDepartTime()< QTime::currentTime().toString("HH:mm")){
                    if (tmpOrder[i].getOrderStatus()==0){
                        userinfo.deleteOrder(tmpOrder[i]);
                        tmpOrder.erase(tmpOrder.begin()+i);
                        qInfo()<<"delete for this";
                        i--;
                    }
                    else if (tmpOrder[i].getOrderStatus()==1){
                        tmpOrder[i].setOrderStatus(2);
                        userinfo.updateOrderInfo(tmpOrder[i]);
                    }
                }
            }
            else if(QDate::fromString(tmpOrder[i].getDepartDate(),"yyyy-MM-dd")<QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay())){
                    if (tmpOrder[i].getOrderStatus()==0){
                        userinfo.deleteOrder(tmpOrder[i]);
                        tmpOrder.erase(tmpOrder.begin()+i);
                        i--;
                    }
                    else if (tmpOrder[i].getOrderStatus()==1){
                        tmpOrder[i].setOrderStatus(2);
                        userinfo.updateOrderInfo(tmpOrder[i]);
                    }
            }
            if (tmpOrder[i].getOrderStatus()==1&&tmpOrder[i].getFlagRefund()==0){
                tmp=new TicketStateInfo();
                qInfo()<<tmpOrder[i].getDepartTime();
                tmp->ticketStateInfoInit(tmpOrder[i]);
                orderList.push_back(tmp);
            }
        }

        ui->scrollArea->setWidgetResizable(true);
        ui->TicketShowBox->setMinimumSize(1100, 220*orderList.size());
        qInfo()<<"{";
        ticketShowClear(ui->TicketContainer);
        qInfo()<<orderList.size();
        qInfo()<<"}";
        for (std::size_t i=0;i<orderList.size();i++)
        {
            //ticketinfolist.push_back(new class TicketInfo(this));
            connect(orderList[i],&TicketStateInfo::deleteTicket,this,&TicketShow::deleteTicketVerify);
            ui->TicketContainer->addWidget(orderList[i]);
        }
        ui->scrollArea->setWidget(ui->TicketShowBox);
    }
    else {
        TicketFinishInfo * tmp;
        ticketShowClearF(ui->TicketContainer);
        for (auto *item : orderListF)
            delete item;
        orderListF.clear();

        UserInfo userinfo;
        QVector<Order> tmpOrder;
        tmpOrder=userinfo.getOrder(appUser.getUserID());
        for (int i=0;i<tmpOrder.size();i++){
            if (!userinfo.judgeFlightAble(tmpOrder[i]))
            {
                if (tmpOrder[i].getOrderStatus()==0){
                    userinfo.deleteOrder(tmpOrder[i]);
                    tmpOrder.erase(tmpOrder.begin()+i);
                    i--;
                }
                else if (tmpOrder[i].getOrderStatus()==1){
                    tmpOrder[i].setOrderStatus(2);
                    userinfo.updateOrderInfo(tmpOrder[i]);
                }
            }
            else if(QDate::fromString(tmpOrder[i].getDepartDate(),"yyyy-MM-dd")==QDate::currentDate())
            {
                if (tmpOrder[i].getDepartTime()< QTime::currentTime().toString("HH:mm")){
                    if (tmpOrder[i].getOrderStatus()==0){
                        userinfo.deleteOrder(tmpOrder[i]);
                        tmpOrder.erase(tmpOrder.begin()+i);
                        i--;
                    }
                    else if (tmpOrder[i].getOrderStatus()==1){
                        tmpOrder[i].setOrderStatus(2);
                        userinfo.updateOrderInfo(tmpOrder[i]);
                    }
                }
            }
            else if(QDate::fromString(tmpOrder[i].getDepartDate(),"yyyy-MM-dd")<QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay())){
                if (tmpOrder[i].getOrderStatus()==0){
                    userinfo.deleteOrder(tmpOrder[i]);
                    tmpOrder.erase(tmpOrder.begin()+i);
                    i--;
                }
                else if (tmpOrder[i].getOrderStatus()==1){
                    tmpOrder[i].setOrderStatus(2);
                    userinfo.updateOrderInfo(tmpOrder[i]);
                }
            }
            if (tmpOrder[i].getOrderStatus()==3&&tmpOrder[i].getFlagRefund()==1){
                tmp=new TicketFinishInfo();
                qInfo()<<tmpOrder[i].getDepartTime();
                tmp->ticketFinishInfoInit(tmpOrder[i]);
                orderListF.push_back(tmp);
            }
        }

        ui->scrollArea->setWidgetResizable(true);
        ui->TicketShowBox->setMinimumSize(1100, 220*orderListF.size());
        qInfo()<<"{";
        ticketShowClear(ui->TicketContainer);
        qInfo()<<ui->TicketContainer->count();
        qInfo()<<orderListF.size();
        qInfo()<<"}";
        for (std::size_t i=0;i<orderListF.size();i++)
        {
            ui->TicketContainer->addWidget(orderListF[i]);
        }
        ui->scrollArea->setWidget(ui->TicketShowBox);
        qInfo()<<ui->TicketContainer->count();
    }

}

void TicketShow::ticketShowClear(QLayout *layout)
{
    if (layout->count()>0){
        for (auto *item : orderList){
            disconnect(item,&TicketStateInfo::deleteTicket,this,&TicketShow::deleteTicketVerify);
            ui->TicketContainer->removeWidget(item);
        }
    }
}

void TicketShow::ticketShowClearF(QLayout *layout)
{
    if (layout->count()>0){
        for (auto *item : orderListF){
            ui->TicketContainer->removeWidget(item);
        }
    }
}

void TicketShow::deleteTicketVerify(Order orderinfo)
{
    emit canCelTicketVerify(orderinfo);
}
