#ifndef MAINMEUN_H
#define MAINMEUN_H

#include <QWidget>



namespace Ui {
class MainMeun;
}

class MainMeun : public QWidget
{
    Q_OBJECT

public:
    explicit MainMeun(QWidget *parent = nullptr);
    ~MainMeun();

    void mainMeunInit();

signals:
    void mainMeunMyTicketClick();
    void mainMeunReimbursementRequestClick();
    void mainMeunMainMeunQCBoxQueryBeClick();

private slots:
    void on_myTicket_clicked();

    void on_reimbursementRequest_clicked();

    void mainMeunMainMeunQCBoxQueryClick();

private:
    Ui::MainMeun *ui;
};

#endif // MAINMEUN_H
