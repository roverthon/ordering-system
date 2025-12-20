/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_2;
    QLabel *touxiang_label;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *verticalSpacer_2;
    QLineEdit *zhanghao_edit;
    QPushButton *denglu_button;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(863, 428);
        MainWindow->setMinimumSize(QSize(200, 0));
        MainWindow->setMaximumSize(QSize(16000, 16000));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer_2 = new QSpacerItem(150, 150, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        touxiang_label = new QLabel(centralwidget);
        touxiang_label->setObjectName("touxiang_label");
        touxiang_label->setMinimumSize(QSize(200, 200));
        touxiang_label->setMaximumSize(QSize(16000, 16000));
        touxiang_label->setStyleSheet(QString::fromUtf8("border-image: url(:/new/prefix1/qita/logo.png) 0 0 0 0 stretch stretch;\n"
"    border-width: 0;"));
        touxiang_label->setTextFormat(Qt::RichText);
        touxiang_label->setAlignment(Qt::AlignCenter);
        touxiang_label->setIndent(0);
        touxiang_label->setTextInteractionFlags(Qt::LinksAccessibleByMouse|Qt::TextEditable);

        horizontalLayout->addWidget(touxiang_label);

        horizontalSpacer = new QSpacerItem(150, 150, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer_2 = new QSpacerItem(498, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);


        verticalLayout_2->addLayout(verticalLayout);

        zhanghao_edit = new QLineEdit(centralwidget);
        zhanghao_edit->setObjectName("zhanghao_edit");
        zhanghao_edit->setMinimumSize(QSize(400, 100));
        zhanghao_edit->setMaximumSize(QSize(16000, 400));
        zhanghao_edit->setInputMethodHints(Qt::ImhNone);
        zhanghao_edit->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(zhanghao_edit);


        horizontalLayout_2->addLayout(verticalLayout_2);

        denglu_button = new QPushButton(centralwidget);
        denglu_button->setObjectName("denglu_button");
        denglu_button->setMinimumSize(QSize(300, 300));
        denglu_button->setIconSize(QSize(100, 50));

        horizontalLayout_2->addWidget(denglu_button);


        gridLayout->addLayout(horizontalLayout_2, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 863, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        touxiang_label->setText(QString());
        zhanghao_edit->setText(QCoreApplication::translate("MainWindow", "\346\254\242\350\277\216\345\205\211\344\270\264", nullptr));
        denglu_button->setText(QCoreApplication::translate("MainWindow", "\345\274\200\345\247\213", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
