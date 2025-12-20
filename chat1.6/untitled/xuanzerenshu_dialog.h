#ifndef XUANZERENSHU_DIALOG_H
#define XUANZERENSHU_DIALOG_H

#include <QDialog>
#include "chat_space.h"
namespace Ui {
class xuanzerenshu_Dialog;
}
class MainWindow;
class xuanzerenshu_Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit xuanzerenshu_Dialog(QWidget *parent = nullptr);
    ~xuanzerenshu_Dialog();

private slots:
    void on_quedingrenshu_button_clicked();

    void on_qvxiao_button_clicked();

private:
    Ui::xuanzerenshu_Dialog *ui;
    chat_space *chat_space_t;
};

#endif // XUANZERENSHU_DIALOG_H
