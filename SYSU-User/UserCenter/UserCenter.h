#ifndef USERCENTER_H
#define USERCENTER_H

#include <QMainWindow>
#include <QCoreApplication>
#include <QSqlDatabase>
#include <QSqlError>
#include <QDebug>
#include <QSqlQuery>
#include <QSqlRecord>
#include <QTextStream>
#include "roundwidget/roundwidget.h"
#include "addmanagementdialog/addmanagementdialog.h"
#include <QMessageBox>
#include <QLineEdit>
#include <QLocale>
#include <QTextEdit>
#include <QVBoxLayout>
#include <QScrollArea>
#include <QDialog>
#include <QRegularExpression>
#include <QPointer>
#include "management/management.h"
#include <QRegularExpression>
#include "AppSetting.h"
#include "Global.h"
QT_BEGIN_NAMESPACE

namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void paintEvent(QPaintEvent *event);
    void loadUserInfo();
    bool verifyPassword(const QString &username, const QString &password);
    bool updatePassword(const QString &username, const QString &newPassword);
    template <typename T> void setPreservingStyle(T* widget, const QString& text);
    void  setUiStyle();
    void updateManagement(QVector<Passenger*> p);
signals:
    void userInfoModified();
private:
    Ui::MainWindow *ui;
    RoundWidget *roundWidget;
    QList<Management*> myManagement;

    // User user;
private slots:
    void onManagementClicked();
    void onEditClicked();
    void onPasswordClicked();
    void onPasswordConfirm();
    void onEditInfo();
    void onEditComfirm();
    void onManagementDelete(int index);
    void onManagementAddClicked();
    void on_pushButton_clicked();
    void onManagementModify(int index);
    void on_uploadProfileButton_clicked();
};
#endif // USERCENTER_H
