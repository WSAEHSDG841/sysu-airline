#include "utiles.h"

#include <QRegularExpression>
#include <QDate>


Utiles::Utiles()
{

}

QString Utiles::CheckUserNameValid(QString userName)
{
    if(userName.size() == 0){
        return "用户名不能为空";
    }
    if(userName.size() > 20){
        return "用户名长度应小于20";
    }
    return "";
}

QString Utiles::CheckPasswordValid(QString pwd)
{
    if(pwd.size() == 0){
        return "密码不能为空";
    }
    if(pwd.size() < 6){
        return "密码长度至少为6";
    }
    QRegularExpression re("[^a-zA-Z0-9]");
    auto matches = re.globalMatch(pwd);
    if(matches.hasNext()){
        return "密码只能由英文字母和数字构成";
    }
    return "";
}

QString Utiles::CheckIDCardValid(const QString &idCard)
{
    if(idCard.length() == 0)return "请输入身份证号";

    QRegularExpression idRegex("^\\d{18}$");
    if (!idRegex.match(idCard).hasMatch()) {
        return "身份证号必须为18位数字";
    }

    // 正则表达式匹配前17位为数字，最后一位为数字或大写'X'
    QRegularExpression re("^[1-9]\\d{5}(18|19|20)\\d{2}(0[1-9]|1[012])(0[1-9]|[12]\\d|3[01])\\d{3}([0-9]|X)$");
    if (!re.match(idCard).hasMatch()) return "身份证号错误";

    // 提取出生日部分并验证其有效性
    QString birthPart = idCard.mid(6, 8);
    int year = birthPart.left(4).toInt();
    int month = birthPart.mid(4, 2).toInt();
    int day = birthPart.right(2).toInt();

    QDate birthDate(year, month, day);
    if (!birthDate.isValid()) return "身份证号错误";
    if (birthDate > QDate::currentDate()) return "身份证号错误"; // 生日不能在未来

    // 如果所有检查都通过，则认为身份证号合法
    return "";
}

QString Utiles::CheckNameValid(const QString &name)
{
    if(name.length() == 0)return "请输入姓名";
    // 定义两个正则表达式：一个匹配纯中文，另一个匹配纯英文加空格
    QRegularExpression reChinese("^[\u4e00-\u9fa5]+$"); // 匹配纯中文字符
    QRegularExpression reEnglish("^[A-Za-z ]+$");       // 匹配纯英文字符和空格

    // 检查名字是否符合任一规则
    if(reChinese.match(name).hasMatch() || reEnglish.match(name).hasMatch()){
        return "";
    }
    return "姓名错误";
}

QString Utiles::CheckPhoneNumberValid(const QString &phoneNumber)
{
    if(phoneNumber.size() == 0){
        return "请输入手机号";
    }
    // 定义正则表达式匹配手机号码
   QRegularExpression reMobile("^1[3-9]\\d{9}$"); // 中国手机号码规则
   // 检查电话号码是否符合任一规则
   if(!reMobile.match(phoneNumber).hasMatch()){
       return "手机号错误";
   }
   return "";
}

QString Utiles::CheckGenderValid(const QString &gender)
{
    if(gender.size() == 0){
        return "请输入性别";
    }
    if(gender != "男" && gender != "女"){
        return "请输入“男”或“女”";
    }
    return "";
}
