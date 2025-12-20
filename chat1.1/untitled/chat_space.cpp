#include "chat_space.h"
#include "ui_chat_space.h"
#include"mainwindow.h"
#include <QListWidgetItem>
#include "send_er.h"
#include<rec_er.h>
chat_space::chat_space(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::chat_space)
{

    ui->setupUi(this);
}

chat_space::~chat_space()
{
    delete ui;
}
void chat_space::on_fasongjian_clicked()
{
    QString message = ui->textEdit->toPlainText().trimmed();

      // 检查消息是否为空
      if (message.isEmpty()) {
          return;
      }

      // 创建新条目
      QListWidgetItem *tmpItem = new QListWidgetItem;

      // 创建 send_er 小部件，并传递消息文本
      send_er *sendwidget = new send_er(message);

      // 设置条目的大小以适应 send_er 小部件
      tmpItem->setSizeHint(sendwidget->size());

      // 把条目添加到界面
      ui->msg_widget->addItem(tmpItem);
      ui->msg_widget->setItemWidget(tmpItem, sendwidget);

      // 滚动到底部以显示最新消息
      ui->msg_widget->scrollToBottom();

      // 清空输入框
      ui->textEdit->clear();

}
void chat_space::on_chazhao_clicked()
{

}

void chat_space::on_duihuajiemian_clicked()
{

}

void chat_space::on_haoyou_clicked()
{

}

void chat_space::on_qihuanzhanghao_clicked()
{



   this->close();
   if(this->parentWidget()){
       this->parentWidget()->show();
   }
}
//识图

void chat_space::on_shituanniu_clicked()
{

}
