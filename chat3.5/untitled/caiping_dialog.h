#ifndef CAIPING_DIALOG_H
#define CAIPING_DIALOG_H

#include <QDialog>

namespace Ui {
class caiping_Dialog;
}

class caiping_Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit caiping_Dialog(QWidget *parent = nullptr);
    ~caiping_Dialog();
    //设置菜品信息
    void setcaiinfo(const QString &name ,double price,int count=1);
    //设置菜品图片
    void setcaiimage(const QByteArray &imagedata);
    //获取当前数量,
    int getcount()const;
    //获取菜品价格
    double getprice()const;
    //获取菜品名称
    QString getcainame()const;
signals:
    //数量变化信号
    void countchanged(int count );
    //菜品被添加进订单信号
    void addedtoorder();
    //菜品从订单被移除信号
    void removedfromorder();

private slots:
    //增加数量
    void on_zengjia_clicked();
    //减少数量
    void on_jianshao_clicked();


private:
    Ui::caiping_Dialog *ui;
    double m_price;//菜品单价
    QString m_name;//菜品名称
};

#endif // CAIPING_DIALOG_H
