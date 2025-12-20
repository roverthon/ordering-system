#include "caipingxuanze.h"
#include "ui_caipingxuanze.h"
#include <QNetworkDatagram>
#include <QDebug>
#include <QJsonArray>
#include <caiping_dialog.h>
#include <QJsonObject>
#include "mainwindow.h"
#include <QJsonDocument>
#include "network_protocol.h"
#include <QFile>
#include <QMessageBox>
caipingxuanze::caipingxuanze(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::caipingxuanze)
{

    ui->setupUi(this);
    // 连接发送按钮
        connect(ui->fasongcai, &QPushButton::clicked,
                this, &caipingxuanze::on_fasongcai_clicked);
        //加载json文件
        loadDishesFromJson(":/new/prefix1/dishes.json");
}

caipingxuanze::~caipingxuanze()
{
    delete ui;
}


//从JSON获取数据
void caipingxuanze::loadDishesFromJson(const QString &filePath)
{
    qDebug() << "=== 开始加载菜品JSON ===";
    qDebug() << "尝试打开资源文件:" << filePath;

    QFile jsonFile(filePath);
    if (!jsonFile.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "✗ 无法打开JSON文件！错误:" << jsonFile.errorString();
        qDebug() << "可能原因：资源没有编译进程序、路径错误、或build目录没清理";
        return;
    }

    QByteArray jsonData = jsonFile.readAll();
    jsonFile.close();
    qDebug() << "✓ JSON文件读取成功，大小:" << jsonData.size() << "字节";

    QJsonDocument doc = QJsonDocument::fromJson(jsonData);
    if (doc.isNull()) {
        qDebug() << "✗ JSON解析失败！内容可能不是合法JSON";
        qDebug() << "原始内容预览:" << QString(jsonData.left(500)); // 前500字符
        return;
    }

    if (!doc.isArray()) {
        qDebug() << "✗ JSON格式错误：根元素不是数组";
        return;
    }

    QJsonArray dishArray = doc.array();
    qDebug() << "✓ 成功解析到" << dishArray.size() << "个菜品";

    if (dishArray.isEmpty()) {
        qDebug() << "⚠ 警告：菜品数组为空，请检查dishes.json内容";
        return;
    }

    for (const QJsonValue &value : dishArray) {
        QJsonObject dishObj = value.toObject();

        QString name = dishObj["name"].toString();
        double price = dishObj["price"].toDouble();
        QString imagePath = dishObj["imagePath"].toString();

        if (name.isEmpty()) {
            qDebug() << "✗ 跳过一个无效菜品（名称为空）";
            continue;
        }

        qDebug() << "正在处理菜品:" << name << "价格:" << price << "图片路径:" << imagePath;

        QByteArray imageData;
        if (!imagePath.isEmpty()) {
            // 注意：这里imagePath是资源路径，如 ":/new/prefix1/tupian/gongbaojiding.png"
            QFile imageFile(imagePath);
            if (imageFile.open(QIODevice::ReadOnly)) {
                imageData = imageFile.readAll();
                imageFile.close();
                qDebug() << "✓ 图片加载成功，大小:" << imageData.size() << "字节";
            } else {
                qDebug() << "✗ 图片加载失败:" << imagePath << imageFile.errorString();
            }
        } else {
            qDebug() << "无图片路径，使用默认背景";
        }

        // 调用添加函数
        addCaiToList(name, price, imageData, 0);
    }

    qDebug() << "=== 菜品加载完成，总共添加" << ui->xuanzecai->count() << "个条目到列表 ===";
}


void caipingxuanze::on_socketreadyread()
{
    if(!tcp_soket)
    {
        return;
    }

}


void caipingxuanze::settcpsocket(QTcpSocket *socket)
{
    tcp_soket=socket;
//    if(tcp_soket)
//    {
//        connect(tcp_soket,&QTcpSocket::readyRead,this,&caipingxuanze::on_socketreadyread);
//    }
}


void caipingxuanze::on_duihuajiemian_clicked()
{
    MainWindow *mainWindow = qobject_cast<MainWindow*>(parent());
       if(mainWindow) {
           mainWindow->showChatSpace();
       }
//    chat_space_t =new chat_spce();
//    this->sethidden(true);
//    chat_space_t->show();

}

void caipingxuanze::on_qihuanzhanghao_clicked()
{
    QByteArray messageData = NetworkProtocol::packStringMessage(gukeqvxiaoyongcan);
       tcp_soket->write(messageData);
//    if(tcp_soket)
//    {
//        disconnect(tcp_soket,&QTcpSocket::readyRead,this,&caipingxuanze::on_socketreadyread);
//    }

   this->hide();
   if(this->parentWidget()){
       this->parentWidget()->show();
   }



}

void caipingxuanze::addCaiToList(const QString &name, double price,
                                 const QByteArray &imageData, int initialCount)
{
    // 创建新条目
    QListWidgetItem *tmpItem = new QListWidgetItem();

    // 创建新的菜品对话框
    caiping_Dialog *caiDialog = new caiping_Dialog();

    // 设置菜品信息
    caiDialog->setcaiinfo(name, price, initialCount);
    // 设置图片
        if (!imageData.isEmpty()) {
            caiDialog->setcaiimage(imageData);
        }


        ui->xuanzecai->addItem(tmpItem);

        // 将自定义widget绑定到该项
        ui->xuanzecai->setItemWidget(tmpItem, caiDialog);

        // 设置项的大小（非常重要！否则可能显示不全或空白）
        QSize widgetSize = caiDialog->sizeHint();
        tmpItem->setSizeHint(widgetSize);

        // 关键信号连接：数量变化时更新总价和订单列表
        connect(caiDialog, &caiping_Dialog::countchanged, this, &caipingxuanze::updateTotalPrice);

        connect(caiDialog, &caiping_Dialog::countchanged, this, [=](int count) {
            updateOrderList(caiDialog, name, price, count);
        });

        // 可选：添加/移除信号也可以连接，用于更精确控制
        connect(caiDialog, &caiping_Dialog::addedtoorder, this, &caipingxuanze::updateTotalPrice);
        connect(caiDialog, &caiping_Dialog::removedfromorder, this, &caipingxuanze::updateTotalPrice);

        qDebug() << "成功添加菜品到选择列表:" << name;
//    // 设置菜品图片
//    if(!imageData.isEmpty())
//    {
//        caiDialog->setcaiimage(imageData);
//    }

//    // 连接数量变化信号
//    connect(caiDialog, &caiping_Dialog::countchanged,
//            [this, caiDialog, name, price](int count){
//        updateTotalPrice();
//        updateOrderList(caiDialog, name, price, count);
//    });

//    // 连接添加到订单信号
//    connect(caiDialog, &caiping_Dialog::addedtoorder,
//            [this, caiDialog, name, price](){
//        qDebug() << "菜品添加到订单:" << name;
//    });

//    // 连接从订单移除信号
//    connect(caiDialog, &caiping_Dialog::removedfromorder,
//            [this, name](){
//        qDebug() << "菜品从订单移除:" << name;
//    });



//    // 设置条目的大小以适应菜品对话框
//    caiDialog->adjustSize();
//    tmpItem->setSizeHint(caiDialog->sizeHint());

//    // 设置条目与自定义 widget 绑定
//    ui->xuanzecai->setItemWidget(tmpItem, caiDialog);

//    // ============ 关键：一定要加这一行！ ============
//    ui->xuanzecai->addItem(tmpItem);
//    // ================================================

//    // 滚动到底部显示最新菜品（可选，但推荐）
//    ui->xuanzecai->scrollToBottom();

//    qDebug() << "已添加菜品到列表:" << name;  // 调试用，可删
}

// 更新总价
void caipingxuanze::updateTotalPrice()
{
    double total = 0.0;

    // 遍历所有菜品条目
    for(int i = 0; i < ui->xuanzecai->count(); i++)
    {
        QListWidgetItem *item = ui->xuanzecai->item(i);
        caiping_Dialog *caiDialog = qobject_cast<caiping_Dialog*>(
            ui->xuanzecai->itemWidget(item)
        );

        if(caiDialog)
        {
            int count = caiDialog->getcount();
            double price = caiDialog->getprice();
            total += count * price;
        }
    }

    // 更新价格显示
    ui->jiage->setText(QString("总价: ￥%1").arg(total, 0, 'f', 2));
}

// 更新订单列表
void caipingxuanze::updateOrderList(caiping_Dialog *caiDialog,
                                     const QString &name,
                                     double price, int count)
{
    if(count > 0)
    {
        // 菜品在订单中，更新或添加到订单列表
        bool found = false;

        // 查找是否已经在订单列表中
        for(int i = 0; i < ui->dingdan->count(); i++)
        {
            QListWidgetItem *item = ui->dingdan->item(i);
            QString itemText = item->text();

            if(itemText.contains(name))
            {
                // 更新数量
                item->setText(QString("%1 ×%2  ￥%3")
                    .arg(name)
                    .arg(count)
                    .arg(count * price, 0, 'f', 2));
                found = true;
                break;
            }
        }

        // 如果没找到，添加新条目
        if(!found)
        {
            QListWidgetItem *orderItem = new QListWidgetItem(
                QString("%1 ×%2  ￥%3")
                    .arg(name)
                    .arg(count)
                    .arg(count * price, 0, 'f', 2)
            );
            ui->dingdan->addItem(orderItem);
        }
    }
    else
    {
        // 数量为0，从订单列表移除
        for(int i = 0; i < ui->dingdan->count(); i++)
        {
            QListWidgetItem *item = ui->dingdan->item(i);
            if(item->text().contains(name))
            {
                delete ui->dingdan->takeItem(i);
                break;
            }
        }
    }

    // 滚动订单列表到底部
    ui->dingdan->scrollToBottom();
}

// 发送订单到服务器
void caipingxuanze::on_fasongcai_clicked()
{
    QJsonArray orderArray;
    double total = 0.0;

    // 构建订单JSON数组
    for(int i = 0; i < ui->xuanzecai->count(); i++)
    {
        QListWidgetItem *item = ui->xuanzecai->item(i);
        caiping_Dialog *caiDialog = qobject_cast<caiping_Dialog*>(
            ui->xuanzecai->itemWidget(item)
        );

        if(caiDialog && caiDialog->getcount() > 0)
        {
            QJsonObject dishObj = NetworkProtocol::createDishJson(
                caiDialog->getcainame(),
                caiDialog->getcount(),
                caiDialog->getprice()
            );

            orderArray.append(dishObj);
            total += dishObj["subtotal"].toDouble();
        }
    }

    // 如果订单为空，不发送
    if(orderArray.isEmpty()) {
        qDebug() << "订单为空，不发送";
        return;
    }

    // 使用协议打包订单消息
    QByteArray orderData = NetworkProtocol::packOrderMessage(orderArray, total);

    // 发送到服务器
    if(tcp_soket && tcp_soket->isOpen())
    {
        tcp_soket->write(orderData);
        tcp_soket->flush();
        // 清空订单显示
        ui->dingdan->clear();
        ui->jiage->setText("总价: ￥0.00");

        // 重置所有菜品的数量
        for(int i = 0; i < ui->xuanzecai->count(); i++)
        {
            QListWidgetItem *item = ui->xuanzecai->item(i);
            caiping_Dialog *caiDialog = qobject_cast<caiping_Dialog*>(
                ui->xuanzecai->itemWidget(item)
            );
            if (caiDialog) {
                            caiDialog->setcaiinfo(caiDialog->getcainame(), caiDialog->getprice(), 0);

                        }
        }
        qDebug() << "订单已发送，总价:" << total;

    }
    else
    {
        qDebug() << "TCP连接未建立，无法发送订单";
    }
}
