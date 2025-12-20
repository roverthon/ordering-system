#ifndef CAIPING_DIALOG_H
#define CAIPING_DIALOG_H

#include <QDialog>

namespace Ui {
class caiping_Dialog;
}

class caiping_Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit caiping_Dialog(QWidget *parent = nullptr);
    ~caiping_Dialog();

private:
    Ui::caiping_Dialog *ui;
};

#endif // CAIPING_DIALOG_H
