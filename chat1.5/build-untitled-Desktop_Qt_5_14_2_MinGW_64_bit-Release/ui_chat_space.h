/********************************************************************************
** Form generated from reading UI file 'chat_space.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHAT_SPACE_H
#define UI_CHAT_SPACE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_chat_space
{
public:
    QGridLayout *gridLayout_4;
    QGridLayout *gridLayout_3;
    QVBoxLayout *verticalLayout_2;
    QLabel *touxiangkuang;
    QPushButton *duihuajiemian;
    QPushButton *haoyou;
    QPushButton *shituanniu;
    QPushButton *qihuanzhanghao;
    QGridLayout *gridLayout_2;
    QListWidget *liebiao_widget;
    QGridLayout *gridLayout;
    QListWidget *msg_widget;
    QVBoxLayout *verticalLayout;
    QTextEdit *textEdit;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *lineEdit;
    QHBoxLayout *horizontalLayout;
    QPushButton *chazhao;
    QPushButton *fasongjian;

    void setupUi(QDialog *chat_space)
    {
        if (chat_space->objectName().isEmpty())
            chat_space->setObjectName(QString::fromUtf8("chat_space"));
        chat_space->resize(464, 280);
        chat_space->setSizeGripEnabled(true);
        gridLayout_4 = new QGridLayout(chat_space);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        touxiangkuang = new QLabel(chat_space);
        touxiangkuang->setObjectName(QString::fromUtf8("touxiangkuang"));
        touxiangkuang->setMaximumSize(QSize(100, 100));
        touxiangkuang->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 170, 127);"));

        verticalLayout_2->addWidget(touxiangkuang);

        duihuajiemian = new QPushButton(chat_space);
        duihuajiemian->setObjectName(QString::fromUtf8("duihuajiemian"));
        duihuajiemian->setMinimumSize(QSize(0, 31));
        duihuajiemian->setMaximumSize(QSize(100, 100));

        verticalLayout_2->addWidget(duihuajiemian);

        haoyou = new QPushButton(chat_space);
        haoyou->setObjectName(QString::fromUtf8("haoyou"));
        haoyou->setMinimumSize(QSize(0, 31));
        haoyou->setMaximumSize(QSize(100, 100));

        verticalLayout_2->addWidget(haoyou);

        shituanniu = new QPushButton(chat_space);
        shituanniu->setObjectName(QString::fromUtf8("shituanniu"));
        shituanniu->setMinimumSize(QSize(0, 31));
        shituanniu->setMaximumSize(QSize(100, 100));

        verticalLayout_2->addWidget(shituanniu);

        qihuanzhanghao = new QPushButton(chat_space);
        qihuanzhanghao->setObjectName(QString::fromUtf8("qihuanzhanghao"));
        qihuanzhanghao->setMinimumSize(QSize(0, 31));
        qihuanzhanghao->setMaximumSize(QSize(100, 100));

        verticalLayout_2->addWidget(qihuanzhanghao);


        gridLayout_3->addLayout(verticalLayout_2, 0, 0, 1, 1);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        liebiao_widget = new QListWidget(chat_space);
        liebiao_widget->setObjectName(QString::fromUtf8("liebiao_widget"));
        liebiao_widget->setMaximumSize(QSize(100, 16777215));

        gridLayout_2->addWidget(liebiao_widget, 0, 0, 1, 1);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        msg_widget = new QListWidget(chat_space);
        msg_widget->setObjectName(QString::fromUtf8("msg_widget"));
        msg_widget->setMaximumSize(QSize(400, 16777215));

        gridLayout->addWidget(msg_widget, 0, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        textEdit = new QTextEdit(chat_space);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setMinimumSize(QSize(0, 41));
        textEdit->setMaximumSize(QSize(400, 30));

        verticalLayout->addWidget(textEdit);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        lineEdit = new QLineEdit(chat_space);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));

        horizontalLayout_2->addWidget(lineEdit);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        chazhao = new QPushButton(chat_space);
        chazhao->setObjectName(QString::fromUtf8("chazhao"));

        horizontalLayout->addWidget(chazhao);

        fasongjian = new QPushButton(chat_space);
        fasongjian->setObjectName(QString::fromUtf8("fasongjian"));

        horizontalLayout->addWidget(fasongjian);


        horizontalLayout_2->addLayout(horizontalLayout);


        verticalLayout->addLayout(horizontalLayout_2);


        gridLayout->addLayout(verticalLayout, 1, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 1, 1, 1);


        gridLayout_3->addLayout(gridLayout_2, 0, 1, 1, 1);


        gridLayout_4->addLayout(gridLayout_3, 0, 0, 1, 1);


        retranslateUi(chat_space);

        QMetaObject::connectSlotsByName(chat_space);
    } // setupUi

    void retranslateUi(QDialog *chat_space)
    {
        chat_space->setWindowTitle(QCoreApplication::translate("chat_space", "Dialog", nullptr));
        touxiangkuang->setText(QCoreApplication::translate("chat_space", "TextLabel", nullptr));
        duihuajiemian->setText(QCoreApplication::translate("chat_space", "\345\257\271\350\257\235", nullptr));
        haoyou->setText(QCoreApplication::translate("chat_space", "\345\245\275\345\217\213", nullptr));
        shituanniu->setText(QCoreApplication::translate("chat_space", "\350\257\206\345\233\276", nullptr));
        qihuanzhanghao->setText(QCoreApplication::translate("chat_space", "\345\210\207\346\215\242\350\264\246\345\217\267", nullptr));
        chazhao->setText(QCoreApplication::translate("chat_space", "\346\237\245\346\211\276", nullptr));
        fasongjian->setText(QCoreApplication::translate("chat_space", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class chat_space: public Ui_chat_space {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHAT_SPACE_H
