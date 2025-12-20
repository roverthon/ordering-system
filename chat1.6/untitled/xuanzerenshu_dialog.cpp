#include "xuanzerenshu_dialog.h"
#include "ui_xuanzerenshu_dialog.h"

xuanzerenshu_Dialog::xuanzerenshu_Dialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::xuanzerenshu_Dialog)
{
      chat_space_t =new chat_space(this);
    ui->setupUi(this);
}

xuanzerenshu_Dialog::~xuanzerenshu_Dialog()
{
    delete ui;
}




void xuanzerenshu_Dialog::on_quedingrenshu_button_clicked()
{

   //传递套接字
//    chat_space_t->settcpsocket(tcpsocket);
    this->hide();
    chat_space_t->show();
}

void xuanzerenshu_Dialog::on_qvxiao_button_clicked()
{
    this->hide();
    if(this->parentWidget()){
        this->parentWidget()->show();
    }
}
