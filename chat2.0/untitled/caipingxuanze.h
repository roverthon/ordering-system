#ifndef CAIPINGXUANZE_H
#define CAIPINGXUANZE_H

#include <QDialog>
#include <QWidget>
#include <QTcpSocket>
#include<caiping_dialog.h>
namespace Ui {
class caipingxuanze;
}

class MainWindow;

class caipingxuanze : public QDialog
{
    Q_OBJECT

public:
    explicit caipingxuanze(QWidget *parent = nullptr);
    ~caipingxuanze();
    void settcpsocket(QTcpSocket * socket);
private slots:
    void on_duihuajiemian_clicked();

    void on_qihuanzhanghao_clicked();
      void on_socketreadyread();
private:
    Ui::caipingxuanze *ui;
    //chat_space * chat_space_t;
    QTcpSocket * tcp_soket;
       QString gukeqvxiaoyongcan="顾客取消用餐";
};

#endif // CAIPINGXUANZE_H
