#include "AppSetting.h"
#include "addflight.h"
#include "ui_addflight.h"
#include <QSignalBlocker>
#include "SuccessMessage/successmessage.h"
#include <QRegularExpression>
AddFlight::AddFlight(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AddFlight)
{
    ui->setupUi(this);
    addFlightInit();
}

void AddFlight::addFlightInit(){
    ui->cue2->setVisible(false);
    appQuery.resetDate();
    int year = appQuery.getYear();
    int month = appQuery.getMonth();
    int day = appQuery.getDay();

    // 阻止信号发射，使用 QSignalBlocker 自动管理
    QSignalBlocker blocker_year(ui->yearChoose);
    QSignalBlocker blocker_month(ui->monthChoose);
    QSignalBlocker blocker_day(ui->dayChoose);

    ui->yearChoose->clear();
    for (int i = 0; i < 15; ++i) {
        ui->yearChoose->addItem(QString::number(i + year));
    }

    ui->monthChoose->clear();
    for (int i = 1; i <= 12; ++i) {
        ui->monthChoose->addItem(QString::number(i));
    }

    int dayNum;
    ui->dayChoose->clear();
    if (month == 2){
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)){
            dayNum = 29;
        } else {
            dayNum = 28;
        }
    } else {
        dayNum = (month <= 7 && month % 2 == 1) || (month > 7 && month % 2 == 0) ? 31 : 30;
    }
    for (int i = 1; i <= dayNum; ++i) {
        ui->dayChoose->addItem(QString::number(i));
    }

    if (day > dayNum) day = dayNum;

    ui->fly_hour->clear();
    ui->arrive_hour->clear();
    for (int hour = 0; hour < 24; ++hour) {
        QString hourString = QString("%1").arg(hour, 2, 10, QChar('0'));
        ui->fly_hour->addItem(hourString);
        ui->arrive_hour->addItem(hourString);
    }

    ui->fly_minute->clear();
    ui->arrive_minute->clear();
    for (int minute = 0; minute < 60; ++minute) {
        QString minuteString = QString("%1").arg(minute, 2, 10, QChar('0'));
        ui->fly_minute->addItem(minuteString);
        ui->arrive_minute->addItem(minuteString);
    }

    QTime currentTime = QTime::currentTime();
    ui->fly_hour->setCurrentText(currentTime.toString("hh"));
    ui->arrive_hour->setCurrentText(currentTime.toString("hh"));
    ui->fly_minute->setCurrentText(currentTime.toString("mm"));
    ui->arrive_minute->setCurrentText(currentTime.toString("mm"));

    ui->yearChoose->setCurrentIndex(0);
    ui->monthChoose->setCurrentIndex(month - 1);
    ui->dayChoose->setCurrentIndex(day - 1);
    updateDateSelectors(year, month, day);
    // AddFlightQCBoxDaySetting();
    ui->airlinecompany->clear();
    ui->arrive_airport->clear();
    ui->arrive_city->clear();
    ui->arrive_terminal->clear();
    ui->depart_city->clear();
    ui->depart_terminal->clear();
    ui->depart_airport->clear();
    ui->flightno->clear();
    ui->flighttype->clear();
    ui->price->clear();
}
void AddFlight::updateDateSelectors(int year, int month, int day) {
    // 更新年份选择器
    ui->yearChoose->clear();
    for (int i = 0; i < 15; ++i) {
        ui->yearChoose->addItem(QString::number(i + year));
    }
    ui->yearChoose->setCurrentIndex(0);

    // 更新月份选择器
    ui->monthChoose->clear();
    for (int i = 1; i <= 12; ++i) {
        ui->monthChoose->addItem(QString::number(i));
    }
    ui->monthChoose->setCurrentIndex(month - 1);

    // 根据选定的年月更新日期选择器
    updateDaySelector(year, month, day);
}

void AddFlight::updateDaySelector(int year, int month, int day) {
    int dayNum;
    if (month == 2) {
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            dayNum = 29;
        } else {
            dayNum = 28;
        }
    } else {
        dayNum = (month <= 7 && month % 2 == 1) || (month > 7 && month % 2 == 0) ? 31 : 30;
    }

    // 阻止信号发射，更新日期选择器
    QSignalBlocker blocker_day(ui->dayChoose);

    ui->dayChoose->clear();
    for (int i = 1; i <= dayNum; ++i) {
        ui->dayChoose->addItem(QString::number(i));
    }

    // 确保所选日期不会超出当前月份的最大天数
    if (day > dayNum) {
        day = dayNum;
    }
    if (day < 1) {
        day = 1;
    }
    ui->dayChoose->setCurrentIndex(day - 1);
    appQuery.setDay(day);
}
void AddFlight::on_yearChoose_currentTextChanged(const QString &arg1)
{
    int year = arg1.toInt();
    appQuery.setYear(year);
    // 更新日期选择器，考虑到新选择的年份可能影响二月份的天数
    updateDaySelector(year, appQuery.getMonth(), appQuery.getDay());
}

void AddFlight::on_monthChoose_currentTextChanged(const QString &arg1)
{
    int month = arg1.toInt();
    appQuery.setMonth(month);
    // 更新日期选择器，考虑到新选择的月份可能影响可选的天数
    updateDaySelector(appQuery.getYear(), month, appQuery.getDay());
}

void AddFlight::on_dayChoose_currentTextChanged(const QString &arg1)
{
    appQuery.setDay(arg1.toInt());
}

AddFlight::~AddFlight()
{
    delete ui;
}

void AddFlight::on_add_comfirm_clicked()
{

    QString flightNo = ui->flightno->text().trimmed();
    QString flightType = ui->flighttype->text().trimmed();
    float price = ui->price->text().toFloat();
    QString company=ui->airlinecompany->text();
    QString departTime = ui->fly_hour->currentText() +":"+ ui->fly_minute->currentText();
    QString arrivedTime = ui->arrive_hour->currentText() +":"+ ui->arrive_minute->currentText();
    QString departAirport = ui->depart_airport->text().trimmed();
    QString arrivedAirport = ui->arrive_airport->text().trimmed();
    QString departDate = ui->yearChoose->currentText()+"-" + ui->monthChoose->currentText() +"-"+ ui->dayChoose->currentText();
    QString departCity = ui->depart_city->text().trimmed();
    QString arrivedCity = ui->arrive_city->text().trimmed();
    QString departTerminal = ui->depart_terminal->text().trimmed();
    QString arrivedTerminal = ui->arrive_terminal->text().trimmed();

    QString text = ui->ticketnum->text().trimmed();

    // 创建一个只匹配纯数字的正则表达式
    QRegularExpression regExp("^[0-9]+$");
    QRegularExpressionMatch match = regExp.match(text);

    if (!match.hasMatch()) {
        // 如果匹配失败，则显示错误信息
        ui->cue->setText("票数必须为数字！");
        return;
    }
    int ticketNum = ui->ticketnum->text().trimmed().toInt();

    //检查为空
    if(flightNo.isEmpty()){
        ui->cue->setText("航班号不能为空！");return;
    }
    if(company.isEmpty()){
        ui->cue->setText("航班公司不能为空！");
        return;
    }
    if(flightType.isEmpty()){
        ui->cue->setText("机型不能为空！");return;
    }
    if(ticketNum<0){
        ui->cue->setText("票数错误！");return;
    }
    if(departDate.isEmpty()){
        ui->cue->setText("起飞日期不能为空！");return;
    }
    if (ui->price->text().isEmpty()||price <= 0) {
        ui->cue->setText("票价不能为空也不能为负数！");
        return;
    }
    if(departCity.isEmpty()){
        ui->cue->setText("起飞城市不能为空！");return;
    }
    if(departAirport.isEmpty()){
        ui->cue->setText("起飞机场不能为空！");return;
    }
    if(departTime.isEmpty()){
        ui->cue->setText("起飞时间不能为空！");return;
    }
    if(arrivedCity.isEmpty()){
        ui->cue->setText("到达城市不能为空！");return;
    }
    if(arrivedAirport.isEmpty()){
        ui->cue->setText("到达机场不能为空！");return;
    }
    if(arrivedTime.isEmpty()){
        ui->cue->setText("到达时间不能为空！");return;
    }
    if( ui->fly_hour->currentText()>ui->arrive_hour->currentText()||(ui->fly_hour->currentText()>=ui->arrive_hour->currentText()&&ui->fly_minute->currentText()>ui->arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }

    ManagerPassword dialog(this);
    dialog.move(750, 330);
    dialog.setRealPassword(ADMIN_PASSWORD);

    if(dialog.exec() == QDialog::Accepted){
        Flight myFlight;
        myFlight.setAirlineCompany(company);
        myFlight.setFlightNo(flightNo);
        myFlight.setFlightType(flightType);
        myFlight.setPrice(price);
        myFlight.setDepartTime(departTime);
        myFlight.setArrivedTime(arrivedTime);
        myFlight.setDepartAirport(departAirport);
        myFlight.setArrivedAirport(arrivedAirport);
        myFlight.setDepartDate(departDate);
        myFlight.setDepartCity(departCity);
        myFlight.setArrivedCity(arrivedCity);
        myFlight.setDepartTerminal(departTerminal);
        myFlight.setArrivedTermial(arrivedTerminal);
        myFlight.setFlightStatus(1);
        myFlight.setMaxTicketNum(ticketNum);
        myFlight.setCurrentTicketNum(0);
        FlightInfo info;
        info.addFlight(myFlight);
        SuccessMessage *successMessage = new SuccessMessage(this);
        successMessage->setMessage("添加成功");
        successMessage->move(750, 330);
        successMessage->exec();
    }

}

void AddFlight::on_arrive_hour_currentTextChanged(const QString &arg1)
{
    if( ui->fly_hour->currentText()>ui->arrive_hour->currentText()||(ui->fly_hour->currentText()>=ui->arrive_hour->currentText()&&ui->fly_minute->currentText()>ui->arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }
}


void AddFlight::on_arrive_minute_currentTextChanged(const QString &arg1)
{
    if( ui->fly_hour->currentText()>ui->arrive_hour->currentText()||(ui->fly_hour->currentText()>=ui->arrive_hour->currentText()&&ui->fly_minute->currentText()>ui->arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }
}


void AddFlight::on_fly_hour_currentTextChanged(const QString &arg1)
{
    if( ui->fly_hour->currentText()>ui->arrive_hour->currentText()||(ui->fly_hour->currentText()>=ui->arrive_hour->currentText()&&ui->fly_minute->currentText()>ui->arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
         ui->cue2->setVisible(false);
    }
}


void AddFlight::on_fly_minute_currentTextChanged(const QString &arg1)
{
    if( ui->fly_hour->currentText()>ui->arrive_hour->currentText()||(ui->fly_hour->currentText()>=ui->arrive_hour->currentText()&&ui->fly_minute->currentText()>ui->arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }
}

