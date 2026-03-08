#include "management.h"
#include "ui_management.h"

Management::Management(QWidget *parent,int index,Passenger* psg)
    : QWidget(parent)
    , ui(new Ui::Management),m_passenger(psg)
{
    m_index=index;
    ui->setupUi(this);
    qInfo()<<psg->getID()<<"sdjsajaidj";
    m_passenger->setID(psg->getID());
    // 连接删除按钮的点击信号到自定义的槽函数
    // 初始化 Passenger 对象
    if(m_passenger == nullptr){
        m_passenger = new Passenger();
        qDebug() << "passenger对象初始化为空";
    }else{
        updatePsgInfo();
    }

    connect(ui->Management_delete, &QPushButton::clicked, this, &Management::onDeleteClicked);
    connect(ui->Management_modify, &QPushButton::clicked, this, &Management::onModifyClicked);
}
Management::Management(QString name,QString id,QString phone,QWidget *parent , int index,Passenger* psg):QWidget(parent)
    , ui(new Ui::Management),m_passenger(psg){
    m_index=index;
    ui->setupUi(this);
    // 初始化 Passenger 对象并设置其属性
    m_passenger = new Passenger("", id, name, phone);
    m_passenger->setID(psg->getID());
    updatePsgInfo();

    // 连接删除按钮的点击信号到自定义的槽函数
    connect(ui->Management_delete, &QPushButton::clicked, this, &Management::onDeleteClicked);
    connect(ui->Management_modify, &QPushButton::clicked, this, &Management::onModifyClicked);
}
void Management::setName(const QString &name) {
    ui->Management_name->setText(name);
}

void Management::setId(const QString &id) {
    QString idNumber=id;
    QString maskedPart = idNumber.mid(6, 8);
    QString maskedIdNumber = idNumber.replace(6, 8, QString(8, '*'));
    ui->Management_id->setText(maskedIdNumber);
}

void Management::setPhone(const QString &phone) {
    ui->Management_phone->setText(phone);
}

void Management::updatePsgInfo()
{
    setName(m_passenger->getPassengerName());
    setId(m_passenger->getPassengerID());
    setPhone(m_passenger->getPassengerNumber());
}
Management::~Management()
{
    delete ui;
}
QString Management::getName(){
    return ui->Management_name->text();
}
QString Management::getId(){
      return ui->Management_id->text();
}
QString Management::getPhone(){
      return ui->Management_phone->text();
}
// 自定义的槽函数，用于发射带有索引的删除信号
void Management::onDeleteClicked() {
    emit requestDelete(m_index);
}
void Management::onModifyClicked() {
    emit requestModify(m_index);
}
