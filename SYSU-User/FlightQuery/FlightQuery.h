#ifndef FLIGHTQUERY_H
#define FLIGHTQUERY_H

#include <QWidget>

#include "AirlineInfo/AirlineInfo.h"
#include "ui_AirlineInfo.h"

#include<vector>

namespace Ui {
class FlightQuery;
}

class FlightQuery : public QWidget
{
    Q_OBJECT

public:
    explicit FlightQuery(QWidget *parent = nullptr);
    ~FlightQuery();

    void flightQueryInit();
    void flightQueryClearShow(QLayout* layout);
    void flightQueryChangeShow();


private slots:
    void on_query_clicked();

private:
    Ui::FlightQuery *ui;
     std::vector<AirlineInfo *> airlineinfolist;
};

#endif // FLIGHTQUERY_H
