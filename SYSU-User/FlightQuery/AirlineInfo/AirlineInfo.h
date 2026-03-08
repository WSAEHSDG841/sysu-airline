#ifndef AIRLINEINFO_H
#define AIRLINEINFO_H

#include <QWidget>
#include"Global.h"


namespace Ui {
class AirlineInfo;
}

class AirlineInfo : public QWidget
{
    Q_OBJECT

public:
    explicit AirlineInfo(QWidget *parent = nullptr);
    ~AirlineInfo();

    void airlineInfoInit(Flight flightInfo);
    QString getDate();
    QString getTime();

private:
    Ui::AirlineInfo *ui;
};

#endif // AIRLINEINFO_H
