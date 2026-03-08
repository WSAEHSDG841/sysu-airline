#ifndef ADDMANAGEMENTDIALOG_H
#define ADDMANAGEMENTDIALOG_H
#include <QDialog>
#include <QFormLayout>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QWidget>
#include<QDebug>
#include <QRegularExpression>
#include <QMessagebox>
#include "ui_addmanagementdialog.h" // 包含生成的 UI 文件
#include <QMouseEvent>
class AddManagementDialog : public QDialog
{
    Q_OBJECT
public:
    explicit AddManagementDialog(QWidget *parent = nullptr);
    explicit AddManagementDialog(const QString &name,
                                 const QString &id,
                                 const QString &phone,
                                 QWidget *parent = nullptr);
    ~AddManagementDialog();
    QString getName() const;
    QString getId() const;
    QString getPhone() const;
    bool isConfirm();
    QPushButton *confirmButton;
signals:

protected:
    void mousePressEvent(QMouseEvent *event) override {
        if (event->button() == Qt::LeftButton) {
            mousePressed = true;
            dragPosition = event->globalPosition().toPoint() - frameGeometry().topLeft();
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
        }
    }

private:
    Ui::AddManagementDialog *ui;
    bool isConfirmed=false; // 用于标记对话框是否被确认
    bool mousePressed;
    QPoint dragPosition;

private slots:
    void onDialogConfirm();
    void onDialogCancel();
};

#endif // ADDMANAGEMENTDIALOG_H
