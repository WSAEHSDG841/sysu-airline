#ifndef DELETEFLIGHT_H
#define DELETEFLIGHT_H

#include <QWidget>

namespace Ui {
class DeleteFlight;
}

class DeleteFlight : public QWidget
{
    Q_OBJECT

public:
    explicit DeleteFlight(QWidget *parent = nullptr);
    ~DeleteFlight();

private:
    Ui::DeleteFlight *ui;
};

#endif // DELETEFLIGHT_H
