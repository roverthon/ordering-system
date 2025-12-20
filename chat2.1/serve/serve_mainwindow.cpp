#include "serve_mainwindow.h"
#include "ui_serve_mainwindow.h"

#include <QTcpSocket>

serve_MainWindow::serve_MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::serve_MainWindow)
    ,tcpsocket(nullptr)
    ,currindex(-1)
    ,tcpserve(nullptr)
{
    ui->setupUi(this);
    //构造tcp服务器类对象
   tcpserve =new QTcpServer(this);
   connect(ui->frends_widget, &QListWidget::currentRowChanged,
              this, &serve_MainWindow::on_frends_widget_currentRowChanged);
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
    QTcpSocket *newclient = tcpserve->nextPendingConnection();
        userlist.push_back(newclient);
        ui->frends_widget->addItem(QString("%1").arg(newclient->peerPort()));

        // 连接消息接收信号
        connect(newclient, &QTcpSocket::readyRead,
                this, &serve_MainWindow::on_newmsgready);

        // 连接断开信号
        connect(newclient, &QTcpSocket::disconnected, this, [this, newclient]() {
            // 从列表中移除
            int index = userlist.indexOf(newclient);
            if (index != -1) {
                userlist.removeAt(index);
                delete ui->frends_widget->takeItem(index);

                // 如果断开的是当前选中的客户端，清空tcpsocket
                if (tcpsocket == newclient) {
                    tcpsocket = nullptr;
                    currindex = -1;
                }

                newclient->deleteLater();
            }
        });

}

void serve_MainWindow::on_newmsgready()
{
    QTcpSocket * tmp = dynamic_cast<QTcpSocket *>(sender())  ;
    if( tmp != nullptr )
    {
        QByteArray recvData = tmp->readAll();
        ui->msg_serve_widget->addItem( recvData );


    }
}

void serve_MainWindow::on_frends_widget_currentRowChanged(int currentRow)
{
    currindex = currentRow;

       // 检查索引是否有效
       if (currentRow >= 0 && currentRow < userlist.size()) {
           // 设置当前选择的客户端socket
           tcpsocket = userlist[currentRow];
           ui->groupBox->setTitle(ui->frends_widget->item(currentRow)->text());
       } else {
           tcpsocket = nullptr;
           ui->groupBox->setTitle("信息框");
       }
}

void serve_MainWindow::on_send_button_clicked()
{
    // 检查是否有选中的客户端连接
       if (tcpsocket == nullptr) {
           ui->msg_serve_widget->addItem("请选择顾客");
           return;
       }

       // 检查连接是否有效
       if (tcpsocket->state() != QAbstractSocket::ConnectedState) {
           ui->msg_serve_widget->addItem("顾客已经离开");
           return;
       }
    QString sendmsg=ui->send_line->toPlainText().trimmed();


    qDebug()<<"发出的消息"<<sendmsg;

    tcpsocket->write(sendmsg.toUtf8(),sendmsg.toUtf8().length());
    tcpsocket->flush();

    QListWidgetItem *item=new QListWidgetItem(sendmsg);
    item->setTextAlignment(Qt::AlignRight);
    ui->msg_serve_widget->addItem(item);
    ui->send_line->clear();

}

void serve_MainWindow::on_send_kuaijie_clicked()
{
    if (tcpsocket == nullptr) {
            ui->msg_serve_widget->addItem("错误：请选择顾客");
            return;
        }

        if (tcpsocket->state() != QAbstractSocket::ConnectedState) {
            ui->msg_serve_widget->addItem("错误：顾客已经离开");
            return;
        }
    QString sendmsg="收到订单，请等候";
    tcpsocket->flush();

    tcpsocket->write(sendmsg.toUtf8(),sendmsg.toUtf8().length());
    QListWidgetItem *item=new QListWidgetItem(sendmsg);
    item->setTextAlignment(Qt::AlignRight);
    ui->msg_serve_widget->addItem(item);

}
