#include "DeleteFlight.h"
#include "ui_DeleteFlight.h"

DeleteFlight::DeleteFlight(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::DeleteFlight)
{
    ui->setupUi(this);
}

DeleteFlight::~DeleteFlight()
{
    delete ui;
}
