#include "caipingxuanze.h"
#include "ui_caipingxuanze.h"
#include<QNetworkDatagram>
#include<QDebug>

#include<caiping_dialog.h>
#include"mainwindow.h"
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
