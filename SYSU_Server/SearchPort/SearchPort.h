#ifndef SEARCHPORT_H
#define SEARCHPORT_H

#include <QWidget>
#include"AirlineInfo/AirlineInfo.h"
#include"Global.h"

namespace Ui {
class SearchPort;
}

class SearchPort : public QWidget
{
    Q_OBJECT

public:
    explicit SearchPort(QWidget *parent = nullptr);
    ~SearchPort();

    void SearchPortInit();
    void SearchPortClearShow(QLayout *layout);
    void SearchPortChangeShow();

signals:
    void SearchPortQuery(Flight flightinfo,int srcFlag);
    void SearchPortKill(Flight flightinfo,int srcFlag);

public slots:
    void SearchPortChange(Flight flightinfo);
    void SearchPortDelete(Flight flightinfo);

private slots:
    void on_query_clicked();

    void on_dOrA_currentIndexChanged(int index);

    void on_queryNO_textChanged(const QString &arg1);

private:
    Ui::SearchPort *ui;
    std::vector<Airline *> airlineinfolist;
    QLabel *hintLabel;
};

#endif // SEARCHPORT_H
