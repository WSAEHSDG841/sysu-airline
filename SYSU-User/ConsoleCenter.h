#ifndef CONSOLECENTER_H
#define CONSOLECENTER_H

#include <QMainWindow>
#include <QMouseEvent>

#include"Global.h"
#include"Login/logindialog.h"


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
            dragPosition = event->globalPosition().toPoint() - geometry().topLeft();
            event->accept();
        }
    }

    void mouseMoveEvent(QMouseEvent *event) override {
        if (mousePressed) {
            move(event->globalPosition().toPoint() - dragPosition);
            event->accept();
        }
    }

    void mouseReleaseEvent(QMouseEvent *event) override {
        if (event->button() == Qt::LeftButton) {
            mousePressed = false;
            event->accept();
        }
    }



public slots:
    void ConsoleCenterMainMeunSetUp();
    void ConsoleCenterBuyTicketSetUp();
    void ConsoleCenterFlightQuerySetUp();
    void ConsoleCenterCancelTicketSetUp();
    void ConsoleCenterReimbursementSetUp();
    void ConsoleCenterUserCenterSetUp();
    void ConsoleCenterMyOrderSetUp();
    void ConsoleCenterCreateOrderSetup2(int srcflag,Order orderinfo);
    void ConsoleCenterCreateOrderCheck(int srcflag,Flight flightinfo);
    void ConsoleCenterVerifyReturn(int srcflag);
    void ConsolecenterDeleteOrder(int srcflag,Order orderinfo);
    void ConsoleCenterDeleteReturn(int srcflag);
    void ConsoleCenterReimbursementFromMyOrder(Order orderinfo);
    void ShowLoginDialog();


private:
    Ui::ConsoleCenter *ui;
    bool mousePressed;
    QPoint dragPosition;
    LoginDialog *loginDialog;
};
#endif // CONSOLECENTER_H
