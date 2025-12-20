#include "send_er.h"
#include "ui_send_er.h"
#include "QTime"
send_er::send_er(QString msg,QWidget *parent) :
    QDialog(parent),
    ui(new Ui::send_er)
{
    ui->setupUi(this);

    ui->send_lineEdit->setText(msg);
    ui->send_lineEdit->setReadOnly(true);
    updateTimeLabel();
}

send_er::~send_er()
{
    delete ui;
}
void send_er::updateTimeLabel()
{
  QTime currentime=QTime::currentTime();
  QString timestring=currentime.toString("hh.mm.ss");
  ui->send_label->setText(timestring);
}
