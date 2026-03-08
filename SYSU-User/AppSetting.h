#ifndef APPSETTING_H
#define APPSETTING_H

#include<QString>
#include<QDate>
#include<QDebug>
#include<QSqlDatabase>
#include<QSqlError>
#include<QSqlQuery>
#include<QMessageBox>

// 数据库配置
#define DB_HOST "127.0.0.1"
#define DB_NAME "PTSM"
#define DB_USER "root"
#define DB_PASS "cyy060508*"
#define DB_PORT 3306

class QueryInfo{
public:
    QueryInfo(){
        depature="北京";
        destination="上海";
        year=QDate::currentDate().year();
        month=QDate::currentDate().month();
        day=QDate::currentDate().day();
        qInfo()<<year<<' '<<month<<' '<<day;
    }
    void resetDate(){
        year=QDate::currentDate().year();
        month=QDate::currentDate().month();
        day=QDate::currentDate().day();
        qInfo()<<year<<' '<<month<<' '<<day;
    }
    void setYear(int year){
        this->year=year;
    }
    int getYear(){
        return year;
    }
    void setMonth(int month){
        this->month=month;
    }
    int getMonth(){
        return month;
    }
    void setDay(int day){
        this->day=day;
    }
    int getDay(){
        return day;
    }
    void setDepature(QString depature){
        this->depature=depature;
    }
    QString getDepature(){
        return depature;
    }
    void setDestination(QString destination){
        this->destination=destination;
    }
    QString getDestination(){
        return destination;
    }

private:
    int year,month,day;
    QString depature,destination;

};

extern QueryInfo appQuery;

//乘车人信息
class Passenger{
private:
    int ID;
    QString userID;
    QString passengerID;
    QString passengerName;
    QString passengerNumber;
public:
    Passenger(){

        userID="";
        passengerName="";
        passengerID="";
        passengerNumber="";
    }
    //有参构造
    Passenger(const QString id,const QString passengerid,const QString passengername,const QString& passengernumber,const int myId){
        this->ID=myId;
        userID=id;
        passengerName=passengername;
        passengerID=passengerid;
        passengerNumber=passengernumber;
    }

    Passenger(const QString id,const QString passengerid,const QString passengername,const QString passengernumber){
        userID=id;
        passengerName=passengername;
        passengerID=passengerid;
        passengerNumber=passengernumber;
    }

    QString getUserID() const{
        return userID;
    }
    QString getPassengerID()const{
        return passengerID;
    }
    QString getPassengerName()const{
        return passengerName;
    }
    QString getPassengerNumber()const{
        return passengerNumber;
    }
    void setPassengerID(const QString pID){
        passengerID = pID;
    }
    void setPassengerName(const QString pName){
        passengerName = pName;
    }
    void setPassengerNumber(const QString pNumber){
        passengerNumber = pNumber;
    }
    void setUserID(const QString uID){
        userID = uID;
    }
    void setID(const int id ){
        qInfo()<<id<<"snas";
        ID=id;
    }
    int getID()const {
        return ID;
    }
};
class User {
private:
    QString userName;
    QString passwords;
    QString sex;
    QString userID;
    QString birthDay;
    QString points;
    QString email;
    QString address;
    int loginStatus;
    QString profilePath;

    QVector<Passenger*> passengerlist;
public:
    // 默认构造函数
    User() {
        profilePath = ":/icon/icon/UnknownUserProfile.png";
        loginStatus = 0;
    }
    QVector<Passenger*>& getPassengerList(){
        return passengerlist;
    }
    // void loadUserInformation(){
    //     QSqlDatabase db;
    //     db = QSqlDatabase::addDatabase("QODBC");
    //     db.setDatabaseName(QString("DRIVER={MySQL ODBC 8.0 ANSI Driver};"
    //                                "SERVER=%1;"
    //                                "DATABASE=%2;"
    //                                "PORT=%5;"
    //                                "USER=%3;"
    //                                "PASSWORD=%4;"
    //                                "OPTION=3")
    //                            .arg(DB_HOST)
    //                            .arg(DB_NAME)
    //                            .arg(DB_USER)
    //                            .arg(DB_PASS)
    //                            .arg(DB_PORT)
    //                        );
    //     QSqlQuery query(db);
    //     query.prepare(QString("SELECT userName, sex, address, email, points, birthDate, passwords FROM users WHERE userID = :user_id"));
    //     query.bindValue(":user_id", userID.toInt());
    //     if (!query.exec()) {
    //         qDebug() << "Failed to execute query:" << query.lastError().text();
    //     }

    //     if (query.next()) {
    //         userName=query.value(0).toString();
    //         sex=query.value(1).toString();
    //         birthDay=query.value(5).toString();
    //         points=query.value(4).toString();
    //         address=query.value(2).toString();
    //         email=query.value(3).toString();
    //         passwords=query.value(6).toString();
    //         qDebug() << "User data retrieved successfully.";
    //     } else {
    //         qDebug() << "Failed to load user info.";
    //     }
    // }
    void loadPassengersFromDatabase() {
        QSqlDatabase db;
        db = QSqlDatabase::addDatabase("QODBC");
        db.setDatabaseName(QString("DRIVER={MySQL ODBC 8.0 ANSI Driver};"
                                   "SERVER=%1;"
                                   "DATABASE=%2;"
                                   "PORT=%5;"
                                   "USER=%3;"
                                   "PASSWORD=%4;"
                                   "OPTION=3")
                               .arg(DB_HOST)
                               .arg(DB_NAME)
                               .arg(DB_USER)
                               .arg(DB_PASS)
                               .arg(DB_PORT)
                           );

        QString tableName = userID + "Passengers";
        QSqlQuery query(db);
        query.prepare(QString("SELECT passengerName, passengerID, passengerNumber, id FROM %1").arg(tableName));

        if (!query.exec()) {
            qDebug() << "Failed to execute query to load passengers:" << query.lastError().text();
            return;
        }

        while (query.next()) {
            QString name = query.value(0).toString();
            QString id = query.value(1).toString();
            QString phone = query.value(2).toString();
            int myid=query.value(3).toInt();
            passengerlist.push_back(new Passenger(userID, id,name, phone,myid));
        }

        qDebug() << "Passenger data loaded successfully.";
    }
    void addPassenger(Passenger* passenger) {
        passengerlist.push_back(passenger);
        qDebug() << "Passenger added successfully.";
        return;
    }
    //删除乘车人
    // void deletePassenger(const QVariant& userID,Passenger& passenger){
    //     QSqlDatabase db;
    //     if(!db.isOpen()){
    //         db = QSqlDatabase::addDatabase("QODBC");
    //     db.setDatabaseName(QString("DRIVER={MySQL ODBC 8.0 ANSI Driver};"
    //                                "SERVER=%1;"
    //                                "DATABASE=%2;"
    //                                "PORT=%5;"
    //                                "USER=%3;"
    //                                "PASSWORD=%4;"
    //                                "OPTION=3")
    //                            .arg(DB_HOST)
    //                            .arg(DB_NAME)
    //                            .arg(DB_USER)
    //                            .arg(DB_PASS)
    //                            .arg(DB_PORT)
    //                        );
    //     }
    //     QString tableName = userID.toString() + "Passengers";
    //     QString deleteQuery = QString("DELETE FROM %1 WHERE id = :ID").arg(tableName);
    //     QSqlQuery query(db);
    //     query.prepare(deleteQuery);
    //     query.bindValue(":ID", passenger.getID());

    //     if (!query.exec()) {
    //         qDebug() << "Delete failed: " << query.lastError().text();
    //         return;

    //     }
    //     // 从 passengerlist 中移除对应的 Passenger 对象
    //     for (auto it = passengerlist.begin(); it != passengerlist.end(); ) {
    //         if ((*it)->getPassengerName() == passenger.getPassengerName()) {
    //             // 删除并释放内存
    //             delete *it;
    //             it = passengerlist.erase(it);  // 使用 erase 返回下一个迭代器
    //         } else {
    //             ++it;  // 移动到下一个元素
    //         }
    //     }
    //     qDebug() << "User deleted successfully: " << passenger.getPassengerName();
    // }
    // void modifyPassenger(const Passenger& newPassenger) {
    //     // 更新内存中的 passengerlist
    //     for (auto &passenger : passengerlist) {
    //         if (passenger->getID() == newPassenger.getID()) {
    //             passenger->setPassengerName(newPassenger.getPassengerName());
    //             passenger->setPassengerID(newPassenger.getPassengerID());
    //             passenger->setPassengerNumber(newPassenger.getPassengerNumber());
    //             break;
    //         }
    //     }
    //     qDebug() << "Passenger updated successfully: " << newPassenger.getPassengerName();
    // }

    // 设置用户名
    void setUserName(const QString& name) {
        userName = name;
    }

    // 获取用户名
    QString getUserName() const {
        return userName;
    }

    // 设置密码
    void setPasswords(const QString& pass) {
        passwords = pass;
    }

    // 获取密码
    QString getPasswords() const {
        return passwords;
    }

    // 设置性别
    void setSex(const QString& gender) {
        sex = gender;
    }

    // 获取性别
    QString getSex() const {
        return sex;
    }

    // 设置用户ID
    void setUserID(const QString& id) {
        userID = id;
    }

    // 获取用户ID
    QString getUserID() const {
        return userID;
    }

    // 设置生日
    void setBirthDay(const QString& birthday) {
        birthDay = birthday;
    }

    // 获取生日
    QString getBirthDay() const {
        return birthDay;
    }

    // 设置积分
    void setPoints(const QString& pts) {
        points = pts;
    }

    // 获取积分
    QString getPoints() const {
        return points;
    }

    // 设置电子邮件
    void setEmail(const QString& mail) {
        email = mail;
    }

    // 获取电子邮件
    QString getEmail() const {
        return email;
    }

    // 设置地址
    void setAddress(const QString& addr) {
        address = addr;
    }

    // 获取地址
    QString getAddress() const {
        return address;
    }

    void login(){
        loginStatus = 1;
    }

    void logout(){
        loginStatus = 0;
    }

    int getLoginStatus(){
        return loginStatus;
    }

    QString getProfilePath() const{
        return profilePath;
    }

    void setProfilePath(const QString& path){
        profilePath = path;
    }
};

//订单信息
class Order{
private:
    QString userID;
    QString airlineCompany;
    QString flightNo;
    QString flightType;
    QString passengerName;
    QString passengerID;
    QString passengerNumber;
    float price;
    QString departTime;
    QString arrivedTime;
    QString purchasedTime;
    QString departAirport;
    QString arrivedAirport;
    QString departDate;
    QString departTerminal;
    QString arrivedTerminal;
    QString flightID;

    int flagRefund;//标记当前票退票状况；
    int orderStatus;//标记当前票处于哪一阶段（是否支付，待使用之类）
    //flagRefund=0:未退款
    //          =1:已退款
    //orderStatus=0:未支付
    //           =1:已支付，未使用
    //           =2:已使用，未开发票
    //           =3:已处理完成

    int id;
public:
    QString getPassengerID()const{
        return passengerID;
    }
    QString getPassengerNumber()const{
        return passengerNumber;
    }
    void setPassengerNumber(const QString& pNumber){
        passengerNumber = pNumber;
    }
    void setPassengerID(const QString& pID){
        passengerID = pID;
    }
    QString getDepartTerminal() const{
        return departTerminal;
    }
    void setDepartTerminal(const QString& dt){
        departTerminal = dt;
    }
    QString getArrivedTerminal()const{
        return arrivedTerminal;
    }
    void setArrivedTermial(const QString& at){
        arrivedTerminal = at;
    }
    QString getUserID() const {
        return userID;
    }
    void setUserID(const QString &value) {
        userID = value;
    }
    QString getAirlineCompany()const{
        return airlineCompany;
    }
    void setAirlineCompany( const QString& value){
        airlineCompany = value;
    }
    QString getFlightNo() const {
        return flightNo;
    }
    void setFlightNo(const QString &value) {
        flightNo = value;
    }

    QString getFlightType() const {
        return flightType;
    }
    void setFlightType(const QString &value) {
        flightType = value;
    }

    QString getPassengerName() const {
        return passengerName;
    }
    void setPassengerName(const QString &value) {
        passengerName = value;
    }

    float getPrice() const {
        return price;
    }
    void setPrice(float value) {
        price = value;
    }

    QString getDepartTime() const {
        return departTime;
    }
    void setDepartTime(const QString &value) {
        departTime = value;
    }

    QString getArrivedTime() const {
        return arrivedTime;
    }
    void setArrivedTime(const QString &value) {
        arrivedTime = value;
    }

    QString getPurchasedTime() const {
        return purchasedTime;
    }
    void setPurchasedTime(const QString &value) {
        purchasedTime = value;
    }

    QString getDepartAirport() const {
        return departAirport;
    }
    void setDepartAirport(const QString &value) {
        departAirport = value;
    }

    QString getArrivedAirport() const {
        return arrivedAirport;
    }
    void setArrivedAirport(const QString &value) {
        arrivedAirport = value;
    }
    int getFlagRefund() const{
        return flagRefund;
    }
    void setFlagRefund(const int& value){
        flagRefund = value;
    }
    int getOrderStatus() const{
        return orderStatus;
    }
    void setOrderStatus(const int& value){
        orderStatus = value;
    }
    int getID() const{
        return id;
    }
    void setID(const int& i){
        id = i;
    }
    QString getDepartDate() const
    {
        return departDate;
    }

    void setDepartDate(const QString &newDepartDate)
    {
        departDate = newDepartDate;
    }

    QString getFlightID()const{
        return flightID;
    }

    void setFlightID(const QString& value){
        flightID = value;
    }
};

class FlightRecord{
private:
    QString userID;
    QString orderID;
    QString flightID;
public:
    void setUserID(const QString& id){
        userID = id;
    }
    QString getUserID() const{
        return userID;
    }
    void setOrderID(const QString& id){
        orderID = id;
    }
    QString getOrderID() const{
        return orderID;
    }
    void setFlightID(const QString& id){
        flightID = id;
    }
    QString getFlightID() const{
        return flightID;
    }
};

extern User appUser;


#endif // APPSETTING_H
