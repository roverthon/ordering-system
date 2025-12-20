/********************************************************************************
** Form generated from reading UI file 'rec_er.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REC_ER_H
#define UI_REC_ER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_rec_er
{
public:
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QLabel *touxiang_rec;
    QVBoxLayout *verticalLayout;
    QLabel *shijain_label;
    QLineEdit *xiaoxi_plineEdit;

    void setupUi(QDialog *rec_er)
    {
        if (rec_er->objectName().isEmpty())
            rec_er->setObjectName(QString::fromUtf8("rec_er"));
        rec_er->resize(346, 278);
        widget = new QWidget(rec_er);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(41, 91, 142, 44));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        touxiang_rec = new QLabel(widget);
        touxiang_rec->setObjectName(QString::fromUtf8("touxiang_rec"));
        touxiang_rec->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 170, 127);"));
        touxiang_rec->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(touxiang_rec);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        shijain_label = new QLabel(widget);
        shijain_label->setObjectName(QString::fromUtf8("shijain_label"));

        verticalLayout->addWidget(shijain_label);

        xiaoxi_plineEdit = new QLineEdit(widget);
        xiaoxi_plineEdit->setObjectName(QString::fromUtf8("xiaoxi_plineEdit"));

        verticalLayout->addWidget(xiaoxi_plineEdit);


        horizontalLayout->addLayout(verticalLayout);


        retranslateUi(rec_er);

        QMetaObject::connectSlotsByName(rec_er);
    } // setupUi

    void retranslateUi(QDialog *rec_er)
    {
        rec_er->setWindowTitle(QCoreApplication::translate("rec_er", "Dialog", nullptr));
        touxiang_rec->setText(QCoreApplication::translate("rec_er", "\345\244\264\345\203\217", nullptr));
        shijain_label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class rec_er: public Ui_rec_er {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REC_ER_H
