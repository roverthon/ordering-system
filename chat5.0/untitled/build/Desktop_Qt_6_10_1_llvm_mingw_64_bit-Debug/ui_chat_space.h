/********************************************************************************
** Form generated from reading UI file 'chat_space.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHAT_SPACE_H
#define UI_CHAT_SPACE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_chat_space
{
public:
    QGridLayout *gridLayout_3;
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QListWidget *msg_widget;
    QVBoxLayout *verticalLayout;
    QTextEdit *textEdit;
    QPushButton *fasongjian;
    QVBoxLayout *verticalLayout_2;
    QLabel *touxiangkuang;
    QPushButton *duihuajiemian;
    QPushButton *haoyou;
    QPushButton *qihuanzhanghao;

    void setupUi(QDialog *chat_space)
    {
        if (chat_space->objectName().isEmpty())
            chat_space->setObjectName("chat_space");
        chat_space->resize(712, 506);
        chat_space->setSizeGripEnabled(true);
        gridLayout_3 = new QGridLayout(chat_space);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        msg_widget = new QListWidget(chat_space);
        msg_widget->setObjectName("msg_widget");
        msg_widget->setMinimumSize(QSize(600, 200));
        msg_widget->setMaximumSize(QSize(16000, 16000));

        gridLayout->addWidget(msg_widget, 0, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        textEdit = new QTextEdit(chat_space);
        textEdit->setObjectName("textEdit");
        textEdit->setMinimumSize(QSize(600, 50));
        textEdit->setMaximumSize(QSize(16000, 300));

        verticalLayout->addWidget(textEdit);

        fasongjian = new QPushButton(chat_space);
        fasongjian->setObjectName("fasongjian");
        fasongjian->setMinimumSize(QSize(600, 80));

        verticalLayout->addWidget(fasongjian);


        gridLayout->addLayout(verticalLayout, 1, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        touxiangkuang = new QLabel(chat_space);
        touxiangkuang->setObjectName("touxiangkuang");
        touxiangkuang->setMaximumSize(QSize(100, 100));
        touxiangkuang->setStyleSheet(QString::fromUtf8("border-image: url(:/new/prefix1/qita/guke.png) 0 0 0 0 stretch stretch;\n"
"    border-width: 0;\n"
""));

        verticalLayout_2->addWidget(touxiangkuang);

        duihuajiemian = new QPushButton(chat_space);
        duihuajiemian->setObjectName("duihuajiemian");
        duihuajiemian->setMinimumSize(QSize(0, 31));
        duihuajiemian->setMaximumSize(QSize(100, 80));

        verticalLayout_2->addWidget(duihuajiemian);

        haoyou = new QPushButton(chat_space);
        haoyou->setObjectName("haoyou");
        haoyou->setMinimumSize(QSize(0, 31));
        haoyou->setMaximumSize(QSize(100, 80));

        verticalLayout_2->addWidget(haoyou);

        qihuanzhanghao = new QPushButton(chat_space);
        qihuanzhanghao->setObjectName("qihuanzhanghao");
        qihuanzhanghao->setMinimumSize(QSize(0, 31));
        qihuanzhanghao->setMaximumSize(QSize(100, 80));

        verticalLayout_2->addWidget(qihuanzhanghao);


        gridLayout_2->addLayout(verticalLayout_2, 0, 1, 1, 1);


        gridLayout_3->addLayout(gridLayout_2, 0, 0, 1, 1);


        retranslateUi(chat_space);

        QMetaObject::connectSlotsByName(chat_space);
    } // setupUi

    void retranslateUi(QDialog *chat_space)
    {
        chat_space->setWindowTitle(QCoreApplication::translate("chat_space", "Dialog", nullptr));
        fasongjian->setText(QCoreApplication::translate("chat_space", "\345\217\221\351\200\201", nullptr));
        touxiangkuang->setText(QString());
        duihuajiemian->setText(QCoreApplication::translate("chat_space", "\345\257\271\350\257\235", nullptr));
        haoyou->setText(QCoreApplication::translate("chat_space", "\350\217\234\345\223\201\351\200\211\346\213\251", nullptr));
        qihuanzhanghao->setText(QCoreApplication::translate("chat_space", "\345\217\226\346\266\210\347\202\271\351\244\220", nullptr));
    } // retranslateUi

};

namespace Ui {
    class chat_space: public Ui_chat_space {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHAT_SPACE_H
