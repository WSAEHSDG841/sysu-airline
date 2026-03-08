#ifndef CONSOLECENTER_H
#define CONSOLECENTER_H

#include <QMainWindow>
#include <QMouseEvent>

#include"Global.h"
#include "AddFlight/addflight.h"
#include"Warning/warning.h"
#include"ManagePassword/managerpassword.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class ConsoleCenter;
}
QT_END_NAMESPACE

class ConsoleCenter : public QMainWindow
{
    Q_OBJECT

public:
    ConsoleCenter(QWidget *parent = nullptr);
    ~ConsoleCenter();

    void ConsoleCenterInit();
    void appSettingInit();
    void ConsoleCenterCreateOrderSetup(int srcflag,Flight flightinfo);


protected:
    void mousePressEvent(QMouseEvent *event) override {
        if (event->button() == Qt::LeftButton) {
            mousePressed = true;
            dragPosition = event->globalPos() - frameGeometry().topLeft();
            event->accept();
        }
    }

    void mouseMoveEvent(QMouseEvent *event) override {
        if (mousePressed) {
            move(event->globalPos() - dragPosition);
            event->accept();
        }
    }

    void mouseReleaseEvent(QMouseEvent *event) override {
        if (event->button() == Qt::LeftButton) {
            mousePressed = false;
        }
    }



public slots:
    void ConsoleCenterMainMeunSetUp();
    void ConsoleAddFlightSetUp();
    void ConsoleSearchCitySetUp();
    void ConsoleSearchFlightSetUp();
    void ConsoleSearchPortSetUp();
    void ConsoleCenterModifyFlightSetUp(Flight flightInfo,int srcFlag);
    void ConsoleCenterDeleteFlightSetUp(Flight flightInfo,int srcFlag);
    int ConsoleCenterWarningSetUp(int m_type);
    int ConsoleCenterManagerPasswordSetUp();

private:
    Ui::ConsoleCenter *ui;
    bool mousePressed;
    QPoint dragPosition;
    Warning * warningBoxForChange;
    Warning * warningBoxForDelete;
    ManagerPassword * managerPasswordBox;
};
#endif // CONSOLECENTER_H
