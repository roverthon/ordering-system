/********************************************************************************
** Form generated from reading UI file 'caiping_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CAIPING_DIALOG_H
#define UI_CAIPING_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_caiping_Dialog
{
public:
    QGridLayout *gridLayout;
    QLabel *caishitupian;
    QLineEdit *caiming;
    QLineEdit *caishuliang;
    QPushButton *zengjia;
    QLineEdit *danjia;
    QPushButton *jianshao;

    void setupUi(QDialog *caiping_Dialog)
    {
        if (caiping_Dialog->objectName().isEmpty())
            caiping_Dialog->setObjectName("caiping_Dialog");
        caiping_Dialog->resize(377, 74);
        caiping_Dialog->setMaximumSize(QSize(16777215, 16777215));
        gridLayout = new QGridLayout(caiping_Dialog);
        gridLayout->setObjectName("gridLayout");
        caishitupian = new QLabel(caiping_Dialog);
        caishitupian->setObjectName("caishitupian");
        caishitupian->setMinimumSize(QSize(50, 50));
        caishitupian->setMaximumSize(QSize(50, 50));
        caishitupian->setStyleSheet(QString::fromUtf8(""));
        caishitupian->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(caishitupian, 0, 0, 2, 1);

        caiming = new QLineEdit(caiping_Dialog);
        caiming->setObjectName("caiming");
        caiming->setMinimumSize(QSize(25, 25));
        caiming->setMaximumSize(QSize(16000, 40));
        caiming->setLayoutDirection(Qt::LeftToRight);
        caiming->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(caiming, 0, 1, 1, 1);

        caishuliang = new QLineEdit(caiping_Dialog);
        caishuliang->setObjectName("caishuliang");
        caishuliang->setMinimumSize(QSize(25, 25));
        caishuliang->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(caishuliang, 0, 2, 2, 1);

        zengjia = new QPushButton(caiping_Dialog);
        zengjia->setObjectName("zengjia");
        zengjia->setMinimumSize(QSize(25, 25));

        gridLayout->addWidget(zengjia, 0, 3, 1, 1);

        danjia = new QLineEdit(caiping_Dialog);
        danjia->setObjectName("danjia");
        danjia->setMinimumSize(QSize(25, 25));
        danjia->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(danjia, 1, 1, 1, 1);

        jianshao = new QPushButton(caiping_Dialog);
        jianshao->setObjectName("jianshao");
        jianshao->setMinimumSize(QSize(25, 25));

        gridLayout->addWidget(jianshao, 1, 3, 1, 1);


        retranslateUi(caiping_Dialog);

        QMetaObject::connectSlotsByName(caiping_Dialog);
    } // setupUi

    void retranslateUi(QDialog *caiping_Dialog)
    {
        caiping_Dialog->setWindowTitle(QCoreApplication::translate("caiping_Dialog", "Dialog", nullptr));
        caishitupian->setText(QCoreApplication::translate("caiping_Dialog", "\350\217\234\345\274\217", nullptr));
        caiming->setText(QString());
        zengjia->setText(QCoreApplication::translate("caiping_Dialog", "\346\267\273\345\212\240", nullptr));
        jianshao->setText(QCoreApplication::translate("caiping_Dialog", "\345\207\217\345\260\221", nullptr));
    } // retranslateUi

};

namespace Ui {
    class caiping_Dialog: public Ui_caiping_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CAIPING_DIALOG_H
