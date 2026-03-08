#ifndef UTILES_H
#define UTILES_H

#include <QString>

class Utiles
{
public:
    Utiles();

    static QString CheckUserNameValid(QString userName);
    static QString CheckPasswordValid(QString pwd);
    static QString CheckIDCardValid(const QString &idCard);
    static QString CheckNameValid(const QString &name);
    static QString CheckPhoneNumberValid(const QString &phoneNumber);
    static QString CheckGenderValid(const QString &gender);
};

#endif // UTILES_H
