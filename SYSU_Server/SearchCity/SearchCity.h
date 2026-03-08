#ifndef SEARCHCITY_H
#define SEARCHCITY_H

#include <QWidget>
#include"Global.h"
#include"AirlineInfo/AirlineInfo.h"
namespace Ui {
class SearchCity;
}

class SearchCity : public QWidget
{
    Q_OBJECT

public:
    explicit SearchCity(QWidget *parent = nullptr);
    ~SearchCity();

    void SearchCityInit();
    void SearchCityQCBoxDaySetting();
    void SearchCityChangeShow();
    void SearchCityClearShow(QLayout *layout);

signals:
    void SearchCityQuery(Flight flightinfo,int srcFlag);
    void SearchCityKill(Flight flightinfo,int srcFlag);

public slots:
    void SearchCityChange(Flight flightInfo);
    void SearchCityDelete(Flight flightInfo);

private slots:
    void on_SortByTime_clicked();

    void on_SortByPrice_clicked();

    void on_yearChoose_currentTextChanged(const QString &arg1);

    void on_monthChoose_currentTextChanged(const QString &arg1);

    void on_dayChoose_currentTextChanged(const QString &arg1);

    void on_depatureChoose_currentTextChanged(const QString &arg1);

    void on_destinationChoose_currentTextChanged(const QString &arg1);

    void on_swapPlace_clicked();

    void on_query_clicked();

private:
    Ui::SearchCity *ui;
    std::vector<Airline *> ticketinfolist;
    int sortstrategy;
    int initFlag;
    QLabel *hintLabel;
};

#endif // SEARCHCITY_H
