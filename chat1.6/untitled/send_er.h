#ifndef SEND_ER_H
#define SEND_ER_H

#include <QDialog>
namespace Ui {
class send_er;
}

class send_er : public QDialog
{
    Q_OBJECT

public:
    explicit send_er(QString msg,QWidget *parent = nullptr);
    ~send_er();
public slots:
   void updateTimeLabel();
private:
    Ui::send_er *ui;
};

#endif // SEND_ER_H
