#ifndef NAVIGATOR_H
#define NAVIGATOR_H

#include <QWidget>

#include <vector>
#include<QPushButton>

namespace Ui {
class Navigator;
}

class Navigator : public QWidget
{
    Q_OBJECT

public:
    explicit Navigator(QWidget *parent = nullptr);
    ~Navigator();

    void navigatorSetUp();
    void navigatorHide();
    void navigatorClick(int x);

    void navigatorUserCenterBeClick();

signals:
    void navigatorMainMeunClick();
    void navigatorBuyTicketClick();
    void navigatorChangeTicketClick();
    void navigatorFlightQueryClick();
    void navigatorReimbursementRequestClick();
    void navigatorUserCenterClick();
    void navigatorMyTicketClick();
    void login();

public slots:
    void navigatorMyTicketBeClick();
    void navigatorReimbursementRequestBeClick();
    void navigatorBuyTicketBeClick();

    void on_mainMeun_clicked();

    void on_buyTicket_clicked();

    void on_changeTicket_clicked();

    void on_flightQuery_clicked();

    void on_reimbursementRequest_clicked();

    void on_userCenter_clicked();

    void on_myTicket_clicked();


private:
    Ui::Navigator *ui;

    std::vector < QPushButton * > pushButtonManager;

};

#endif // NAVIGATOR_H
