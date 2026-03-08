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

    void clickAddFlight();
    void clickSearchFlight();
    void clickSearchCity();
    void clickSearchPort();

signals:
    void navigatorMainMeunClick();
    void navigatorAddFlightClick();
    void navigatorSearchFlightClick();
    void navigatorSearchCityClick();
    void navigatorSearchPortClick();

public slots:

    void on_mainMeun_clicked();

    void on_addFlight_clicked();

    void on_searchFlight_clicked();

    void on_searchCity_clicked();

    void on_searchPort_clicked();


private:
    Ui::Navigator *ui;

    std::vector < QPushButton * > pushButtonManager;

};

#endif // NAVIGATOR_H
