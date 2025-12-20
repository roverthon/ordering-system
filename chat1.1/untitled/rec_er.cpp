#include "rec_er.h"
#include "ui_rec_er.h"
#include<QTime>
rec_er::rec_er(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::rec_er)
{
    ui->setupUi(this);
    updateTimeLabel();
}

rec_er::~rec_er()
{
    delete ui;
}


void rec_er::updateTimeLabel()
{
  QTime currentime=QTime::currentTime();
  QString timestring=currentime.toString("hh.mm.ss");
  ui->shijain_label->setText(timestring);

}
