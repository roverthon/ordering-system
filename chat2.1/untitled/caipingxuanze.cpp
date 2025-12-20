#include "caipingxuanze.h"
#include "ui_caipingxuanze.h"
#include<QNetworkDatagram>
#include<QDebug>
#include <QJsonArray>
#include<caiping_dialog.h>
#include <QJsonObject>
#include"mainwindow.h"
#include <QJsonDocument>
caipingxuanze::caipingxuanze(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::caipingxuanze)
{
//    // 创建新条目
//    QListWidgetItem *tmpItem = new QListWidgetItem;

//    //把条目添加到界面、
//    ui->xuanzecai->addItem(tmpItem);

//    //创建新的窗体
//    caiping_Dialog * msg=new caiping_Dialog(
//        QByteArray::fromBase64();

//    // 设置条目的大小以适应 send_er 小部件
//    tmpItem->setSizeHint(msg->size());
//    //设置条目与窗体绑定
//    ui->xuanzecai->setItemWidget(tmpItem,msg);
//    // 滚动到底部以显示最新消息
//    ui->xuanzecai->scrollToBottom();

    ui->setupUi(this);
    // 连接发送按钮
        connect(ui->fasongcai, &QPushButton::clicked,
                this, &caipingxuanze::on_fasongcai_clicked);
}

caipingxuanze::~caipingxuanze()
{
    delete ui;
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
    if(tcp_soket)
    {
        connect(tcp_soket,&QTcpSocket::readyRead,this,&caipingxuanze::on_socketreadyread);
    }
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
    if(tcp_soket)
    {
        disconnect(tcp_soket,&QTcpSocket::readyRead,this,&caipingxuanze::on_socketreadyread);
    }
 tcp_soket->write(gukeqvxiaoyongcan.toUtf8(),gukeqvxiaoyongcan.toUtf8().length());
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

    // 设置菜品图片（如果有）
    if(!imageData.isEmpty())
    {
        caiDialog->setcaiimage(imageData);
    }

    // 连接数量变化信号
    connect(caiDialog, &caiping_Dialog::countchanged,
            [this, caiDialog, name, price](int count){
        // 更新总价显示
        updateTotalPrice();

        // 更新订单列表
        updateOrderList(caiDialog, name, price, count);
    });

    // 连接添加到订单信号
    connect(caiDialog, &caiping_Dialog::addedtoorder,
            [this, caiDialog, name, price](){
        // 菜品被添加到订单
        qDebug() << "菜品添加到订单:" << name;
    });

    // 连接从订单移除信号
    connect(caiDialog, &caiping_Dialog::removedfromorder,
            [this, name](){
        // 菜品从订单移除
        qDebug() << "菜品从订单移除:" << name;
    });

    // 设置条目的大小以适应菜品对话框小部件
    caiDialog->adjustSize();  // 调整窗体大小
    tmpItem->setSizeHint(caiDialog->size());

    // 设置条目与窗体绑定
    ui->xuanzecai->setItemWidget(tmpItem, caiDialog);

    // 滚动到底部以显示最新添加的菜品
    ui->xuanzecai->scrollToBottom();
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

    // 构建订单JSON
    for(int i = 0; i < ui->xuanzecai->count(); i++)
    {
        QListWidgetItem *item = ui->xuanzecai->item(i);
        caiping_Dialog *caiDialog = qobject_cast<caiping_Dialog*>(
            ui->xuanzecai->itemWidget(item)
        );

        if(caiDialog && caiDialog->getcount() > 0)
        {
            QJsonObject dishObj;
            dishObj["name"] = caiDialog->getcainame();
            dishObj["count"] = caiDialog->getcount();
            dishObj["price"] = caiDialog->getprice();
            dishObj["subtotal"] = caiDialog->getcount() * caiDialog->getprice();

            orderArray.append(dishObj);
            total += dishObj["subtotal"].toDouble();
        }
    }

    QJsonObject orderObj;
    orderObj["dishes"] = orderArray;
    orderObj["total"] = total;

    QJsonDocument doc(orderObj);
    QString orderJson = doc.toJson(QJsonDocument::Compact);

    // 发送到服务器
    if(tcp_soket && tcp_soket->isOpen())
    {
        tcp_soket->write(orderJson.toUtf8());
        qDebug() << "订单已发送:" << orderJson;
    }
    else
    {
        qDebug() << "TCP连接未建立，无法发送订单";
    }
}
