#include "caipingxuanze.h"
#include "ui_caipingxuanze.h"

#include<QDebug>
caipingxuanze::caipingxuanze(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::caipingxuanze)
{
    ui->setupUi(this);
}

caipingxuanze::~caipingxuanze()
{
    delete ui;
}

void caipingxuanze::on_duihuajiemian_clicked()
{

    this->hide();
    if(this->parentWidget()){
        this->parentWidget()->show();
    }
//    chat_space_t =new chat_spce();
//    this->sethidden(true);
//    chat_space_t->show();

}

void caipingxuanze::on_qihuanzhanghao_clicked()
{
    this->hide();
    if(this->parentWidget()){
        this->parentWidget()->show();
    }
}
