/********************************************************************************
** Form generated from reading UI file 'xuanzerenshu_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_XUANZERENSHU_DIALOG_H
#define UI_XUANZERENSHU_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_xuanzerenshu_Dialog
{
public:
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *button_1;
    QPushButton *button_2;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *button_3;
    QPushButton *button_4;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *button_5;
    QPushButton *button_6;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *button7;
    QPushButton *button_8;
    QVBoxLayout *verticalLayout_2;
    QPushButton *qvxiao_button;
    QPushButton *quedingrenshu_button;

    void setupUi(QDialog *xuanzerenshu_Dialog)
    {
        if (xuanzerenshu_Dialog->objectName().isEmpty())
            xuanzerenshu_Dialog->setObjectName("xuanzerenshu_Dialog");
        xuanzerenshu_Dialog->resize(698, 455);
        gridLayout_2 = new QGridLayout(xuanzerenshu_Dialog);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        button_1 = new QPushButton(xuanzerenshu_Dialog);
        button_1->setObjectName("button_1");
        button_1->setMinimumSize(QSize(200, 100));

        horizontalLayout->addWidget(button_1);

        button_2 = new QPushButton(xuanzerenshu_Dialog);
        button_2->setObjectName("button_2");
        button_2->setMinimumSize(QSize(200, 100));

        horizontalLayout->addWidget(button_2);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        button_3 = new QPushButton(xuanzerenshu_Dialog);
        button_3->setObjectName("button_3");
        button_3->setMinimumSize(QSize(200, 100));

        horizontalLayout_2->addWidget(button_3);

        button_4 = new QPushButton(xuanzerenshu_Dialog);
        button_4->setObjectName("button_4");
        button_4->setMinimumSize(QSize(200, 100));

        horizontalLayout_2->addWidget(button_4);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        button_5 = new QPushButton(xuanzerenshu_Dialog);
        button_5->setObjectName("button_5");
        button_5->setMinimumSize(QSize(200, 100));

        horizontalLayout_3->addWidget(button_5);

        button_6 = new QPushButton(xuanzerenshu_Dialog);
        button_6->setObjectName("button_6");
        button_6->setMinimumSize(QSize(200, 100));

        horizontalLayout_3->addWidget(button_6);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        button7 = new QPushButton(xuanzerenshu_Dialog);
        button7->setObjectName("button7");
        button7->setMinimumSize(QSize(200, 100));

        horizontalLayout_4->addWidget(button7);

        button_8 = new QPushButton(xuanzerenshu_Dialog);
        button_8->setObjectName("button_8");
        button_8->setMinimumSize(QSize(200, 100));

        horizontalLayout_4->addWidget(button_8);


        verticalLayout->addLayout(horizontalLayout_4);


        gridLayout->addLayout(verticalLayout, 0, 0, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        qvxiao_button = new QPushButton(xuanzerenshu_Dialog);
        qvxiao_button->setObjectName("qvxiao_button");
        qvxiao_button->setMinimumSize(QSize(250, 200));

        verticalLayout_2->addWidget(qvxiao_button);

        quedingrenshu_button = new QPushButton(xuanzerenshu_Dialog);
        quedingrenshu_button->setObjectName("quedingrenshu_button");
        quedingrenshu_button->setMinimumSize(QSize(250, 200));

        verticalLayout_2->addWidget(quedingrenshu_button);


        gridLayout->addLayout(verticalLayout_2, 0, 1, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);


        retranslateUi(xuanzerenshu_Dialog);

        QMetaObject::connectSlotsByName(xuanzerenshu_Dialog);
    } // setupUi

    void retranslateUi(QDialog *xuanzerenshu_Dialog)
    {
        xuanzerenshu_Dialog->setWindowTitle(QCoreApplication::translate("xuanzerenshu_Dialog", "Dialog", nullptr));
        button_1->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "1\344\272\272", nullptr));
        button_2->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "2\344\272\272", nullptr));
        button_3->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "3\344\272\272", nullptr));
        button_4->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "4\344\272\272", nullptr));
        button_5->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "5\344\272\272", nullptr));
        button_6->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "6\344\272\272", nullptr));
        button7->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "7\344\272\272", nullptr));
        button_8->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "8\344\272\272", nullptr));
        qvxiao_button->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "\345\217\226\346\266\210", nullptr));
        quedingrenshu_button->setText(QCoreApplication::translate("xuanzerenshu_Dialog", "\347\241\256\345\256\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class xuanzerenshu_Dialog: public Ui_xuanzerenshu_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_XUANZERENSHU_DIALOG_H
