#ifndef AIRLINEINFO_H
#define AIRLINEINFO_H

#include <QWidget>
#include"Global.h"
namespace Ui {
class Airline;
}

class Airline : public QWidget
{
    Q_OBJECT

public:
    explicit Airline(QWidget *parent = nullptr);
    ~Airline();

    void airlineInfoInit(Flight flightInfo);
    QString getDate();
    QString getTime();
    float getPrice();

signals:
    void AirlineChange(Flight flightInfo);
    void AirlineDelete(Flight flightInfo);

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

private:
    Ui::Airline *ui;
    Flight flightinfo;
};

#endif // AIRLINEINFO_H
