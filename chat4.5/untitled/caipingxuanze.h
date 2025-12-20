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
    void addCaiToList(const QString &name, double price,
                          const QByteArray &imageData = QByteArray(),
                          int initialCount = 0);



private slots:
    void on_duihuajiemian_clicked();

    void on_qihuanzhanghao_clicked();

      void on_fasongcai_clicked();
   void on_socketreadyread();
private:
    Ui::caipingxuanze *ui;
    //chat_space * chat_space_t;
    QTcpSocket * tcp_soket;
       QString gukeqvxiaoyongcan="顾客取消用餐";
       //从json获取数据
         void loadDishesFromJson(const QString &filePath);
       // 更新总价
           void updateTotalPrice();
       // 更新订单列表
               void updateOrderList(caiping_Dialog *caiDialog,
                                    const QString &name,
                                    double price, int count);
};

#endif // CAIPINGXUANZE_H
