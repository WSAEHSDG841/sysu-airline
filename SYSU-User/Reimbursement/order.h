#ifndef ORDER_H
#define ORDER_H

#include <QString>
class Order
{   private:
        QString userID;
        QString airlineCompany;
        QString flightNo;
        QString flightType;
        QString passengerName;
        float price;
        QString departTime;
        QString arrivedTime;
        QString purchasedTime;
        QString departAirport;
        QString arrivedAirport;
        int flagRefund;//标记当前票退票状况；
        int orderStatus;//标记当前票处于哪一阶段（是否支付，待使用之类）
    public:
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
    };

#endif // ORDER_H
