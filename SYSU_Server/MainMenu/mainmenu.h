#ifndef MAINMENU_H
#define MAINMENU_H

#include <QWidget>

namespace Ui {
class MainMenu;
}

class MainMenu : public QWidget
{
    Q_OBJECT

public:
    explicit MainMenu(QWidget *parent = nullptr);
    ~MainMenu();

signals:
    void addFlightBtnClicked();
    void searchFlightBtnClicked();
    void searchCityBtnClicked();
    void searchPortBtnClicked();

private slots:
    void on_addFlightBtn_clicked();

    void on_searchCityBtn_clicked();

    void on_searchFlightBtn_clicked();

    void on_searchPortBtn_clicked();

private:
    Ui::MainMenu *ui;
};

#endif // MAINMENU_H
