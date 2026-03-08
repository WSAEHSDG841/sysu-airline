#include "mainmenu.h"
#include "ui_mainmenu.h"

MainMenu::MainMenu(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MainMenu)
{
    ui->setupUi(this);
}

MainMenu::~MainMenu()
{
    delete ui;
}

void MainMenu::on_addFlightBtn_clicked()
{
    emit addFlightBtnClicked();
}

void MainMenu::on_searchFlightBtn_clicked()
{
    emit searchFlightBtnClicked();
}

void MainMenu::on_searchCityBtn_clicked()
{
    emit searchCityBtnClicked();
}

void MainMenu::on_searchPortBtn_clicked()
{
    emit searchPortBtnClicked();
}
