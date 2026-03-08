#include "ConsoleCenter.h"

#include <QApplication>

#include"AppSetting.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    ConsoleCenter w;
    w.ConsoleCenterInit();
    w.show();
    return a.exec();
}
