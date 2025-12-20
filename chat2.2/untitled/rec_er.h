#ifndef REC_ER_H
#define REC_ER_H

#include <QDialog>
#include<QtDebug>
namespace Ui {
class rec_er;
}

class rec_er : public QDialog
{
    Q_OBJECT

public:
    explicit rec_er(QString msg,QWidget *parent = nullptr);
    ~rec_er();
public slots:
   void updateTimeLabel();

private:
    Ui::rec_er *ui;
};

#endif // REC_ER_H
