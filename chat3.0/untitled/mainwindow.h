#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTcpSocket>

#include <QWidget>
#include <QDebug>
#include <chat_space.h>
#include<xuanzerenshu_dialog.h>
#include<caipingxuanze.h>
#include<QTimer>
#include<QTime>
#include"network_protocol.h"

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
     //兄弟界面切换
      void showChatSpace();
     chat_space* getChatSpace() { return chat_space_t; }
     void showxuanzerenshu();
    chat_space* getxuanzerenshu() { return chat_space_t; }
    void showcaipingxuanze();
   chat_space* getcaipingxuanze() { return chat_space_t; }
signals:
    void sendTimeupdate();

private slots:

    void on_denglu_button_clicked();
    void updateAlltimes();
    void on_newmsgready();
private:
    Ui::MainWindow *ui;
    chat_space * chat_space_t;
    xuanzerenshu_Dialog * xuanzerenshu_t;
    caipingxuanze *caipingxuanze_t;
    QTimer * timer;
    QTimer *timersec;
    void hideAllWindows();
};




#endif // MAINWINDOW_H
