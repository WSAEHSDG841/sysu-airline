#ifndef SEARCHFLIGHT_H
#define SEARCHFLIGHT_H

#include <QWidget>
#include"AirlineInfo/AirlineInfo.h"

namespace Ui {
class SearchFlight;
}

class SearchFlight : public QWidget
{
    Q_OBJECT

public:
    explicit SearchFlight(QWidget *parent = nullptr);
    ~SearchFlight();

    void SearchFlightInit();
    void SearchFlightClearShow(QLayout *layout);
    void SearchFlightChangeShow();

signals:
    void SearchFlightQuery(Flight flightinfo,int srcFlag);
    void SearchFlightKill(Flight flightinfo,int srcFlag);

public slots:
    void SearchFlightChange(Flight flightinfo);
    void SearchFlightDelete(Flight flightinfo);

private slots:
    void on_query_clicked();
private:
    Ui::SearchFlight *ui;
    std::vector<Airline *> airlineinfolist;
    QLabel *hintLabel;
};

#endif // SEARCHFLIGHT_H
