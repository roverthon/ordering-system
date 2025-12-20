/********************************************************************************
** Form generated from reading UI file 'caipingxuanze.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CAIPINGXUANZE_H
#define UI_CAIPINGXUANZE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_caipingxuanze
{
public:
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_3;
    QListWidget *xuanzecai;
    QHBoxLayout *horizontalLayout_2;
    QHBoxLayout *horizontalLayout;
    QListWidget *dingdan;
    QTextEdit *jiage;
    QPushButton *fasongcai;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QLabel *touxiangkuang;
    QPushButton *duihuajiemian;
    QPushButton *haoyou;
    QPushButton *qihuanzhanghao;

    void setupUi(QDialog *caipingxuanze)
    {
        if (caipingxuanze->objectName().isEmpty())
            caipingxuanze->setObjectName("caipingxuanze");
        caipingxuanze->resize(873, 421);
        gridLayout_2 = new QGridLayout(caipingxuanze);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        xuanzecai = new QListWidget(caipingxuanze);
        xuanzecai->setObjectName("xuanzecai");
        xuanzecai->setMinimumSize(QSize(750, 200));
        xuanzecai->setMaximumSize(QSize(16000000, 16777215));

        verticalLayout_3->addWidget(xuanzecai);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        dingdan = new QListWidget(caipingxuanze);
        dingdan->setObjectName("dingdan");
        dingdan->setMinimumSize(QSize(200, 50));
        dingdan->setMaximumSize(QSize(16000, 16000));

        horizontalLayout->addWidget(dingdan);

        jiage = new QTextEdit(caipingxuanze);
        jiage->setObjectName("jiage");
        jiage->setMinimumSize(QSize(200, 50));
        jiage->setMaximumSize(QSize(16000, 300));

        horizontalLayout->addWidget(jiage);


        horizontalLayout_2->addLayout(horizontalLayout);

        fasongcai = new QPushButton(caipingxuanze);
        fasongcai->setObjectName("fasongcai");
        fasongcai->setMinimumSize(QSize(150, 150));

        horizontalLayout_2->addWidget(fasongcai);


        verticalLayout_3->addLayout(horizontalLayout_2);


        gridLayout->addLayout(verticalLayout_3, 0, 0, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        touxiangkuang = new QLabel(caipingxuanze);
        touxiangkuang->setObjectName("touxiangkuang");
        touxiangkuang->setMaximumSize(QSize(100, 100));
        touxiangkuang->setStyleSheet(QString::fromUtf8("\n"
"border-image: url(:/new/prefix1/qita/guke.png) 0 0 0 0 stretch stretch;\n"
"    border-width: 0;"));

        verticalLayout->addWidget(touxiangkuang);

        duihuajiemian = new QPushButton(caipingxuanze);
        duihuajiemian->setObjectName("duihuajiemian");
        duihuajiemian->setMinimumSize(QSize(0, 31));
        duihuajiemian->setMaximumSize(QSize(100, 100));

        verticalLayout->addWidget(duihuajiemian);

        haoyou = new QPushButton(caipingxuanze);
        haoyou->setObjectName("haoyou");
        haoyou->setMinimumSize(QSize(0, 31));
        haoyou->setMaximumSize(QSize(100, 100));

        verticalLayout->addWidget(haoyou);


        verticalLayout_2->addLayout(verticalLayout);

        qihuanzhanghao = new QPushButton(caipingxuanze);
        qihuanzhanghao->setObjectName("qihuanzhanghao");
        qihuanzhanghao->setMinimumSize(QSize(0, 31));
        qihuanzhanghao->setMaximumSize(QSize(100, 100));

        verticalLayout_2->addWidget(qihuanzhanghao);


        gridLayout->addLayout(verticalLayout_2, 0, 1, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);


        retranslateUi(caipingxuanze);

        QMetaObject::connectSlotsByName(caipingxuanze);
    } // setupUi

    void retranslateUi(QDialog *caipingxuanze)
    {
        caipingxuanze->setWindowTitle(QCoreApplication::translate("caipingxuanze", "Dialog", nullptr));
        fasongcai->setText(QCoreApplication::translate("caipingxuanze", "\345\217\221\351\200\201", nullptr));
        touxiangkuang->setText(QString());
        duihuajiemian->setText(QCoreApplication::translate("caipingxuanze", "\345\257\271\350\257\235", nullptr));
        haoyou->setText(QCoreApplication::translate("caipingxuanze", "\350\217\234\345\223\201\351\200\211\346\213\251", nullptr));
        qihuanzhanghao->setText(QCoreApplication::translate("caipingxuanze", "\347\241\256\350\256\244\344\270\213\345\215\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class caipingxuanze: public Ui_caipingxuanze {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CAIPINGXUANZE_H
