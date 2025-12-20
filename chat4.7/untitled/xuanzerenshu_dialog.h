#ifndef XUANZERENSHU_DIALOG_H
#define XUANZERENSHU_DIALOG_H

#include <QDialog>
#include <QWidget>
#include <QTcpSocket>
namespace Ui {
class xuanzerenshu_Dialog;
}


class MainWindow;


class xuanzerenshu_Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit xuanzerenshu_Dialog(QWidget *parent = nullptr);
    ~xuanzerenshu_Dialog();
    void settcpsocket(QTcpSocket * socket);
signals:

    void numberselected(int num);//信号函数
private slots:
    void on_quedingrenshu_button_clicked();

    void on_qvxiao_button_clicked();
      void on_socketreadyread();

      void on_numberbuttonclicked();//按钮点击的槽函数
private:void setupnumberbuttons();//记录数字按钮的初始化
private:
    Ui::xuanzerenshu_Dialog *ui;
    QTcpSocket * tcp_soket;
    int selectednumber;//记录选中的数字
    QPushButton* numberbuttons[8];//存储数字按钮的指针数组
    QString xuancanrenshu;
    QString gukeqvxiaoyongcan="顾客取消用餐";
};

#endif // XUANZERENSHU_DIALOG_H
