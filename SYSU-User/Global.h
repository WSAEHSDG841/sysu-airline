#ifndef GLOBAL_H
#define GLOBAL_H



#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QString>
#include <QVariant>
#include <QDate>
#include <QDebug>

#include"AppSetting.h"



#include <QString>


//包括了和订单，用户信息，乘车人有关的全部函数
class UserInfo{
private:
    QSqlDatabase db;
    // 连接数据库
public:
    UserInfo(){
        openDatabase();
        createUsersTable();
    }
    ~UserInfo(){
        closeDatabase();
    }

    //打开数据库连接
    bool openDatabase() {
        if (QSqlDatabase::contains("user_connection")) {
            db = QSqlDatabase::database("user_connection");
        }
        else{
            db = QSqlDatabase::addDatabase("QODBC","user_connection");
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
        }
        if (!db.open()) {
            qDebug() << "Database connection failed: " << db.lastError().text();
            return false;
        }
        return true;
    }

    // 关闭数据库连接
    void closeDatabase() {
        QSqlDatabase::database().close();
        qDebug() << "Database connection closed.";
    }

    bool createUsersTable() {
        QString createQuery = QString(
            "CREATE TABLE IF NOT EXISTS users ("
            "`userName` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
            "`sex` CHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
            "`passwords` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
            "`userID` INT(11) NOT NULL AUTO_INCREMENT, "
            "`birthDate` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
            "`points` INT(11) NULL DEFAULT NULL, "
            "`email` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
            "`address` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
            "PRIMARY KEY (`userID`), "
            "INDEX `userID` (`userID`) USING BTREE"
            ")"
            " AUTO_INCREMENT = 114514;");  // 设置起始值为 114514

        QSqlQuery query(db);

        query.prepare(createQuery);

        if (!query.exec()) {
            qDebug() << "Error creating users table:" << query.lastError().text();
            return false;
        }

        return true;

    }

    //查找当前是否存在名为userName的用户
    bool findUser(const QString& userName){
        QSqlQuery query(db);
        query.prepare("SELECT COUNT(*) FROM users WHERE userName = :userName");
        query.addBindValue(userName);

        if (query.exec() && query.next()) {
            int count = query.value(0).toInt();
            return count > 0;
        }
        return false;
    }

    //根据用户ID修改column对应位置的用户信息
    bool update(const QString& userName, const QString& column, const QVariant& value) {
        QSqlQuery query(db);
        query.prepare("UPDATE users SET " + column + " = :value WHERE userName = :userName");
        query.bindValue(":value",value);
        query.bindValue(":userName",userName);
        return query.exec();
    }

    //修改密码
    void updatePasswords(const User& user,const QString& passwords){
        update(user.getUserName(),"passwords",passwords);
    }

    // 设置用户名
    bool updateUserName(const User& user, const QString& newUserName) {
        if(!db.isOpen()){
            openDatabase();
        }

        QSqlQuery query(db);
        query.prepare("UPDATE users SET userName = :newUserName WHERE userName = :userName");
        query.bindValue(":newUserName", newUserName);
        query.bindValue(":userName", user.getUserName());

        if (!query.exec()) {
            qDebug() << "Update userName failed: " << query.lastError().text();
            return false;
        }

        qDebug() << "User name updated successfully.";
        return true;
    }

    //录入详细的用户信息
    void updateUserInfo(const User& user){
        if(!db.isOpen()){
            openDatabase();
        }
        update(user.getUserName(),"sex",user.getSex());
        update(user.getUserName(),"birthDate",user.getBirthDay());
        update(user.getUserName(),"points",user.getPoints());
        update(user.getUserName(),"email",user.getEmail());
        update(user.getUserName(),"address",user.getAddress());
    }

    // 用户注册，插入用户数据到数据库
    bool registerUser(const QString& userName, const QString& passwords) {
        if(!db.isOpen()){
            openDatabase();
        }
        if(findUser(userName)){
            return false;
        }
        QSqlQuery query(db);
        User user;
        query.prepare("INSERT INTO users (userName, passwords) VALUES (:userName, :passwords)");
        query.bindValue(":userName", userName);
        query.bindValue(":passwords", passwords);

        if (!query.exec()) {
            qDebug() << "Registration failed: " << query.lastError().text();
            return false;
        }

        qDebug() << "User registered successfully.";
        user.setUserName(userName);
        user.setPasswords(passwords);
        user.setProfilePath(":/icon/icon/NewUser.png");
        UserInfo userinfo;
        QString userID = userinfo.getUserID(user);

        user.setUserID(userID);
        userinfo.updateProfile(user);
        qInfo()<<userID;
        createPassengerTable(userID);
        qInfo()<<"here";
        createOrderInfoTable(userID);
        return true;
    }

    //用户登录
    bool login(const QString& userName,const QString& passwords){
        if(!db.isOpen()){
            openDatabase();
        }
        QSqlQuery query(db);
        query.prepare("SELECT * FROM users WHERE userName=:userName AND passwords = :passwords");
        query.bindValue(":userName",userName);
        query.bindValue(":passwords",passwords);
        query.exec();
        if(query.next()){
            appUser.setUserName(userName);
            appUser.setPasswords(passwords);
            UserInfo userinfo;
            appUser.setUserID(userinfo.getUserID(appUser));
            return true;
        }
        return false;
    }

    // 删除用户
    bool deleteUser(const User& user) {
        if(!db.isOpen()){
            openDatabase();
        }
        deleteOrderTable(user.getUserName());
        deletePassengerTable(user.getUserName());
        if (!findUser(user.getUserName())) return false;

        QSqlQuery query(db);
        query.prepare("DELETE FROM users WHERE userName = :userName");
        query.bindValue(":userName", user.getUserName());

        if (!query.exec()) {
            qDebug() << "Delete failed: " << query.lastError().text();
            return false;
        }

        qDebug() << "User deleted successfully: " << user.getUserName();
        return true;
    }

    //根据ID来获取对应的用户
    User getUser(const QString& userID){
        if(!db.isOpen()){
            openDatabase();
        }
        User user;
        QSqlQuery query(db);
        query.prepare("SELECT * FROM users WHERE userID = :userID");
        query.bindValue(":userID",userID);
        if(!query.exec()){
            return user;
        }
        while(query.next()){
            user.setUserID(query.value("userID").toString());
            user.setUserName(query.value("userName").toString());
            user.setAddress(query.value("address").toString());
            user.setBirthDay(query.value("birthDate").toString());
            user.setEmail(query.value("email").toString());
            user.setPasswords(query.value("passwords").toString());
            user.setPoints(query.value("points").toString());
            user.setSex(query.value("sex").toString());
            user.setProfilePath(query.value("profiles").toString());
        }
        return user;
    }
    // 获取用户密码
    QString getPasswords(const QString& userName) {
        if(!db.isOpen()){
            openDatabase();
        }
        if (!findUser(userName)) return QString();

        QSqlQuery query(db);
        query.prepare("SELECT passwords FROM users WHERE userName = :userName");
        query.bindValue(":userName", userName);

        if (!query.exec()) {
            qDebug() << "Query failed: " << query.lastError().text();
            return QString();
        }

        QString passwords;
        if (query.next()) {
            passwords = query.value(0).toString();
        } else {
            qDebug() << "User not found: " << userName;
        }
        return passwords;
    }

    // 获取用户ID
    QString getUserID(const User& user) {
        if(!db.isOpen()){
            openDatabase();
        }
        if (!findUser(user.getUserName())) return "";

        QSqlQuery query(db);
        query.prepare("SELECT userID FROM users WHERE userName = :userName");
        query.bindValue(":userName", user.getUserName());

        if (!query.exec()) {
            qDebug() << "Query failed: " << query.lastError().text();
            return "";
        }

        QString userID;
        if (query.next()) {
            userID = query.value(0).toString();
        } else {
            qDebug() << "User not found: " << user.getUserName();
            return "";
        }

        return userID;
    }

    //写入用户头像地址至数据库
    bool updateProfile(const User& user){
        QSqlQuery query(db);
        query.prepare("UPDATE users SET profiles = :profile WHERE userID = :userID");

        // 绑定参数
        QString profilePath = user.getProfilePath();

        query.bindValue(":profile", profilePath);
        query.bindValue(":userID", user.getUserID());

        if(query.exec()){
            return true;
        }
        qDebug()<<"not exec";
        return false;
    }

    //获取用户头像
    QString getUserProfile(const User& user){
        QSqlQuery query(db);
        query.prepare("SELECT profiles FROM users WHERE userID = :userID");
        query.bindValue(":userID",user.getUserID());

        if (!query.exec()) {
            qDebug() << "Query failed: " << query.lastError().text();
            return "";
        }

        QString userProfile;
        if (query.next()) {
            userProfile = query.value(0).toString();
        } else {
            qDebug() << "Profile not found: " << user.getUserName();
            return "";
        }

        return userProfile;
    }

    // 创建 passenger表,在注册用户时已经调用
    bool createPassengerTable(const QString& userID) {
        QString tableName = userID + "Passengers";  // 生成动态的表名
        qInfo()<<tableName;
        QString createQuery = QString(
                                  "CREATE TABLE %1 ("
                                  "`passengerName` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`passengerID` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`passengerNumber` VARCHAR(50) NULL DEFAULT NULL, "
                                  "`userID` INT(11) NOT NULL,"  // 修改字段为userID
                                  "`id` INT(11) NOT NULL AUTO_INCREMENT, "  // 确保 id 字段是自增的
                                  "PRIMARY KEY (`id`), "  // 定义主键
                                  "INDEX `idx_id` (`id`) USING BTREE "  // 修改索引字段为id
                                  ")"
                                  " AUTO_INCREMENT = 1;").arg(tableName);
        QSqlQuery query(db);

        query.prepare(createQuery);

        if (!query.exec()) {
            qDebug() << "Error creating passenger table:" << query.lastError().text();
            return false;
        }

        return true;
    }

    //添加乘车人
    bool addPassenger( Passenger* passenger){
        if(!db.isOpen()){
            openDatabase();
        }
        QString userID = passenger->getUserID();
        QString tableName = userID+"passengers";
        int num = userID.toInt();
        QString addQuery = QString("INSERT INTO %1 (passengerName, passengerID, passengerNumber,userID,id) VALUES (:passengerName, :passengerID, :passengerNumber,:userID,:ID)").arg(tableName);
        QSqlQuery query(db);
        query.prepare(addQuery);
        query.bindValue(":passengerName", passenger->getPassengerName());
        query.bindValue(":passengerID", passenger->getPassengerID());
        query.bindValue(":passengerNumber",passenger->getPassengerNumber());
        query.bindValue(":userID",num);
        query.bindValue(":ID",passenger->getID());
        if (!query.exec()) {
            qDebug() << "Passenger existed: " << query.lastError().text();
            return false;
        }

        qDebug() << "Passenger added successfully.";
        return true;
    }
    //获取乘车人信息
    QVector<Passenger> getPassenger(const QString& userID){
        if(!db.isOpen()){
            openDatabase();
        }
        QVector<Passenger> passengers;
        QString tableName = userID+"passengers";
        QString getQuery = QString("SELECT * FROM %1 WHERE userID = :userID").arg(tableName);
        QSqlQuery query(db);
        query.prepare(getQuery);
        query.addBindValue(userID.toInt());
        if (!query.exec()) {
            qDebug() << "Query failed: " << query.lastError().text();
            return passengers;
        }

        while(query.next()){
            Passenger passenger;
            passenger.setPassengerName(query.value("passengerName").toString());
            passenger.setPassengerID(query.value("passengerID").toString());
            passenger.setPassengerNumber(query.value("passengerNumber").toString());
            passenger.setUserID(query.value("userID").toString());

            passenger.setID(query.value("id").toInt());
            qInfo()<<query.value("id").toInt();
            qInfo()<<query.value("id");
            passengers.append(passenger);
        }
        if(passengers.size()==0)    qDebug()<<"0000";
        return passengers;
    }

    //删除乘车人
    bool deletePassenger(const QString& userID,const Passenger& passenger){
        if(!db.isOpen()){
            openDatabase();
        }
        //qDebug()<<passenger.getPassengerID();
        QString tableName = userID+"Passengers";
        QString deleteQuery = QString("DELETE FROM %1 WHERE id = :id").arg(tableName);
        QSqlQuery query(db);
        query.prepare(deleteQuery);
        query.bindValue(":id", passenger.getID());

        if (!query.exec()) {
            qDebug() << "passengerDelete failed: " << query.lastError().text();
            return false;
        }

        qDebug() << "User deleted successfully: " << passenger.getPassengerName();
        return true;
    }
    bool updatePassengerInfo(const Passenger& newPassenger){
        if(!db.isOpen()){
            openDatabase();
        }
        QString tableName = newPassenger.getUserID() + "Passengers";
        qDebug()<<tableName;
        // 更新数据库
        QString updateQuery = QString("UPDATE %1 SET passengerName = '%2', passengerID = '%3', passengerNumber = '%4' WHERE id = %5")
                                  .arg(tableName).arg(newPassenger.getPassengerName()).arg(newPassenger.getPassengerID())
                                  .arg(newPassenger.getPassengerNumber()).arg(newPassenger.getID());

        qDebug()<<updateQuery;
        QSqlQuery query(db);

        // 准备查询
        if (!query.prepare(updateQuery)) {
            qDebug() << "Prepare failed: " << query.lastError().text();
            return false;
        }

        if (!query.exec()) {
            qDebug() << "Update failed: " << query.lastError().text();
            return false;
        }
        return true;
    }
    //删除一位用户的乘车人表
    bool deletePassengerTable(const QString& userID){
        QString tableName = userID+"passengers";
        QString deleteQuery = QString("DROP TABLE %1").arg(tableName);
        QSqlQuery query(db);
        query.prepare(deleteQuery);
        if(!query.exec()){
            qDebug()<<"Failed to delete passenger table";
            return false;
        }
        return true;
    }


    //生成OrderInfo表来存储订单信息
    bool createOrderInfoTable(const QString& userID)
    {
        if(!db.isOpen()){
            if(!openDatabase()){
                return false;
            }
        }
        // 使用 userID 来动态生成表名
        QString tableName = userID +"OrderInfo";

        // 创建 SQL 查询语句
        QString createQuery = QString(
                                  "CREATE TABLE %1 ("
                                  "`userID` INT(11) NULL DEFAULT NULL, "
                                  "`flightNo` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`flightType` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`passengerName` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`passengerID` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`passengerNumber` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`price` INT(11) NULL DEFAULT NULL, "
                                  "`departTime` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`arriveTime` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`purchaseTime` DATE NULL DEFAULT NULL, "
                                  "`departAirport` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`arrivedAirport` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`airlineCompany` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`flagRefund` INT(11) NULL DEFAULT NULL, "
                                  "`orderStatus` INT(11) NULL DEFAULT NULL, "
                                  "`departTerminal` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`arrivedTerminal` VARCHAR(50) NULL DEFAULT NULL COLLATE 'utf8mb4_0900_ai_ci', "
                                  "`departDate` DATE NULL DEFAULT NULL, "
                                  "`flightID` INT(11) NULL DEFAULT NULL,"
                                  "`id` INT(11) NOT NULL AUTO_INCREMENT, "
                                  "PRIMARY KEY (`id`) "
                                  ")").arg(tableName);  // 格式化表名

        // 执行 SQL 查询语句
        QSqlQuery query(db);
        query.
            prepare
            (createQuery);

        // 如果创建失败，输出错误信息
        if (!query.exec
             ()) {
            qDebug() << "Error creating orderinfo table:" << query.lastError().text();
            return false
                ;
        }

        return true;  // 返回 true 表示表创建成功
    }

    //删除对应用户下的订单表
    bool deleteOrderTable(const QString& userID){
        if(!db.isOpen()){
            if(!openDatabase()){
                return false;
            }
        }
        QString tableName = userID+"orderinfo";
        QString deleteQuery = QString("DROP TABLE %1").arg(tableName);
        QSqlQuery query(db);
        query.prepare(deleteQuery);
        if(!query.exec()){
            qDebug()<<"Failed to delete order table";
            return false;
        }
        return true;
    }

    bool addOrderInfo(const Order& order){
        if(!db.isOpen()){
            if(!openDatabase()){
                return false;
            }
        }
        qInfo()<<"here?";
        QString userID = order.getUserID();
        QString tableName = userID + "OrderInfo";
        QString addQuery = QString("INSERT INTO %1 (userID,passengerName,passengerID,passengerNumber,flightNo,flightType,price,departAirport,arrivedAirport,"
                                   "departTerminal,arrivedTerminal,departDate,"
                                   "departTime,arriveTime,purchaseTime,airlineCompany,flightID,flagRefund,orderStatus) VALUES(:userID,:passengerName,:passengerID,:passengerNumber,:flightNo,:flightType,:price,:departAirport,:arrivedAirport,"
                                   ":departTerminal,:arrivedTerminal,:departDate,:departTime,:arrivedTime,:purchaseTime,:airlineCompany,:flightID,:flagRefund,:orderStatus)").arg(tableName);
        QSqlQuery query(db);
        query.prepare(addQuery);
        query.bindValue(":userID", userID);
        query.bindValue(":passengerName", order.getPassengerName());
        query.bindValue(":passengerID",order.getPassengerID());
        query.bindValue(":passengerNumber",order.getPassengerNumber());
        query.bindValue(":flightNo", order.getFlightNo());
        query.bindValue(":flightType", order.getFlightType());
        query.bindValue(":price", order.getPrice());
        query.bindValue(":departAirport", order.getDepartAirport());
        query.bindValue(":arrivedAirport", order.getArrivedAirport());
        query.bindValue(":departTerminal",order.getDepartTerminal());
        query.bindValue(":arrivedTerminal",order.getArrivedTerminal());
        query.bindValue(":departDate",order.getDepartDate());
        query.bindValue(":departTime", order.getDepartTime());
        query.bindValue(":arrivedTime", order.getArrivedTime());
        query.bindValue(":purchasedTime",order.getPurchasedTime());
        query.bindValue(":airlineCompany",order.getAirlineCompany());
        query.bindValue(":flightID",order.getFlightID());
        query.bindValue(":flagRefund",order.getFlagRefund());
        query.bindValue(":orderStatus",order.getOrderStatus());

        if (!query.exec()) {
            qDebug() << "Add failed: " << query.lastError().text();
            return false;
        }
        qInfo()<<"there?";
        qDebug() << "User registered successfully.";
        return true;
    }

    //更新订单信息
    bool updateOrderInfo(const Order order){
        if(!db.isOpen()){
            if(!openDatabase()){
                return false;
            }
        }
        qInfo()<<'{';
        QString userID = order.getUserID();
        QString tableName = userID + "OrderInfo";
        QString updateQuery = QString("UPDATE %1 SET flagRefund = :refund,orderStatus = :status,price = :price WHERE id = :id").arg(tableName);
        QSqlQuery query(db);
        query.prepare(updateQuery);
        query.bindValue(":refund",order.getFlagRefund());
        query.bindValue(":status",order.getOrderStatus());
        query.bindValue(":price",order.getPrice());
        query.bindValue(":id",order.getID());


        qInfo()<<order.getFlagRefund()<<' '<<order.getOrderStatus()<<' '<<order.getPrice()<<' '<<order.getID();
        if(!query.exec()){
            qInfo()<<"change failed";
            return false;
        }

        return true;
    }

    bool deleteOrder(const Order& order){
        if(!db.isOpen()){
            if(!openDatabase()){
                return false;
            }
        }
        QString userID = order.getUserID();
        QString tableName = userID + "OrderInfo";
        QString deleteQuery = QString("DELETE FROM %1 WHERE id = :id").arg(tableName);
        QSqlQuery query(db);
        query.prepare(deleteQuery);
        query.bindValue(":id",order.getID());

        if(!query.exec()){
            return false;
        }

        return true;
    }
    QVector<Order> getOrder(const QString& userID){
        if(!db.isOpen()){
            openDatabase();
        }
        QVector<Order> orders;
        QString tableName = userID+"orderinfo";
        QString getQuery = QString("SELECT * FROM %1 WHERE userID = :userID").arg(tableName);

        QSqlQuery query(db);
        query.prepare(getQuery);
        query.bindValue(":userID",userID.toInt());
        if (!query.exec()) {
            qDebug() << "Query failed: " << query.lastError().text();
            return orders;
        }

        while(query.next()){
            Order order;
            // 获取每一列的值并设置到 Order 对象中
            order.setUserID(query.value("userID").toString());
            order.setPassengerName(query.value("passengerName").toString());
            order.setPassengerID(query.value("passengerID").toString());
            order.setPassengerNumber(query.value("passengerNumber").toString());
            order.setFlightNo(query.value("flightNo").toString());
            order.setFlightType(query.value("flightType").toString());
            order.setPrice(query.value("price").toFloat());
            order.setDepartDate(query.value("departDate").toString());
            order.setDepartAirport(query.value("departAirport").toString());
            order.setArrivedAirport(query.value("arrivedAirport").toString());
            order.setDepartTerminal(query.value("departTerminal").toString());
            order.setArrivedTermial(query.value("arrivedTerminal").toString());
            order.setDepartTime(query.value("departTime").toString());
            order.setArrivedTime(query.value("arriveTime").toString());
            order.setPurchasedTime(query.value("purchaseTime").toString());
            order.setAirlineCompany(query.value("airlineCompany").toString());
            order.setFlightID(query.value("flightID").toString());
            order.setOrderStatus(query.value("orderStatus").toInt());
            order.setFlagRefund(query.value("flagRefund").toInt());
            order.setID(query.value("id").toInt());
            orders.append(order);
        }
        qDebug()<<orders.size();
        qDebug()<<"11111111111";
        return orders;
    }

    //判断该订单对应的航班是否仍然有效，有效返回true，
    bool judgeFlightAble(const Order& order){
        QString flightID = order.getFlightID();
        qInfo()<<"flightID="<<flightID;
        QSqlQuery judgeQuery(db);
        judgeQuery.prepare("SELECT isable FROM flightinfo WHERE id = :id");
        judgeQuery.bindValue(":id",flightID);

        judgeQuery.exec();
        while(judgeQuery.next()){
            int isable = judgeQuery.value("isable").toInt();
            if(isable==1){
                return true;
            }
        }

        return false;
    }
};

//存储了所获取的航班信息
class Flight{
private:
    QString airlineCompany;
    QString flightNo;
    QString flightType;
    float price;
    QString departTime;
    QString arrivedTime;
    QString departAirport;
    QString arrivedAirport;
    QString departDate;
    QString departCity;
    QString arrivedCity;
    QString departTerminal;
    QString arrivedTerminal;
    QString id;

    //2024.12.25
    int maxTicketNum;
    int currentTicketNum;

    int flightStatus;
public:

    QString getAirlineCompany() const { return airlineCompany; }
    void setAirlineCompany(const QString& value) { airlineCompany = value; }

    QString getFlightNo() const { return flightNo; }
    void setFlightNo(const QString& value) { flightNo = value; }

    QString getFlightType() const { return flightType; }
    void setFlightType(const QString& value) { flightType = value; }

    float getPrice() const { return price; }
    void setPrice(float value) { price = value; }

    QString getDepartTime() const { return departTime; }
    void setDepartTime(const QString& value) { departTime = value; }

    QString getArrivedTime() const { return arrivedTime; }
    void setArrivedTime(const QString& value) { arrivedTime = value; }

    QString getDepartAirport() const { return departAirport; }
    void setDepartAirport(const QString& value) { departAirport = value; }

    QString getArrivedAirport() const { return arrivedAirport; }
    void setArrivedAirport(const QString& value) { arrivedAirport = value; }

    QString getDepartDate() const { return departDate; }
    void setDepartDate(const QString value) { departDate = value; }

    QString getDepartCity() const { return departCity; }
    void setDepartCity(const QString& value) { departCity = value; }

    QString getArrivedCity() const { return arrivedCity; }
    void setArrivedCity(const QString& value) { arrivedCity = value; }

    QString getDepartTerminal() const{
        return departTerminal;
    }
    void setDepartTerminal(const QString& dt){
        departTerminal = dt;
    }
    QString getArrivedTerminal() const{
        return arrivedTerminal;
    }
    void setArrivedTermial(const QString& at){
        arrivedTerminal = at;
    }

    QString getID() const{
        return id;
    }

    void setID(const QString& value){
        id = value;
    }
    int getFlightStatus() const{
        return flightStatus;
    }

    void setFlightStatus(const int& value){
        flightStatus = value;
    }
    void setCurrentTicketNum(int value){
        currentTicketNum=value;
    }
    int getCurrentTicketNum(){
        return currentTicketNum;
    }
    void setMaxTicketNum(int value){
        maxTicketNum=value;
    }
    int getMaxTicketNum(){
        return maxTicketNum;
    }
};

//存储订单信息


//查询和获取航班信息
class FlightInfo{
private:
    QSqlDatabase db;
public:
    FlightInfo(){
        if(!db.isOpen()){
            openDatabase();
        }
    }
    ~FlightInfo(){
        closeDatabase();
    }
    //打开数据库连接
    bool openDatabase() {
        if (QSqlDatabase::contains("flightinfo_connection")) {
            db = QSqlDatabase::database("flightinfo_connection");
        }
        else{
            db = QSqlDatabase::addDatabase("QODBC","flightinfo_connection");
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
        }
        if (!db.open()) {
            qDebug() << "Database connection failed: " << db.lastError().text();
            return false;
        }
        return true;
    }

    // 关闭数据库连接
    void closeDatabase() {
        db.close();
        qDebug() << "Database connection closed.";
    }

    QVector<QString> getCityName(){
        QVector<QString> cityNames;
        QSqlQuery query(db);
        query.prepare("SELECT cityName FROM citycode");
        if(!query.exec()){
            qDebug()<<"NULL find";
            return cityNames;
        }
        while(query.next()){
            cityNames.append(query.value("cityName").toString());
        }
        return cityNames;
    }

    QVector<Flight> getFlight(const QString& departCity,const QString &arrivedCity,const QString& departDate){
        QVector<Flight> flights;
        QSqlQuery query(db);
        query.prepare("SELECT * FROM flightinfo WHERE departCity LIKE :departCity AND arriveCity LIKE :arrivedCity AND departDate LIKE :departDate");
        query.bindValue(":departCity",departCity);
        query.bindValue(":arrivedCity",arrivedCity);
        query.bindValue(":departDate",departDate);
        qInfo()<<QString("SELECT * FROM flightinfo WHERE departCity LIKE '%1' AND arriveCity LIKE '%2' AND departDate LIKE '%3'").arg(departCity).arg(arrivedCity).arg(departDate);
        query.exec();
        while(query.next()){
            Flight flight;
            flight.setAirlineCompany(query.value("airlineCompanyName").toString());
            flight.setFlightNo(query.value("flightNo").toString());
            flight.setFlightType(query.value("aircraftType").toString());
            flight.setPrice(query.value("price").toFloat());
            flight.setDepartTime(query.value("departTime").toString());
            flight.setArrivedTime(query.value("arriveTime").toString());
            flight.setDepartAirport(query.value("departPortName").toString());
            flight.setArrivedAirport(query.value("arrivePortName").toString());
            flight.setDepartDate(query.value("departDate").toString());
            flight.setDepartCity(query.value("departCity").toString());
            flight.setArrivedCity(query.value("arriveCity").toString());
            flight.setArrivedTermial(query.value("arriveTerminal").toString());
            flight.setDepartTerminal(query.value("departTerminal").toString());
            flight.setID(query.value("id").toString());
            flight.setFlightStatus(query.value("isable").toInt());
            flight.setCurrentTicketNum(query.value("currentTicketNum").toInt());
            flight.setMaxTicketNum(query.value("maxTicketNum").toInt());
            flights.append(flight);
        }
        return flights;
    }
    //根据航班号查询航班
    QVector<Flight> getFlightByNo(const QString& flightNo){
        QVector<Flight> flights;
        QSqlQuery query(db);
        query.prepare("SELECT * FROM flightinfo WHERE flightNo LIKE :flightNo");
        query.bindValue(":flightNo",flightNo);
        query.exec();
        while(query.next()){
            Flight flight;
            flight.setAirlineCompany(query.value("airlineCompanyName").toString());
            flight.setFlightNo(query.value("flightNo").toString());
            flight.setFlightType(query.value("aircraftType").toString());
            flight.setPrice(query.value("price").toFloat());
            flight.setDepartTime(query.value("departTime").toString());
            flight.setArrivedTime(query.value("arriveTime").toString());
            flight.setDepartAirport(query.value("departPortName").toString());
            flight.setArrivedAirport(query.value("arrivePortName").toString());
            flight.setDepartDate(query.value("departDate").toString());
            flight.setDepartCity(query.value("departCity").toString());
            flight.setArrivedCity(query.value("arriveCity").toString());
            flight.setArrivedTermial(query.value("arriveTerminal").toString());
            flight.setDepartTerminal(query.value("departTerminal").toString());
            flight.setID(query.value("id").toString());
            flight.setFlightStatus(query.value("isable").toInt());
            flight.setCurrentTicketNum(query.value("currentTicketNum").toInt());
            flight.setMaxTicketNum(query.value("maxTicketNum").toInt());
            flights.append(flight);
        }
        return flights;
    }

    //根据出发机场查询航班
    QVector<Flight> getFlightByDepartPort(const QString& departPort){
        QVector<Flight> flights;
        QSqlQuery query(db);
        query.prepare("SELECT * FROM flightinfo WHERE departPort LIKE :departPort");
        query.bindValue(":departPort",departPort);
        query.exec();
        while(query.next()){
            Flight flight;
            flight.setAirlineCompany(query.value("airlineCompanyName").toString());
            flight.setFlightNo(query.value("flightNo").toString());
            flight.setFlightType(query.value("aircraftType").toString());
            flight.setPrice(query.value("price").toFloat());
            flight.setDepartTime(query.value("departTime").toString());
            flight.setArrivedTime(query.value("arriveTime").toString());
            flight.setDepartAirport(query.value("departPortName").toString());
            flight.setArrivedAirport(query.value("arrivePortName").toString());
            flight.setDepartDate(query.value("departDate").toString());
            flight.setDepartCity(query.value("departCity").toString());
            flight.setArrivedCity(query.value("arriveCity").toString());
            flight.setArrivedTermial(query.value("arriveTerminal").toString());
            flight.setDepartTerminal(query.value("departTerminal").toString());
            flight.setID(query.value("id").toString());
            flight.setFlightStatus(query.value("isable").toInt());
            flight.setCurrentTicketNum(query.value("currentTicketNum").toInt());
            flight.setMaxTicketNum(query.value("maxTicketNum").toInt());
            flights.append(flight);
        }
        return flights;
    }

    //根据到达机场查询航班
    QVector<Flight> getFlightByArrivePort(const QString& arrivePort){
        QVector<Flight> flights;
        QSqlQuery query(db);
        query.prepare("SELECT * FROM flightinfo WHERE arrivePort LIKE :arrivePort");
        query.bindValue(":arrivePort",arrivePort);
        query.exec();
        while(query.next()){
            Flight flight;
            flight.setAirlineCompany(query.value("airlineCompanyName").toString());
            flight.setFlightNo(query.value("flightNo").toString());
            flight.setFlightType(query.value("aircraftType").toString());
            flight.setPrice(query.value("price").toFloat());
            flight.setDepartTime(query.value("departTime").toString());
            flight.setArrivedTime(query.value("arriveTime").toString());
            flight.setDepartAirport(query.value("departPortName").toString());
            flight.setArrivedAirport(query.value("arrivePortName").toString());
            flight.setDepartDate(query.value("departDate").toString());
            flight.setDepartCity(query.value("departCity").toString());
            flight.setArrivedCity(query.value("arriveCity").toString());
            flight.setArrivedTermial(query.value("arriveTerminal").toString());
            flight.setDepartTerminal(query.value("departTerminal").toString());
            flight.setID(query.value("id").toString());
            flight.setFlightStatus(query.value("isable").toInt());
            flight.setCurrentTicketNum(query.value("currentTicketNum").toInt());
            flight.setMaxTicketNum(query.value("maxTicketNum").toInt());
            flights.append(flight);
        }
        return flights;
    }

    //根据航班ID查询航班
    QVector<Flight> getFlightByID(const int& flightID){
        QVector<Flight> flights;
        QSqlQuery query(db);
        query.prepare("SELECT * FROM flightinfo WHERE id LIKE :flightID");
        query.bindValue(":flightID",flightID);
        query.exec();
        while(query.next()){
            Flight flight;
            flight.setAirlineCompany(query.value("airlineCompanyName").toString());
            flight.setFlightNo(query.value("flightNo").toString());
            flight.setFlightType(query.value("aircraftType").toString());
            flight.setPrice(query.value("price").toFloat());
            flight.setDepartTime(query.value("departTime").toString());
            flight.setArrivedTime(query.value("arriveTime").toString());
            flight.setDepartAirport(query.value("departPortName").toString());
            flight.setArrivedAirport(query.value("arrivePortName").toString());
            flight.setDepartDate(query.value("departDate").toString());
            flight.setDepartCity(query.value("departCity").toString());
            flight.setArrivedCity(query.value("arriveCity").toString());
            flight.setArrivedTermial(query.value("arriveTerminal").toString());
            flight.setDepartTerminal(query.value("departTerminal").toString());
            flight.setID(query.value("id").toString());
            flight.setFlightStatus(query.value("isable").toInt());
            flight.setCurrentTicketNum(query.value("currentTicketNum").toInt());
            flight.setMaxTicketNum(query.value("maxTicketNum").toInt());
            flights.append(flight);
        }
        return flights;
    }

    //添加航班
    bool addFlight(Flight flight){
        QSqlQuery addQuery(db);
        addQuery.prepare("INSERT INTO flightinfo(airlineCompanyName,flightNo,aircraftType,price,departTime,arriveTime,departPortName,"
                         "arrivePortName,departDate,departCity,arriveCity,departTerminal,arriveTerminal,isable,currentTicketNum,maxTicketNum) values (:airlineCompany,:flightNo,:flightType,:price,:departTime,:arrivedTime,:departAirport,"
                         ":arrivedAirport,:departDate,:departCity,:arrivedCity,:departTerminal,:arrivedTerminal,:isable,:currentTicketNum,::maxTicketNum)");
        addQuery.bindValue(":airlineCompany",flight.getAirlineCompany());
        addQuery.bindValue(":flightNo",flight.getFlightNo());
        addQuery.bindValue(":flightType",flight.getFlightType());
        addQuery.bindValue(":price",flight.getPrice());
        addQuery.bindValue(":departTime",flight.getDepartTime());
        addQuery.bindValue(":arrivedTime",flight.getArrivedTime());
        addQuery.bindValue(":departAirport",flight.getDepartAirport());
        addQuery.bindValue(":arrivedAirport",flight.getArrivedAirport());
        addQuery.bindValue(":departDate",flight.getDepartDate());
        addQuery.bindValue(":departCity",flight.getDepartCity());
        addQuery.bindValue(":arrivedCity",flight.getArrivedCity());
        addQuery.bindValue(":departTerminal",flight.getDepartTerminal());
        addQuery.bindValue(":arrivedTerminal",flight.getArrivedTerminal());
        addQuery.bindValue(":isable",flight.getFlightStatus());
        addQuery.bindValue(":currentTicketNum",flight.getCurrentTicketNum());
        addQuery.bindValue(":maxTicketNum",flight.getMaxTicketNum());

        if(!addQuery.exec()){
            return false;
        }

        return true;
    }
    //删除航班
    bool deleteFlight(const Flight& flight){
        QSqlQuery deleteQuery(db);
        deleteQuery.prepare("UPDATE flightinfo SET isable = :isable WHERE id = :id");
        deleteQuery.bindValue(":id",flight.getID());
        deleteQuery.bindValue(":isable",flight.getFlightStatus());

        if(!deleteQuery.exec()){
            return false;
        }

        return true;
    }
    //更新航班
    bool updateFlight(Flight flight){
        QSqlQuery updateQuery(db);
        qInfo()<<"here??";
        updateQuery.prepare("UPDATE flightinfo SET airlineCompanyName = :airlineCompany,aircraftType = :flightType, flightNo = :flightNo,price = :price,departTime = :departTime,arriveTime = :arrivedTime, "
                            "departPortName = :departAirport,arrivePortName = :arrivedAirport,departDate = :departDate,departCity = :departCity,arriveCity = :arrivedCity,departTerminal = :departTerminal, "
                            "arriveTerminal = :arrivedTerminal,isable = :isable,currentTicketNum = :currentTicketNum,maxTicketNum = :maxTicketNum WHERE id = :id");
        updateQuery.bindValue(":airlineCompany", flight.getAirlineCompany());
        updateQuery.bindValue(":flightNo", flight.getFlightNo());
        updateQuery.bindValue(":flightType", flight.getFlightType());
        updateQuery.bindValue(":price", flight.getPrice());
        updateQuery.bindValue(":departTime", flight.getDepartTime());
        updateQuery.bindValue(":arrivedTime", flight.getArrivedTime());
        updateQuery.bindValue(":departAirport", flight.getDepartAirport());
        updateQuery.bindValue(":arrivedAirport", flight.getArrivedAirport());
        updateQuery.bindValue(":departDate", flight.getDepartDate());
        updateQuery.bindValue(":departCity", flight.getDepartCity());
        updateQuery.bindValue(":arrivedCity", flight.getArrivedCity());
        updateQuery.bindValue(":departTerminal", flight.getDepartTerminal());
        updateQuery.bindValue(":arrivedTerminal", flight.getArrivedTerminal());
        updateQuery.bindValue(":id",flight.getID());
        updateQuery.bindValue(":isable",flight.getFlightStatus());
        updateQuery.bindValue(":currentTicketNum",flight.getCurrentTicketNum());
        updateQuery.bindValue(":maxTicketNum",flight.getMaxTicketNum());

        if (!updateQuery.exec()) {
            qInfo()<<"I think";
            return false;
        }
        qInfo()<<"I think";

        return true;
    }
};




#endif // GLOBAL_H

