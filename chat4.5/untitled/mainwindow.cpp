#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QPixmap>
#include "rec_er.h"
#include <QDebug>
#include"network_protocol.h"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{


    ui->setupUi(this);
      ui->zhanghao_edit->setReadOnly(true);

    //构造定时器
    timer=new QTimer(this);
    //设置定时器触发信号的时间
    timer->setInterval(1000);

    //连接信号——槽函数
    connect(timer,&QTimer::timeout,this,&MainWindow::updateAlltimes);
    timer->start();



}

MainWindow::~MainWindow()
{
    if(timer){
        timer->stop();
        delete timer;
    }
//    if(chat_space_t)
//    {
//        delete chat_space_t;
//    }
//    if(xuanzerenshu_t)
//    {
//        delete xuanzerenshu_t;
//    }
//    if(caipingxuanze_t)
//    {
//        delete caipingxuanze_t;
//    }

    delete ui;
}

void MainWindow::updateAlltimes()
{
    emit sendTimeupdate();
}

void MainWindow::hideAllWindows()
{
    if(chat_space_t) chat_space_t->hide();
    if(xuanzerenshu_t) xuanzerenshu_t->hide();
    if(caipingxuanze_t) caipingxuanze_t->hide();
}

void MainWindow::showChatSpace()
{
    hideAllWindows();
    if(chat_space_t) {
        chat_space_t->show();
    }
}
void MainWindow::showxuanzerenshu()
{
    hideAllWindows();
    if(xuanzerenshu_t) {
        xuanzerenshu_t->show();
    }
}
void MainWindow::showcaipingxuanze()
{
    hideAllWindows();
    if(caipingxuanze_t) {
        caipingxuanze_t->show();
    }
}

//接收消息处理
void MainWindow::on_newmsgready()
{
    if (!tcpsocket) return;

    // 读取所有可用数据
    QByteArray data = tcpsocket->readAll();

    // 使用网络协议解析消息
    auto unpacked = NetworkProtocol::unpackMessage(data);
    MessageType type = unpacked.first;
    QByteArray content = unpacked.second;

    QString msg;
    if (type == MESSAGE_STRING) {
        msg = QString::fromUtf8(content);
    } else if (type == MESSAGE_JSON) {
        // 如果是JSON消息，可以进一步解析
        QJsonDocument doc = QJsonDocument::fromJson(content);
        if (!doc.isNull()) {
            QJsonObject json = doc.object();
            // 根据JSON结构提取消息
            if (json.contains("message")) {
                msg = json["message"].toString();
            }
        }
    }

    if (!msg.isEmpty()) {
        qDebug() << "mainwindow收到服务器消息:" << msg;

        // 将消息转发给chat_space
        if (chat_space_t) {
            // 使用invokeMethod确保线程安全
            QMetaObject::invokeMethod(chat_space_t, "on_socketreadyread",
                                      Qt::QueuedConnection,
                                      Q_ARG(QString, msg));
        }

        // 如果有其他界面也需要接收消息，可以在这里添加转发
        // if (xuanzerenshu_t) {
        //     // 转发给其他界面
        // }
    }
}


//登录按键
void MainWindow::on_denglu_button_clicked()
{

    //tcp连接
    tcpsocket=new QTcpSocket(this);
    //向服务器主动发起连接
    tcpsocket->connectToHost("192.168.47.179",65001);
    //连接对象的消息处理（信号槽函数)
    connect(tcpsocket,&QTcpSocket::readyRead,this,&MainWindow::on_newmsgready);

  xuanzerenshu_t=new xuanzerenshu_Dialog(this);
  caipingxuanze_t=new caipingxuanze(this);
  chat_space_t =new chat_space(this);

 //传递套接字
  chat_space_t->settcpsocket(tcpsocket);
  xuanzerenshu_t->settcpsocket(tcpsocket);
  caipingxuanze_t->settcpsocket(tcpsocket);


  this->setHidden(true);
  xuanzerenshu_t->show();

}

