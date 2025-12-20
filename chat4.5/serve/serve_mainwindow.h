#ifndef SERVE_MAINWINDOW_H
#define SERVE_MAINWINDOW_H

#include <QMainWindow>
#include <QTcpServer>
#include <QList>
#include <QTcpSocket>

QT_BEGIN_NAMESPACE
namespace Ui { class serve_MainWindow; }
QT_END_NAMESPACE

class serve_MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    serve_MainWindow(QWidget *parent = nullptr);
    ~serve_MainWindow();

private slots:
    void on_server_button_clicked();
    void on_newclientconnect();
    void on_newmsgready();

    void on_frends_widget_currentRowChanged(int currentRow);

    void on_send_button_clicked();

    void on_send_kuaijie_clicked();

private:
    Ui::serve_MainWindow *ui;
    QTcpServer *tcpserve;
    QList<QTcpSocket*> userlist;
    int currindex;
    QTcpSocket *tcpsocket;
};
#endif // SERVE_MAINWINDOW_H
