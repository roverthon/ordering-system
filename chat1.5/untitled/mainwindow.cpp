#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QPixmap>
#include "rec_er.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{


    ui->setupUi(this);

    //构造定时器
    timer=new QTimer(this);
    //设置定时器触发信号的时间
    timer->setInterval(1000);

    //连接信号——槽函数
    connect(timer,&QTimer::timeout,this,&MainWindow::updateAlltimes);
    timer->start();


    //tcp连接
    tcpsocket=new QTcpSocket(this);
    //向服务器主动发起连接
    tcpsocket->connectToHost("192.168.46.179",65001);
    //连接对象的消息处理（信号槽函数)
    connect(tcpsocket,&QTcpSocket::readyRead,this,&MainWindow::on_newmsgready);

}

MainWindow::~MainWindow()
{
    if(timer){
        timer->stop();
        delete timer;
    }
    if(chat_space_t)
    {
        delete chat_space_t;
    }
    delete ui;
}

void MainWindow::updateAlltimes()
{
    emit sendTimeupdate();
}



//接收消息处理
void MainWindow::on_newmsgready()
{
    QByteArray recvmsg=tcpsocket->readAll();
    QString msg=QString::fromUtf8(recvmsg);
    qDebug()<<":收到服务器消息:"<<msg;

}


//注册按键
void MainWindow::on_zhuce_button_clicked()
{
    QString sendmsg_mima=ui->mima_edit->text();
    QString sendmsg_zhanghao=ui->zhanghao_edit->text();


}
//登录按键
void MainWindow::on_denglu_button_clicked()
{
    QString sendmsg_mima=ui->mima_edit->text();
    QString sendmsg_zhanghao=ui->zhanghao_edit->text();



  chat_space_t =new chat_space(this);
 //传递套接字
  chat_space_t->settcpsocket(tcpsocket);
  this->setHidden(true);
  chat_space_t->show();

}

