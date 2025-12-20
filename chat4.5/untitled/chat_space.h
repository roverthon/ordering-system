#ifndef CHAT_SPACE_H
#define CHAT_SPACE_H

#include <QDialog>
#include <rec_er.h>
#include <send_er.h>
#include <QWidget>
#include <QTcpSocket>
namespace Ui {
class chat_space;
}

class MainWindow;


class chat_space : public QDialog
{
    Q_OBJECT

public:
    explicit chat_space(QWidget *parent = nullptr);
    ~chat_space();


    void settcpsocket(QTcpSocket * socket);
public slots:
    void on_socketreadyread(const QString &message);



private slots:
    void on_fasongjian_clicked();

    void on_chazhao_clicked();

    void on_duihuajiemian_clicked();

    void on_haoyou_clicked();

    void on_qihuanzhanghao_clicked();

    void on_shituanniu_clicked();
//    void on_socketreadyread();
private:
    Ui::chat_space *ui;
    rec_er * rec;
    send_er *send;
    QTcpSocket * tcp_soket;
       QString gukeqvxiaoyongcan="顾客取消用餐";
};

#endif // CHAT_SPACE_H
