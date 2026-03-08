#include "modifyflight.h"
#include "ui_modifyflight.h"
#include <QRegularExpression>
ModifyFlight::ModifyFlight(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ModifyFlight)
{
    ui->setupUi(this);
}

ModifyFlight::~ModifyFlight()
{
    delete ui;
}

void ModifyFlight::ModifyFlightInit(const Flight flight)
{
    oldFlight=flight;
    myFlight=flight;
    ui->flightno->setText(flight.getFlightNo());
    ui->airlinecompany->setText(flight.getAirlineCompany());
    ui->flighttype->setText(flight.getFlightType());
    ui->price->setText(QString::number(flight.getPrice(),'f',2));
    QStringList departTime=flight.getDepartTime().split(":");
    ui->Fly_hour->setCurrentText(departTime[0]);
     ui->Fly_minute->setCurrentText(departTime[1]);
    QStringList arriveTime=flight.getArrivedTime().split(":");
    ui->Arrive_hour->setCurrentText(arriveTime[0]);
    ui->Arrive_minute->setCurrentText(arriveTime[1]);
    ui->Arrive_airport->setText(flight.getArrivedAirport());
    ui->Depart_airport->setText(flight.getDepartAirport());
    QStringList departDate=flight.getDepartDate().split("-");
    ui->yearChoose->setCurrentText(departDate[0]);
    ui->monthChoose->setCurrentText(departDate[1]);
    ui->dayChoose->setCurrentText(departDate[2]);
    ui->Depart_city->setText(flight.getDepartCity());
    ui->Arrive_city->setText(flight.getArrivedCity());
    ui->Depart_terminal->setText(flight.getDepartTerminal());
    ui->Arrive_terminal->setText(flight.getArrivedTerminal());
    ui->ticketnum->setText(QString::number(flight.getMaxTicketNum()));


    if( ui->Fly_hour->currentText()>ui->Arrive_hour->currentText()||(ui->Fly_hour->currentText()>=ui->Arrive_hour->currentText()&&ui->Fly_minute->currentText()>ui->Arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }
     QStringList date=flight.getDepartDate().split("-");
    //时间
    int year = date[0].toInt();
    int month = date[1].toInt();
    int day = date[2].toInt();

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

    ui->Fly_hour->clear();
    ui->Arrive_hour->clear();
    for (int hour = 0; hour < 24; ++hour) {
        QString hourString = QString("%1").arg(hour, 2, 10, QChar('0'));
        ui->Fly_hour->addItem(hourString);
        ui->Arrive_hour->addItem(hourString);
    }

    ui->Fly_minute->clear();
    ui->Arrive_minute->clear();
    for (int minute = 0; minute < 60; ++minute) {
        QString minuteString = QString("%1").arg(minute, 2, 10, QChar('0'));
        ui->Fly_minute->addItem(minuteString);
        ui->Arrive_minute->addItem(minuteString);
    }

    QStringList Departtime=flight.getDepartTime().split(":");
     QStringList Arrivetime=flight.getArrivedTime().split(":");
    ui->Fly_hour->setCurrentText(Departtime[0]);
    ui->Arrive_hour->setCurrentText(Arrivetime[0]);
    ui->Fly_minute->setCurrentText(Departtime[1]);
    ui->Arrive_minute->setCurrentText(Arrivetime[1]);


    ui->yearChoose->setCurrentText(date[0]);
    ui->monthChoose->setCurrentText(date[1]);
    ui->dayChoose->setCurrentText(date[2]);
    updateDateSelectors(year, month, day);
}
void ModifyFlight::on_yearChoose_currentTextChanged(const QString &arg1)
{
    int year = arg1.toInt();
    appQuery.setYear(year);
    // 更新日期选择器，考虑到新选择的年份可能影响二月份的天数
    updateDaySelector(year, appQuery.getMonth(), appQuery.getDay());
}

void ModifyFlight::on_monthChoose_currentTextChanged(const QString &arg1)
{
    int month = arg1.toInt();
    appQuery.setMonth(month);
    // 更新日期选择器，考虑到新选择的月份可能影响可选的天数
    updateDaySelector(appQuery.getYear(), month, appQuery.getDay());
}

void ModifyFlight::on_dayChoose_currentTextChanged(const QString &arg1)
{
   appQuery.setDay(arg1.toInt());
}
void ModifyFlight::updateDateSelectors(int year, int month, int day) {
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

void ModifyFlight::updateDaySelector(int year, int month, int day) {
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
void ModifyFlight::on_modify_comfirm_clicked()
{
    QString flightNo = ui->flightno->text().trimmed();
    QString flightType = ui->flighttype->text().trimmed();
    float price = ui->price->text().toFloat();
    QString company=ui->airlinecompany->text();
    QString departTime = ui->Fly_hour->currentText() +":"+ ui->Fly_minute->currentText();
    QString arrivedTime = ui->Arrive_hour->currentText() +":"+ ui->Arrive_minute->currentText();
    QString departAirport = ui->Depart_airport->text().trimmed();
    QString arrivedAirport = ui->Arrive_airport->text().trimmed();
    QString departDate = ui->yearChoose->currentText()+"-" + ui->monthChoose->currentText() +"-"+ ui->dayChoose->currentText();
    QString departCity = ui->Depart_city->text().trimmed();
    QString arrivedCity = ui->Arrive_city->text().trimmed();
    QString departTerminal = ui->Depart_terminal->text().trimmed();
    QString arrivedTerminal = ui->Arrive_terminal->text().trimmed();
    QString text=ui->ticketnum->text().trimmed();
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
    if( ui->Fly_hour->currentText()>ui->Arrive_hour->currentText()||(ui->Fly_hour->currentText()>=ui->Arrive_hour->currentText()&&ui->Fly_minute->currentText()>ui->Arrive_minute->currentText())){

    }
    Warning warn(this);
    warn.move(450,300);
    if(warn.exec()==QDialog::Accepted){
        ManagerPassword dialog(this);
        dialog.move(450, 300);
        dialog.setRealPassword(ADMIN_PASSWORD);
        if(dialog.exec() == QDialog::Accepted){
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
            myFlight.setAirlineCompany(company);
            myFlight.setMaxTicketNum(ticketNum);
            myFlight.setCurrentTicketNum(0);
            FlightInfo info;
            info.deleteFlight(oldFlight);
            info.addFlight(myFlight);

            SuccessMessage *successMessage = new SuccessMessage(this);
            successMessage->setMessage("修改成功");
            successMessage->move(450, 270);
            successMessage->exec();
        }
        else{
            return;
        }
    }else{
        return;
    }
    if(choice==1){
        emit backToFlight();
    }
    else if(choice==2){
        emit backToCity();
    }
    else if(choice==3){
        emit backToAirport();
    }

}

void ModifyFlight::receiveFrom(const Flight flight,int c)
{
    choice=c;
    ModifyFlightInit(flight);
}

void ModifyFlight::ModifyFlightQCBoxDaySetting()
{
    int dayNum;
    int year=appQuery.getYear();
    int month=appQuery.getMonth();
    int day=appQuery.getDay();
    ui->dayChoose->clear();
    if (month==2){
        if (year%400==0||(year%4==0&&year%100!=0)){
            dayNum=29;
        }
        else dayNum=28;
    }
    else {
        if ((month<=7&&month%2==1)||(month>7&&month%2==0))
            dayNum=31;
        else dayNum=30;
    }
    ui->dayChoose->clear();
    for (int i=1;i<=dayNum;i++){
        ui->dayChoose->addItem(QString::number(i));
    }
    if (day>dayNum) day=dayNum;
    //qInfo()<<dayNum;
    ui->dayChoose->setCurrentIndex(day-1);
    appQuery.setDay(day);
}


void ModifyFlight::on_modify_cancel_clicked()
{
    if(choice==1){
        emit backToFlight();
    }
    else if(choice==2){
        emit backToCity();
    }
    else if(choice==3){
        emit backToAirport();
    }
}


void ModifyFlight::on_Arrive_hour_currentTextChanged(const QString &arg1)
{
    if( ui->Fly_hour->currentText()>ui->Arrive_hour->currentText()||(ui->Fly_hour->currentText()>=ui->Arrive_hour->currentText()&&ui->Fly_minute->currentText()>ui->Arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }
}


void ModifyFlight::on_Arrive_minute_currentTextChanged(const QString &arg1)
{
    if( ui->Fly_hour->currentText()>ui->Arrive_hour->currentText()||(ui->Fly_hour->currentText()>=ui->Arrive_hour->currentText()&&ui->Fly_minute->currentText()>ui->Arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }
}


void ModifyFlight::on_Fly_minute_currentTextChanged(const QString &arg1)
{
    if( ui->Fly_hour->currentText()>ui->Arrive_hour->currentText()||(ui->Fly_hour->currentText()>=ui->Arrive_hour->currentText()&&ui->Fly_minute->currentText()>ui->Arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }
}


void ModifyFlight::on_Fly_hour_currentTextChanged(const QString &arg1)
{
    if( ui->Fly_hour->currentText()>ui->Arrive_hour->currentText()||(ui->Fly_hour->currentText()>=ui->Arrive_hour->currentText()&&ui->Fly_minute->currentText()>ui->Arrive_minute->currentText())){
        ui->cue2->setVisible(true);
    }else{
        ui->cue2->setVisible(false);
    }
}

