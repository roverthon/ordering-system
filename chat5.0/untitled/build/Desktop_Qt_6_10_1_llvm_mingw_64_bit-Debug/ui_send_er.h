/********************************************************************************
** Form generated from reading UI file 'send_er.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SEND_ER_H
#define UI_SEND_ER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_send_er
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QLabel *send_label;
    QLineEdit *send_lineEdit;
    QLabel *touxiang_label;

    void setupUi(QDialog *send_er)
    {
        if (send_er->objectName().isEmpty())
            send_er->setObjectName("send_er");
        send_er->resize(400, 81);
        send_er->setMinimumSize(QSize(400, 70));
        send_er->setMaximumSize(QSize(16000, 400));
        gridLayout = new QGridLayout(send_er);
        gridLayout->setObjectName("gridLayout");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(208, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        send_label = new QLabel(send_er);
        send_label->setObjectName("send_label");
        send_label->setMinimumSize(QSize(100, 30));
        send_label->setMaximumSize(QSize(100, 30));
        send_label->setLayoutDirection(Qt::LeftToRight);
        send_label->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        horizontalLayout->addWidget(send_label);


        verticalLayout->addLayout(horizontalLayout);

        send_lineEdit = new QLineEdit(send_er);
        send_lineEdit->setObjectName("send_lineEdit");
        send_lineEdit->setMinimumSize(QSize(300, 40));
        send_lineEdit->setMaximumSize(QSize(16000, 40));
        send_lineEdit->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        verticalLayout->addWidget(send_lineEdit);


        horizontalLayout_3->addLayout(verticalLayout);

        touxiang_label = new QLabel(send_er);
        touxiang_label->setObjectName("touxiang_label");
        touxiang_label->setMinimumSize(QSize(50, 50));
        touxiang_label->setMaximumSize(QSize(50, 50));
        touxiang_label->setStyleSheet(QString::fromUtf8("\n"
"border-image: url(:/new/prefix1/qita/guke.png) 0 0 0 0 stretch stretch;\n"
"    border-width: 0;"));

        horizontalLayout_3->addWidget(touxiang_label);


        gridLayout->addLayout(horizontalLayout_3, 0, 0, 1, 1);


        retranslateUi(send_er);

        QMetaObject::connectSlotsByName(send_er);
    } // setupUi

    void retranslateUi(QDialog *send_er)
    {
        send_er->setWindowTitle(QCoreApplication::translate("send_er", "Dialog", nullptr));
        send_label->setText(QCoreApplication::translate("send_er", "TextLabel", nullptr));
        touxiang_label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class send_er: public Ui_send_er {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SEND_ER_H
