/********************************************************************************
** Form generated from reading UI file 'rec_er.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REC_ER_H
#define UI_REC_ER_H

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

class Ui_rec_er
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout_2;
    QLabel *touxiang_rec;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *shijain_label;
    QSpacerItem *horizontalSpacer;
    QLineEdit *xiaoxi_plineEdit;

    void setupUi(QDialog *rec_er)
    {
        if (rec_er->objectName().isEmpty())
            rec_er->setObjectName("rec_er");
        rec_er->resize(479, 100);
        gridLayout = new QGridLayout(rec_er);
        gridLayout->setObjectName("gridLayout");
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        touxiang_rec = new QLabel(rec_er);
        touxiang_rec->setObjectName("touxiang_rec");
        touxiang_rec->setMinimumSize(QSize(50, 50));
        touxiang_rec->setMaximumSize(QSize(50, 50));
        touxiang_rec->setStyleSheet(QString::fromUtf8("\n"
"border-image: url(:/new/prefix1/qita/logo.png) 0 0 0 0 stretch stretch;\n"
"    border-width: 0;"));
        touxiang_rec->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(touxiang_rec);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        shijain_label = new QLabel(rec_er);
        shijain_label->setObjectName("shijain_label");
        shijain_label->setMinimumSize(QSize(100, 30));
        shijain_label->setMaximumSize(QSize(100, 30));

        horizontalLayout->addWidget(shijain_label);

        horizontalSpacer = new QSpacerItem(168, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        xiaoxi_plineEdit = new QLineEdit(rec_er);
        xiaoxi_plineEdit->setObjectName("xiaoxi_plineEdit");
        xiaoxi_plineEdit->setMinimumSize(QSize(300, 40));
        xiaoxi_plineEdit->setMaximumSize(QSize(16000, 40));
        xiaoxi_plineEdit->setLayoutDirection(Qt::LeftToRight);

        verticalLayout->addWidget(xiaoxi_plineEdit);


        horizontalLayout_2->addLayout(verticalLayout);


        gridLayout->addLayout(horizontalLayout_2, 0, 0, 1, 1);


        retranslateUi(rec_er);

        QMetaObject::connectSlotsByName(rec_er);
    } // setupUi

    void retranslateUi(QDialog *rec_er)
    {
        rec_er->setWindowTitle(QCoreApplication::translate("rec_er", "Dialog", nullptr));
        touxiang_rec->setText(QString());
        shijain_label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class rec_er: public Ui_rec_er {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REC_ER_H
