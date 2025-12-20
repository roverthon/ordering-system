#include "caiping_dialog.h"
#include "ui_caiping_dialog.h"

caiping_Dialog::caiping_Dialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::caiping_Dialog)
{
    ui->setupUi(this);
}

caiping_Dialog::~caiping_Dialog()
{
    delete ui;
}
