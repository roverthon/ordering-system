#include "serve_mainwindow.h"
#include "ui_serve_mainwindow.h"

#include <QTcpSocket>

serve_MainWindow::serve_MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::serve_MainWindow)
{
    ui->setupUi(this);
    //构造tcp服务器类对象
   tcpserve =new QTcpServer(this);
}

serve_MainWindow::~serve_MainWindow()
{
    delete ui;
}


void serve_MainWindow::on_server_button_clicked()
{
    //启动服务器
    tcpserve->listen(QHostAddress::Any,65001);
    //处理客户端连接请求
    connect(tcpserve,&QTcpServer::newConnection,this,&serve_MainWindow::on_newclientconnect);
    ui->server_button->setEnabled(false);
}

void serve_MainWindow::on_newclientconnect()
{
    //处理正在等待连接的客户端，并返回一个连接成功的对象的指针
    QTcpSocket * newclient=tcpserve->nextPendingConnection();
    //把新客户端的对象地址添加到链表中
    userlist.push_back(newclient);
    ui->frends_widget->addItem( QString("%1").arg(newclient->peerPort()) );
    //连接信号与槽函数随时接收该新用户的消息到达
    connect(newclient,&QTcpSocket::readyRead,this,
            &serve_MainWindow::on_newmsgready);

}

void serve_MainWindow::on_newmsgready()
{
    QTcpSocket * tmp = dynamic_cast<QTcpSocket *>(sender())  ;
    if( tmp != nullptr )
    {
        QByteArray recvData = tmp->readAll();
        ui->msg_serve_widget->addItem( recvData );

    for(QTcpSocket *client: userlist)
    {
        if(client!=tmp)
        {
            client->write(recvData);
            client->flush();
        }
    }
    }
}

void serve_MainWindow::on_frends_widget_currentRowChanged(int currentRow)
{
    currindex=currentRow;
   ui->groupBox->setTitle( ui->frends_widget->item(currentRow)->text() );

}
