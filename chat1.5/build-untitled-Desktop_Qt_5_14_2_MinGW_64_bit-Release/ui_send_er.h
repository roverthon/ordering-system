/********************************************************************************
** Form generated from reading UI file 'send_er.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SEND_ER_H
#define UI_SEND_ER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_send_er
{
public:
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QLabel *send_label;
    QLineEdit *send_lineEdit;
    QLabel *touxiang_label;

    void setupUi(QDialog *send_er)
    {
        if (send_er->objectName().isEmpty())
            send_er->setObjectName(QString::fromUtf8("send_er"));
        send_er->resize(190, 62);
        send_er->setMaximumSize(QSize(16777215, 200));
        gridLayout_2 = new QGridLayout(send_er);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        send_label = new QLabel(send_er);
        send_label->setObjectName(QString::fromUtf8("send_label"));
        send_label->setSizeIncrement(QSize(100, 80));
        send_label->setBaseSize(QSize(100, 80));
        send_label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(send_label);

        send_lineEdit = new QLineEdit(send_er);
        send_lineEdit->setObjectName(QString::fromUtf8("send_lineEdit"));
        send_lineEdit->setSizeIncrement(QSize(100, 100));
        send_lineEdit->setBaseSize(QSize(100, 100));

        verticalLayout->addWidget(send_lineEdit);


        gridLayout->addLayout(verticalLayout, 0, 0, 1, 1);

        touxiang_label = new QLabel(send_er);
        touxiang_label->setObjectName(QString::fromUtf8("touxiang_label"));
        touxiang_label->setMaximumSize(QSize(190, 190));
        touxiang_label->setSizeIncrement(QSize(100, 100));
        touxiang_label->setBaseSize(QSize(100, 100));
        touxiang_label->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 170, 127);"));

        gridLayout->addWidget(touxiang_label, 0, 1, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);


        retranslateUi(send_er);

        QMetaObject::connectSlotsByName(send_er);
    } // setupUi

    void retranslateUi(QDialog *send_er)
    {
        send_er->setWindowTitle(QCoreApplication::translate("send_er", "Dialog", nullptr));
        send_label->setText(QCoreApplication::translate("send_er", "TextLabel", nullptr));
        touxiang_label->setText(QCoreApplication::translate("send_er", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class send_er: public Ui_send_er {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SEND_ER_H
