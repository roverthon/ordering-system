#ifndef CAIPINGXUANZE_H
#define CAIPINGXUANZE_H

#include <QDialog>
namespace Ui {
class caipingxuanze;
}
class chat_space;
class caipingxuanze : public QDialog
{
    Q_OBJECT

public:
    explicit caipingxuanze(QWidget *parent = nullptr);
    ~caipingxuanze();

private slots:
    void on_duihuajiemian_clicked();

    void on_qihuanzhanghao_clicked();

private:
    Ui::caipingxuanze *ui;
    //chat_space * chat_space_t;

};

#endif // CAIPINGXUANZE_H
