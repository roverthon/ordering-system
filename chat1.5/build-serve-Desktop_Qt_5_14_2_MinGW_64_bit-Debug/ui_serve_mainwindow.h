/********************************************************************************
** Form generated from reading UI file 'serve_mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SERVE_MAINWINDOW_H
#define UI_SERVE_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_serve_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_2;
    QListWidget *frends_widget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *server_button;
    QSpacerItem *horizontalSpacer_2;
    QGroupBox *groupBox;
    QGridLayout *gridLayout;
    QListWidget *msg_serve_widget;
    QMenuBar *menubar;
    QMenu *menu;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *serve_MainWindow)
    {
        if (serve_MainWindow->objectName().isEmpty())
            serve_MainWindow->setObjectName(QString::fromUtf8("serve_MainWindow"));
        serve_MainWindow->resize(630, 641);
        centralwidget = new QWidget(serve_MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        widget = new QWidget(centralwidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(10, 10, 546, 573));
        horizontalLayout_2 = new QHBoxLayout(widget);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        frends_widget = new QListWidget(widget);
        frends_widget->setObjectName(QString::fromUtf8("frends_widget"));
        frends_widget->setMinimumSize(QSize(120, 520));
        frends_widget->setMaximumSize(QSize(1200, 5200));
        frends_widget->setBaseSize(QSize(0, 0));

        horizontalLayout_2->addWidget(frends_widget);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(80, 40, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        server_button = new QPushButton(widget);
        server_button->setObjectName(QString::fromUtf8("server_button"));
        server_button->setMinimumSize(QSize(80, 40));
        server_button->setMaximumSize(QSize(8000, 400));

        horizontalLayout->addWidget(server_button);

        horizontalSpacer_2 = new QSpacerItem(80, 40, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout);

        groupBox = new QGroupBox(widget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setMinimumSize(QSize(240, 480));
        groupBox->setMaximumSize(QSize(2400, 4800));
        groupBox->setSizeIncrement(QSize(0, 0));
        gridLayout = new QGridLayout(groupBox);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        msg_serve_widget = new QListWidget(groupBox);
        msg_serve_widget->setObjectName(QString::fromUtf8("msg_serve_widget"));
        msg_serve_widget->setMinimumSize(QSize(240, 480));
        msg_serve_widget->setMaximumSize(QSize(2400, 4800));
        msg_serve_widget->setSizeIncrement(QSize(0, 0));

        gridLayout->addWidget(msg_serve_widget, 0, 0, 1, 1);


        verticalLayout->addWidget(groupBox);


        horizontalLayout_2->addLayout(verticalLayout);

        serve_MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(serve_MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 630, 21));
        menu = new QMenu(menubar);
        menu->setObjectName(QString::fromUtf8("menu"));
        serve_MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(serve_MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        serve_MainWindow->setStatusBar(statusbar);

        menubar->addAction(menu->menuAction());

        retranslateUi(serve_MainWindow);

        QMetaObject::connectSlotsByName(serve_MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *serve_MainWindow)
    {
        serve_MainWindow->setWindowTitle(QCoreApplication::translate("serve_MainWindow", "serve_MainWindow", nullptr));
        server_button->setText(QCoreApplication::translate("serve_MainWindow", "\345\220\257\345\212\250\346\234\215\345\212\241\345\231\250", nullptr));
        groupBox->setTitle(QCoreApplication::translate("serve_MainWindow", "\344\277\241\346\201\257\346\241\206", nullptr));
        menu->setTitle(QCoreApplication::translate("serve_MainWindow", "\346\234\215\345\212\241\345\231\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class serve_MainWindow: public Ui_serve_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SERVE_MAINWINDOW_H
