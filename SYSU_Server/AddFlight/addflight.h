#ifndef ADDFLIGHT_H
#define ADDFLIGHT_H

#include <QWidget>
#include "ui_addflight.h" // 包含由 uic 生成的 UI 类定义
#include "Global.h"
#include "AppSetting.h"
#include "ManagePassword/managerpassword.h"
namespace Ui {
class AddFlight;
}

class AddFlight : public QWidget
{
    Q_OBJECT

public:
    explicit AddFlight(QWidget *parent = nullptr);
    ~AddFlight();
    void addFlightInit();
    void AddFlightQCBoxDaySetting();
    void updateDaySelector(int year, int month, int day);
    void updateDateSelectors(int year, int month, int day);
private:
    Ui::AddFlight *ui;
private slots:
    void on_add_comfirm_clicked();
    void on_yearChoose_currentTextChanged(const QString &arg1);
    void on_monthChoose_currentTextChanged(const QString &arg1);
    void on_dayChoose_currentTextChanged(const QString &arg1);
    void on_arrive_hour_currentTextChanged(const QString &arg1);
    void on_arrive_minute_currentTextChanged(const QString &arg1);
    void on_fly_hour_currentTextChanged(const QString &arg1);
    void on_fly_minute_currentTextChanged(const QString &arg1);
};

#endif // ADDFLIGHT_H
