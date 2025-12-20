#include "chat_space.h"
#include "ui_chat_space.h"
#include"mainwindow.h"
#include <QListWidgetItem>
#include "send_er.h"
#include<rec_er.h>
#include<QDebug>
#include<QNetworkDatagram>
#include<QDialog>
#include "network_protocol.h"

chat_space::chat_space(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::chat_space)
{

    ui->setupUi(this);
}

chat_space::~chat_space()
{
    delete ui;
}

void chat_space::settcpsocket(QTcpSocket *socket)
{
    tcp_soket=socket;
//    if(tcp_soket)
//    {
//        connect(tcp_soket,&QTcpSocket::readyRead,this,&chat_space::on_socketreadyread);
//    }
}
void chat_space::on_fasongjian_clicked()
{
    QString message = ui->textEdit->toPlainText().trimmed();

      // 检查消息是否为空
      if (message.isEmpty()) {
          return;
      }
      qDebug()<<"发送的信息"<<message;
      //将消息发送给服务器
     // tcp_soket->write(message.toUtf8(),message.toUtf8().length());

      QByteArray messageData = NetworkProtocol::packStringMessage(message);
      tcp_soket->write(messageData);
      // 创建新条目
      QListWidgetItem *tmpItem = new QListWidgetItem;

      // 创建 send_er 小部件，并传递消息文本
      send_er *sendwidget = new send_er(message);

      // 设置条目的大小以适应 send_er 小部件
      tmpItem->setSizeHint(sendwidget->size());

      // 把条目添加到界面
      ui->msg_widget->addItem(tmpItem);
      ui->msg_widget->setItemWidget(tmpItem, sendwidget);

      // 滚动到底部以显示最新消息
      ui->msg_widget->scrollToBottom();

      // 清空输入框
      ui->textEdit->clear();

}


//接收到的消息
void chat_space::on_socketreadyread(const QString &message)
{
    qDebug() << "chat_space接收到消息:" << message;

       if(message.isEmpty()){
           return;
       }



    if(message.isEmpty()){
        return;
    }

    // 创建新条目
    QListWidgetItem *tmpItem = new QListWidgetItem;

    // 创建 rec_er 小部件，并传递消息文本
    rec_er *recwidget = new rec_er(message);

    // 设置条目的大小以适应 rec_er 小部件
    tmpItem->setSizeHint(recwidget->size());

    // 把条目添加到界面
    ui->msg_widget->addItem(tmpItem);
    ui->msg_widget->setItemWidget(tmpItem, recwidget);

    // 滚动到底部以显示最新消息
    ui->msg_widget->scrollToBottom();
}



void chat_space::on_chazhao_clicked()
{

}

void chat_space::on_duihuajiemian_clicked()
{

}

void chat_space::on_haoyou_clicked()
{

    MainWindow *mainWindow = qobject_cast<MainWindow*>(parent());
       if(mainWindow) {
           mainWindow->showcaipingxuanze();
       }
}

void chat_space::on_qihuanzhanghao_clicked()
{

//    if(tcp_soket)
//    {
//        disconnect(tcp_soket,&QTcpSocket::readyRead,this,&chat_space::on_socketreadyread);
//    }
//    QByteArray messageData = NetworkProtocol::packStringMessage(gukeqvxiaoyongcan);
//        tcp_soket->write(messageData);
//   if(this->parentWidget()){
//       this->parentWidget()->show();
//   }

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
//识图

void chat_space::on_shituanniu_clicked()
{

}


