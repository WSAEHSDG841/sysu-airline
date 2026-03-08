#ifndef MODIFYFLIGHT_H
#define MODIFYFLIGHT_H

#include <QWidget>
#include "Global.h"
#include "AppSetting.h"
#include "Warning/warning.h"
#include "ManagePassword/managerpassword.h"
#include "SuccessMessage/successmessage.h"
namespace Ui {
class ModifyFlight;
}

class ModifyFlight : public QWidget
{
    Q_OBJECT

public:
    explicit ModifyFlight(QWidget *parent = nullptr);
    ~ModifyFlight();
    void ModifyFlightInit(const Flight flight);
    void setFlight(const Flight& flight){
        myFlight=flight;
    }
    Flight getFlight(){
        return myFlight;
    }
    int choice;

     void receiveFrom(const Flight flight,int c);
    void ModifyFlightQCBoxDaySetting();
     void updateDaySelector(int year, int month, int day);
     void updateDateSelectors(int year, int month, int day);
private:
    Flight myFlight;
    Flight oldFlight;
private slots:
    void on_modify_comfirm_clicked();

    void on_modify_cancel_clicked();
    void on_yearChoose_currentTextChanged(const QString &arg1);
    void on_monthChoose_currentTextChanged(const QString &arg1);
    void on_dayChoose_currentTextChanged(const QString &arg1);
    void on_Arrive_hour_currentTextChanged(const QString &arg1);

    void on_Arrive_minute_currentTextChanged(const QString &arg1);

    void on_Fly_minute_currentTextChanged(const QString &arg1);

    void on_Fly_hour_currentTextChanged(const QString &arg1);

private:
    Ui::ModifyFlight *ui;
signals:
    void backToFlight();
    void backToCity();
    void backToAirport();
};

#endif // MODIFYFLIGHT_H
