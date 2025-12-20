#include "caiping_dialog.h"
#include "ui_caiping_dialog.h"
#include <QPixmap>
#include <QDebug>


caiping_Dialog::caiping_Dialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::caiping_Dialog),
    m_price(0.0)
{
    ui->setupUi(this);
    //连接按钮信号
    //connect(ui->zengjia,&QPushButton::clicked,this,&caiping_Dialog::on_zengjia_clicked);
    //connect(ui->jianshao,&QPushButton::clicked,
            //this,&caiping_Dialog::on_jianshao_clicked);
    //只读设置
    ui->caiming->setReadOnly(true);
        ui->danjia->setReadOnly(true);
        ui->caishuliang->setReadOnly(true);

        // 初始化数量为10
        ui->caishuliang->setText("0");
}

caiping_Dialog::~caiping_Dialog()
{
    delete ui;
}

void caiping_Dialog::setcaiinfo(const QString &name, double price, int count)
{
    m_name = name;
    m_price = price;

    ui->caiming->setText(name);
    ui->danjia->setText(QString("￥%1").arg(price, 0, 'f', 2));
    ui->caishuliang->setText(QString::number(count));
}

void caiping_Dialog::setcaiimage(const QByteArray &imageData)
{
    if(!imageData.isEmpty())
    {
        QPixmap pixmap;
        if(pixmap.loadFromData(imageData))
        {
            // 缩放图片以适应标签大小
            ui->caishitupian->setPixmap(
                pixmap.scaled(ui->caishitupian->size(),
                Qt::KeepAspectRatio, Qt::SmoothTransformation)
            );
        }
    }
}

int caiping_Dialog::getcount() const
{
    return ui->caishuliang->text().toInt();
}

double caiping_Dialog::getprice() const
{
    return m_price;
}

QString caiping_Dialog::getcainame() const
{
    return m_name;
}

void caiping_Dialog::on_zengjia_clicked()
{
    int count = ui->caishuliang->text().toInt();
    count++;
    ui->caishuliang->setText(QString::number(count));
    emit countchanged(count);

    // 如果数量从0变为1，表示添加到订单
    if(count == 1)
    {
        emit addedtoorder();
    }
}

void caiping_Dialog::on_jianshao_clicked()
{
    int count = ui->caishuliang->text().toInt();
    if(count > 0)
    {
        count--;
        ui->caishuliang->setText(QString::number(count));
        emit countchanged(count);

        // 如果数量从1变为0，表示从订单移除
        if(count == 0)
        {
            emit removedfromorder();
        }
    }
}
