#ifndef ROUNDWIDGET_H
#define ROUNDWIDGET_H

#include <QWidget>
#include <QPainter>
#include <QDebug>
#include <QRegion>
class RoundWidget : public QWidget
{
    Q_OBJECT
public:
    explicit RoundWidget(QWidget *parent = nullptr);
    void paintEvent(QPaintEvent *event);
    void setIcon(const QString &iconPath);
    void resizeEvent(QResizeEvent *event);
protected:
    QPixmap iconPixmap;
signals:
};

#endif // ROUNDWIDGET_H
