#include "UserCenter.h"
#include "ui_UserCenter.h"
#include "utiles.h"

#include<iostream>
#include<conio.h>
#include<QFileDialog>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    // loadUserInfo();
    setUiStyle();
    // 默认选中管理按钮
    ui->Management->setCheckable(true);
    ui->Edit->setCheckable(true);
    ui->Password->setCheckable(true);
    ui->Management->setChecked(true);
    ui->Management_stack->setCurrentWidget(ui->pageManagement);

    // 连接按钮点击信号到槽函数
    connect(ui->Management, &QPushButton::clicked, this, &MainWindow::onManagementClicked);
    connect(ui->Edit, &QPushButton::clicked, this, &MainWindow::onEditClicked);
    connect(ui->Password, &QPushButton::clicked, this, &MainWindow::onPasswordClicked);
    connect(ui->Password_confirm,&QPushButton::clicked, this, &MainWindow::onPasswordConfirm);
    connect( ui->Edit_edit,&QPushButton::clicked, this, &MainWindow::onEditInfo);
    connect(ui->Edit_confirm,&QPushButton::clicked, this, &MainWindow::onEditComfirm);
    connect(ui->Management_add, &QPushButton::clicked, this, &MainWindow::onManagementAddClicked);

    //出行人管理设置
    ui->Management_scroll->setWidgetResizable(true);
    ui->Management_content->setMinimumSize(850,60*myManagement.size()+10);
    ui->Management_scroll->setWidget(ui->Management_content);
    ui->Management_layout->setAlignment(Qt::AlignTop);
    ui->uploadProfileButton->setCursor(Qt::PointingHandCursor);
}
//出行人管理
void MainWindow::onManagementDelete(int index) {
    if (index >= 0 && index < myManagement.size()) {
        Management *management = myManagement.at(index);

        Passenger* mpassenger = management->getPassenger();
        if (!mpassenger) {
            qDebug() << "Passenger is null, cannot delete.";
            return;
        }
        for(int i=0;i<myManagement.size();i++)
            ui->Management_layout->removeWidget(myManagement.at(i));

        myManagement.removeAt(index);
        qDebug()<<"111";
            UserInfo info;
        qDebug()<<appUser.getUserID();
            qDebug()<<mpassenger->getID();
        info.deletePassenger(appUser.getUserID(),*mpassenger);
        qDebug()<<"222";
        // 更新UI，重新布局剩余的Management实例
        for (int i = 0; i < myManagement.size(); ++i) {
            myManagement[i]->m_index = i; // 更新索引
            ui->Management_layout->addWidget(myManagement[i]);
        }
        ui->Management_content->setMinimumSize(850,60*myManagement.size()+10);
        qDebug()<<"zhale";
        qInfo()<<appUser.getPassengerList().size();


        // 从 passengerlist 中移除对应的 Passenger 对象
        for (auto it = appUser.getPassengerList().begin(); it != appUser.getPassengerList().end(); ) {
            qInfo()<<mpassenger->getPassengerName();
            Passenger* firstPassenger = appUser.getPassengerList()[0];
            if (firstPassenger != nullptr) {
                // 获取第一个乘客的姓名
                qInfo()<<3;
                qInfo()<<*it;
                qInfo()<<firstPassenger;
                //qInfo()<<(*(*it)).getPassengerName();
                QString firstName = firstPassenger->getPassengerName();
                break;
                //qDebug() << "First passenger's name: " << firstName;
            }
            //qInfo()<<firstPassenger->getPassengerName();
           // qInfo()<<(*it)->getPassengerName();
            if ((*it)->getPassengerName() == mpassenger->getPassengerName()) {
                delete *it;
                appUser.getPassengerList().erase(it);  // 使用 erase 返回下一个迭代器
                break;
            } else {
                ++it;  // 移动到下一个元素
            }
        }
        qDebug() << "User deleted successfully: " << mpassenger->getPassengerName();
        delete management;
    }
}
void MainWindow::onManagementAddClicked() {
    AddManagementDialog dialog(this);
    dialog.move(265, 150);
    if (dialog.exec() == QDialog::Accepted) {
        QString name = dialog.getName();
        QString id = dialog.getId();
        QString phone = dialog.getPhone();

        int index = myManagement.size();
        Passenger *p = new Passenger(appUser.getUserID(),id,name,phone);
        auto *management = new Management(this, index, p);

        UserInfo info;
        info.addPassenger(p);
        appUser.addPassenger(p);
        myManagement.push_back(management);
        connect(management, &Management::requestDelete, this, &MainWindow::onManagementDelete); // 连接信号和槽
        connect(management, &Management::requestModify, this, &MainWindow::onManagementModify); // 连接信号和槽
        ui->Management_layout->addWidget(management);

        // 更新UI，重新布局剩余的Management实例
        for (int i = 0; i < myManagement.size(); ++i) {
            myManagement[i]->m_index = i; // 更新索引
        }
        ui->Management_content->setMinimumSize(850,60*myManagement.size()+10);
    }
}


void MainWindow::onManagementModify(int index) {
    qInfo()<<index;
    if (index >= 0 && index < myManagement.size()) {
        qInfo()<<myManagement.size();
        Management *management = myManagement.at(index);
        qInfo()<<management->getId();
        Passenger* passenger = management->getPassenger();
        qInfo()<<passenger->getID();
        QString currentName = passenger->getPassengerName();
        qInfo()<<passenger->getPassengerName();
        QString currentId = passenger->getPassengerID();
        qInfo()<<passenger->getPassengerID();
        QString currentPhone = passenger->getPassengerNumber();
        qInfo()<<passenger->getPassengerNumber();
        qInfo()<<passenger->getID();
        AddManagementDialog dialog(currentName, currentId, currentPhone, this);
        dialog.move(265, 150);
        if (dialog.exec() == QDialog::Accepted&&dialog.isConfirm()) {
            QString newName = dialog.getName();
            QString newId = dialog.getId();
            QString newPhone = dialog.getPhone();
            // 获取与管理项关联的乘客对象
            if (!passenger) {
                qDebug() << "Passenger is null, cannot modify.";
                return;
            }
            passenger->setUserID(appUser.getUserID());
            passenger->setPassengerID(newId);
            passenger->setPassengerName(newName);
            passenger->setPassengerNumber(newPhone);
            if (passenger) {
                UserInfo info;
                qDebug()<<"22111";
                if(info.updatePassengerInfo(*passenger)){qDebug()<<passenger->getID()<<passenger->getPassengerName();}

                // 更新 Management 实例的信息
                management->updatePsgInfo();
                ui->Management_content->update();
            }
        }
    }
}
MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::paintEvent(QPaintEvent *event)
{
    Q_UNUSED(event);

    QPainter painter(this);
    painter.fillRect(rect(), Qt::white);
}

void MainWindow::onManagementClicked() {
    // 取消所有按钮的选中状态
    ui->Management->setChecked(true);
    ui->Edit->setChecked(false);
    ui->Password->setChecked(false);
    ui->Management_stack->setCurrentWidget(ui->pageManagement);
}

void MainWindow::onEditClicked() {
    // 取消所有按钮的选中状态
    ui->Management->setChecked(false);
    ui->Edit->setChecked(true);
    ui->Password->setChecked(false);
    ui->Management_stack->setCurrentWidget(ui->pageEdit);
}

void MainWindow::onPasswordClicked() {
    // 取消所有按钮的选中状态
    ui->Management->setChecked(false);
    ui->Edit->setChecked(false);
    ui->Password->setChecked(true);
    ui->Management_stack->setCurrentWidget(ui->pagePassword);
}

void MainWindow::onPasswordConfirm()
{
    ui->Password_confirm->setChecked(true);
    // 获取用户输入的旧密码和新密码
    QString previousPassword = ui->previous_password->text();;
    QString newPassword = ui->new_password->text();;
    QString confirmPassword = ui->new_password_confirm->text();;
    if (previousPassword != appUser.getPasswords()) {
        ui->originePwdWorningLabel->setText("密码错误");
        ui->newPwdWorningLabel->setText("");
        ui->confirmPwdWorningLabel->setText("");
        return;
    }
    if (newPassword.size() < 6) {
        ui->originePwdWorningLabel->setText("");
        if(newPassword.size() == 0)ui->newPwdWorningLabel->setText("密码不能为空");
        else ui->newPwdWorningLabel->setText("输入密码长度至少为6位");
        ui->confirmPwdWorningLabel->setText("");
        return;
    }
    if(Utiles::CheckPasswordValid(newPassword) != ""){
        ui->newPwdWorningLabel->setText(Utiles::CheckPasswordValid(newPassword));
        return;
    }
    if (newPassword != confirmPassword) {
        ui->originePwdWorningLabel->setText("");
        ui->newPwdWorningLabel->setText("");
        ui->confirmPwdWorningLabel->setText("新密码输入不一致");
        return;
    }
    ui->originePwdWorningLabel->setText("");
    ui->newPwdWorningLabel->setText("");
    ui->confirmPwdWorningLabel->setText("");
    UserInfo info;
    info.updatePasswords(appUser,newPassword);
    appUser.setPasswords(newPassword);
    QMessageBox::information(this, "Success", "密码修改成功");
    ui->previous_password->clear();
    ui->new_password->clear();
    ui->new_password_confirm->clear();
}

void MainWindow::onEditInfo()
{
    ui->Edit_edit->setChecked(true);
    // 启用 QLineEdit 控件的编辑功能
    QLineEdit *lines[] = {ui->Edit_address, ui->Edit_email, ui->Edit_birthday, ui->Edit_name, ui->Edit_sex};
    for(QLineEdit* edit: lines){
        edit->setReadOnly(false);
        edit->setStyleSheet(R"(QLineEdit {color:black;border-radius:7px;border:1px solid rgb(0, 120, 0);padding-left:10px;padding-right:10px;color: #000000;})");
    }
    ui->Edit_name->setFocus();
}

void MainWindow::onEditComfirm()
{
    ui->editWarningLabel->setText("");
    // 获取用户输入的值
    QString address = ui->Edit_address->text() ;
    QString email = ui->Edit_email->text() ;
    QString birthday = ui->Edit_birthday->text() ;
    QString name = ui->Edit_name->text() ;
    QString sex = ui->Edit_sex->text() ;

    ui->editWarningLabel->setText("");

    QString warning;
    warning = Utiles::CheckUserNameValid(name);
    if(warning != ""){
        ui->editWarningLabel->setText("用户名：" + warning);
        return;
    }
    warning = Utiles::CheckGenderValid(sex);
    if(warning != "" && warning != "请输入性别"){
        ui->editWarningLabel->setText("性别：" + warning);
        return;
    }

    appUser.setAddress(address);
    appUser.setEmail(email);
    appUser.setBirthDay(birthday);
    appUser.setUserName(name);
    appUser.setSex(sex);
    UserInfo info;
    info.updateUserInfo(appUser);

    // 禁用 QLineEdit 控件的编辑功能
    QLineEdit *lines[] = {ui->Edit_address, ui->Edit_email, ui->Edit_birthday, ui->Edit_name, ui->Edit_sex};
    for(QLineEdit* edit: lines){
        edit->setReadOnly(true);
        edit->setStyleSheet(R"(QLineEdit {color:black;border-radius:7px;border:1px solid rgb(0, 120, 0);padding-left:10px;padding-right:10px;color:rgb(0, 120, 0);})");
    }

    loadUserInfo();
    emit userInfoModified();
}

void MainWindow::setUiStyle()
{
    ui->Management_stack->setStyleSheet(
        "QStackedWidget {"
        "   border: 1px solid rgb(0, 120, 0);"
        "border-radius:10px;"
        "}"
        );
    ui->Myname->setStyleSheet("QTextEdit {"
                              "background-color: rgba(255, 255, 255, 255);"
                              "border: none;"
                              "color:black;"
                              "}"
                              );
    ui->Myname->setStyleSheet("QLabel{"
                              "color:black;"
                              "}"
                              );
    ui->Myid->setStyleSheet("QLabel{"
                            "color:grey;"
                            "}"
                            );
    ui->Mybirthday->setStyleSheet("QLabel{"
                                  "color:grey;"
                                  "}"
                                  );
    ui->Mysex->setStyleSheet("QLabel{"
                             "color:grey;"
                             "}"
                             );


}

void MainWindow::updateManagement(QVector<Passenger *> p)
{
    for (auto *management : myManagement) {
        qDebug()<< "删除";
        ui->Management_layout->removeWidget(management);
        management->deleteLater();
    }
    myManagement.clear();
    for(int i=0;i<p.size();i++){
        int index = myManagement.size();
        auto *management = new Management(this, index, p[i]);
        management->updatePsgInfo();
        myManagement.push_back(management);
        connect(management, &Management::requestDelete, this, &MainWindow::onManagementDelete); // 连接信号和槽
        connect(management, &Management::requestModify, this, &MainWindow::onManagementModify); // 连接信号和槽
        ui->Management_layout->addWidget(management);

        for (int i = 0; i < myManagement.size(); ++i) {
            myManagement[i]->m_index = i; // 更新索引
        }
        ui->Management_content->setMinimumSize(850,60*myManagement.size()+10);
    }
}
void MainWindow::loadUserInfo(){
    UserInfo info;
    User myuser=info.getUser(appUser.getUserID());
    appUser.setSex(myuser.getSex());
    appUser.setBirthDay(myuser.getBirthDay());
    appUser.setAddress(myuser.getAddress());
    appUser.setEmail(myuser.getEmail());
    appUser.setPasswords(myuser.getPasswords());
    appUser.setProfilePath(myuser.getProfilePath());
    QVector<Passenger> p=info.getPassenger(appUser.getUserID());
    appUser.getPassengerList().clear();
    for(int i=0;i<p.size();i++){
        qInfo()<<p[i].getID()<<" 1111";
        appUser.getPassengerList().push_back(new Passenger(p[i]));
    }
    updateManagement(appUser.getPassengerList());
    // 使用 setPreservingStyle 函数设置文本并保留原有样式
    setPreservingStyle(ui->Myname, appUser.getUserName());
    setPreservingStyle(ui->Mysex, appUser.getSex());
    setPreservingStyle(ui->Mybirthday, appUser.getBirthDay());
    setPreservingStyle(ui->Myid, appUser.getUserID());
    setPreservingStyle(ui->Edit_address, appUser.getAddress());
    setPreservingStyle(ui->Edit_email, appUser.getEmail());
    setPreservingStyle(ui->Edit_birthday, appUser.getBirthDay());
    setPreservingStyle(ui->Edit_name, appUser.getUserName());
    setPreservingStyle(ui->Edit_sex, appUser.getSex());

    //头像图片资源
    ui->profileWidget->setIcon(appUser.getProfilePath());
}
template <typename T>
void MainWindow::setPreservingStyle(T* widget, const QString& text)
{
    if (widget == nullptr) {
        return;
    }

    // 保存当前的字体样式
    QFont currentFont = widget->font();
    QColor currentColor;

    if constexpr (std::is_same<T, QLineEdit>::value || std::is_same<T, QLabel>::value) {
        currentColor = widget->palette().color(QPalette::Text);
    } else if constexpr (std::is_same<T, QTextEdit>::value) {
        currentColor = widget->textColor();
    }

    // 设置文本
    widget->setText(text);

    // 恢复字体样式
    widget->setFont(currentFont);

    if constexpr (std::is_same<T, QLineEdit>::value || std::is_same<T, QLabel>::value) {
        QPalette palette = widget->palette();
        palette.setColor(QPalette::Text, currentColor);
        widget->setPalette(palette);
    } else if constexpr (std::is_same<T, QTextEdit>::value) {
        widget->setTextColor(currentColor);
    }
}

void MainWindow::on_uploadProfileButton_clicked()
{
    // 打开文件对话框选择图片文件，仅允许选择图片格式的文件
    QString filter = "图片文件 (*.png *.jpg *.jpeg *.bmp *.gif *.tiff);;所有文件 (*)";
    QString filePath = QFileDialog::getOpenFileName(this, "选择图片", "C:\\Users\\administor\\Desktop\\航空票务管理系统\\PTSP-tryUser\\头像", filter);

    if (!filePath.isEmpty()) {
        QImage image(filePath);

        if (image.isNull()) {
            qDebug() << "加载图片失败。";
            return;
        }

        // 将图片裁剪成正方形，边长为原图最短边的长度
        int size = qMin(image.width(), image.height());
        QRect rect((image.width() - size) / 2, (image.height() - size) / 2, size, size);
        QImage croppedImage = image.copy(rect);

        // 确保目标目录存在，如果不存在则创建它
        QDir dir("./profileSource");
        if (!dir.exists()) {
            dir.mkpath(".");
        }

        // 生成新的文件名，保留原始文件的基本名称，但强制保存为PNG格式
        QString fileName = QFileInfo(filePath).fileName();
        QString baseName = QFileInfo(fileName).baseName();
        QString extension = ".png"; // 强制保存为PNG格式
        QString newFilePath = "./profileSource/" + baseName + extension;

        // 以PNG格式保存裁剪后的图片，并打印新文件的位置
        if (croppedImage.save(newFilePath)) {
            qDebug() << "图片已保存在:" << newFilePath;
        } else {
            qDebug() << "保存图片失败。";
            return;
        }

        appUser.setProfilePath(newFilePath);
        UserInfo userinfo;
        userinfo.updateProfile(appUser);
        loadUserInfo();
        emit userInfoModified();
    }

}

void MainWindow::on_pushButton_clicked()
{

}
