#include "xuanzerenshu_dialog.h"
#include "ui_xuanzerenshu_dialog.h"
#include<QNetworkDatagram>
#include"mainwindow.h"
#include "network_protocol.h"
xuanzerenshu_Dialog::xuanzerenshu_Dialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::xuanzerenshu_Dialog),
  tcp_soket(nullptr),
        selectednumber(0)
{
    ui->setupUi(this);
    numberbuttons[0] = ui->button_1;
    numberbuttons[1] = ui->button_2;
    numberbuttons[2] = ui->button_3;
    numberbuttons[3] = ui->button_4;
    numberbuttons[4] = ui->button_5;
    numberbuttons[5] = ui->button_6;
    numberbuttons[6] = ui->button7;
    numberbuttons[7] = ui->button_8;
    setupnumberbuttons();
    ui->quedingrenshu_button->setEnabled(false);

}

xuanzerenshu_Dialog::~xuanzerenshu_Dialog()
{
    delete ui;
}
void xuanzerenshu_Dialog::on_socketreadyread()
{
    if(!tcp_soket)
    {
        return;
    }

}

void xuanzerenshu_Dialog::settcpsocket(QTcpSocket *socket)
{
    tcp_soket=socket;
    if(tcp_soket)
    {
        connect(tcp_soket,&QTcpSocket::readyRead,
                this,&xuanzerenshu_Dialog::on_socketreadyread);
    }

}



void xuanzerenshu_Dialog::on_numberbuttonclicked()
{
    QPushButton *clickedbutton=qobject_cast<QPushButton*>(sender());
    if(!clickedbutton)return;
     //获取按钮数字
    QString buttontext=clickedbutton->text();
    QString numberstr=buttontext.left(buttontext.length()-1);
    bool ok;
    selectednumber=numberstr.toUInt(&ok);
    if(ok&&selectednumber>=1 && selectednumber<=8)
    {
        ui->quedingrenshu_button->setEnabled(true);
        qDebug()<<"选中人数"<<selectednumber;
        xuancanrenshu=numberstr+"人用餐";


    }
}

void xuanzerenshu_Dialog::setupnumberbuttons()
{
    for(int i=0;i<8;i++)
    {
        numberbuttons[i]->setCheckable(true);
        numberbuttons[i]->setAutoExclusive(true);//信号互斥
        //信号槽函数连接
        connect(numberbuttons[i],&QPushButton::clicked,
                this,&xuanzerenshu_Dialog::on_numberbuttonclicked);

    }
}




void xuanzerenshu_Dialog::on_quedingrenshu_button_clicked()
{

   //传递套接字
//    chat_space_t->settcpsocket(tcpsocket);
   // this->hide();

    //将消息发送给服务器
    QByteArray messageData = NetworkProtocol::packStringMessage(xuancanrenshu);
        tcp_soket->write(messageData);
      emit numberselected(selectednumber);

    this->setHidden(true);
    MainWindow *mainWindow = qobject_cast<MainWindow*>(parent());
       if(mainWindow) {
           mainWindow->showChatSpace();
       }
}

void xuanzerenshu_Dialog::on_qvxiao_button_clicked()
{
    //将消息发送给服务器
    QByteArray messageData = NetworkProtocol::packStringMessage(gukeqvxiaoyongcan);
        tcp_soket->write(messageData);
        selectednumber=0;
    for(int i=0;i<8;i++)
    {
        numberbuttons[i]->setChecked(false);
    }
    ui->quedingrenshu_button->setEnabled(false);
//    if(tcp_soket)
//    {
//        disconnect(tcp_soket,&QTcpSocket::readyRead,this,&xuanzerenshu_Dialog::on_socketreadyread);
//    }

   this->hide();
   if(this->parentWidget()){
       this->parentWidget()->show();
   }
}
