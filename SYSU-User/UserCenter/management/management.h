#ifndef MANAGEMENT_H
#define MANAGEMENT_H

#include <QWidget>
#include "AppSetting.h"
#include "Global.h"
namespace Ui {
class Management;
}

class Management : public QWidget
{
    Q_OBJECT

public:
    explicit Management(QWidget *parent = nullptr, int index = -1,Passenger* psg=nullptr);
     explicit Management(QString name=nullptr,QString id=nullptr,QString phone=nullptr,QWidget *parent = nullptr, int index = -1,Passenger* psg=nullptr);
    ~Management();
    Passenger* getPassenger() const {
        // qInfo()<<m_passenger->getID()<<"dxsdd";
        return m_passenger; }
    void setPassenger(Passenger* passenger) { m_passenger = passenger; }
    void updatePsgInfo();
    QString getName();
    QString getId();
    QString getPhone();
    int m_index;
    Ui::Management *ui;
    Passenger* m_passenger;

private:
    void setName(const QString &name);
    void setId(const QString &id);
    void setPhone(const QString &phone);


private slots:
    void onDeleteClicked();
    void onModifyClicked();

signals:
     void requestDelete(int index);
     void requestModify(int index);
};

#endif // MANAGEMENT_H
