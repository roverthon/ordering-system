#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTcpSocket>

#include <QWidget>
#include <QDebug>
#include <chat_space.h>
#include<xuanzerenshu_dialog.h>
#include<QTimer>
#include<QTime>


QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class chat_space;
class xuanzerenshu_Dialog;
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
     QTcpSocket *tcpsocket;
signals:
    void sendTimeupdate();


private slots:

    void on_denglu_button_clicked();
    void updateAlltimes();
    void on_newmsgready();
private:
    Ui::MainWindow *ui;
    chat_space * chat_space_t;
    xuanzerenshu_Dialog * xuanzerenshu;
    QTimer * timer;
    QTimer *timersec;

};
#endif // MAINWINDOW_H
