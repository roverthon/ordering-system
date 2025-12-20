/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *touxiang_label;
    QLineEdit *zhanghao_edit;
    QLineEdit *mima_edit;
    QPushButton *zhuce_button;
    QPushButton *denglu_button;
    QFrame *line;
    QFrame *line_2;
    QFrame *line_3;
    QFrame *line_4;
    QFrame *line_5;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(800, 600);
        MainWindow->setMinimumSize(QSize(800, 0));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        touxiang_label = new QLabel(centralwidget);
        touxiang_label->setObjectName(QString::fromUtf8("touxiang_label"));
        touxiang_label->setGeometry(QRect(210, 20, 131, 101));
        touxiang_label->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 170, 100);"));
        touxiang_label->setTextFormat(Qt::RichText);
        touxiang_label->setAlignment(Qt::AlignCenter);
        touxiang_label->setIndent(0);
        touxiang_label->setTextInteractionFlags(Qt::LinksAccessibleByMouse|Qt::TextEditable);
        zhanghao_edit = new QLineEdit(centralwidget);
        zhanghao_edit->setObjectName(QString::fromUtf8("zhanghao_edit"));
        zhanghao_edit->setGeometry(QRect(260, 160, 281, 61));
        mima_edit = new QLineEdit(centralwidget);
        mima_edit->setObjectName(QString::fromUtf8("mima_edit"));
        mima_edit->setGeometry(QRect(260, 280, 281, 61));
        zhuce_button = new QPushButton(centralwidget);
        zhuce_button->setObjectName(QString::fromUtf8("zhuce_button"));
        zhuce_button->setGeometry(QRect(460, 400, 131, 51));
        zhuce_button->setIconSize(QSize(100, 50));
        denglu_button = new QPushButton(centralwidget);
        denglu_button->setObjectName(QString::fromUtf8("denglu_button"));
        denglu_button->setGeometry(QRect(210, 400, 131, 51));
        denglu_button->setIconSize(QSize(100, 50));
        line = new QFrame(centralwidget);
        line->setObjectName(QString::fromUtf8("line"));
        line->setGeometry(QRect(200, 20, 20, 431));
        line->setFrameShape(QFrame::VLine);
        line->setFrameShadow(QFrame::Sunken);
        line_2 = new QFrame(centralwidget);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setGeometry(QRect(580, 20, 20, 431));
        line_2->setFrameShape(QFrame::VLine);
        line_2->setFrameShadow(QFrame::Sunken);
        line_3 = new QFrame(centralwidget);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        line_3->setGeometry(QRect(210, 10, 381, 20));
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);
        line_4 = new QFrame(centralwidget);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        line_4->setGeometry(QRect(210, 440, 381, 20));
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);
        line_5 = new QFrame(centralwidget);
        line_5->setObjectName(QString::fromUtf8("line_5"));
        line_5->setGeometry(QRect(210, 390, 381, 20));
        line_5->setFrameShape(QFrame::HLine);
        line_5->setFrameShadow(QFrame::Sunken);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        touxiang_label->setText(QCoreApplication::translate("MainWindow", "touxiang", nullptr));
        zhanghao_edit->setText(QCoreApplication::translate("MainWindow", "\350\264\246\345\217\267", nullptr));
        mima_edit->setText(QCoreApplication::translate("MainWindow", "\345\257\206\347\240\201", nullptr));
        zhuce_button->setText(QCoreApplication::translate("MainWindow", "\346\263\250\345\206\214", nullptr));
        denglu_button->setText(QCoreApplication::translate("MainWindow", "\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
