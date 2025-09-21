/********************************************************************************
** Form generated from reading UI file 'QtFileRecv.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QTFILERECV_H
#define UI_QTFILERECV_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QtFileRecvClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *pushButton;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_2;
    QSpacerItem *horizontalSpacer_3;

    void setupUi(QDialog *QtFileRecvClass)
    {
        if (QtFileRecvClass->objectName().isEmpty())
            QtFileRecvClass->setObjectName(QString::fromUtf8("QtFileRecvClass"));
        QtFileRecvClass->resize(563, 396);
        QtFileRecvClass->setStyleSheet(QString::fromUtf8("QDialog#QtFileRecvClass\n"
"{\n"
"	background-color: qradialgradient(spread:pad, cx:0.5, cy:0.5, radius:0.87, fx:0.326, fy:0.363682, stop:0 rgba(78, 153, 135, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}\n"
""));
        verticalLayout = new QVBoxLayout(QtFileRecvClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(QtFileRecvClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("font: 20pt \"\351\273\221\344\275\223\";"));

        verticalLayout->addWidget(label);

        label_2 = new QLabel(QtFileRecvClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setStyleSheet(QString::fromUtf8("\n"
"font: 18pt \"\346\245\267\344\275\223\";"));
        label_2->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        pushButton = new QPushButton(QtFileRecvClass);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setStyleSheet(QString::fromUtf8("image: url(:/Cilent/QT/icon/SlectFile.png);\n"
"alternate-background-color: rgb(255, 255, 255);\n"
"background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(pushButton);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        pushButton_2 = new QPushButton(QtFileRecvClass);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setStyleSheet(QString::fromUtf8("\n"
"image: url(:/Cilent/QT/icon/toRight.png);"));

        horizontalLayout->addWidget(pushButton_2);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(QtFileRecvClass);

        QMetaObject::connectSlotsByName(QtFileRecvClass);
    } // setupUi

    void retranslateUi(QDialog *QtFileRecvClass)
    {
        QtFileRecvClass->setWindowTitle(QCoreApplication::translate("QtFileRecvClass", "QtFileRecv", nullptr));
        label->setText(QCoreApplication::translate("QtFileRecvClass", "XXX\357\274\232\350\257\267\344\275\240\346\216\245\346\224\266\346\226\207\344\273\266", nullptr));
        label_2->setText(QCoreApplication::translate("QtFileRecvClass", "XXX\346\226\207\344\273\266\345\270\214\346\234\233\346\202\250\350\203\275\346\216\245\346\224\266", nullptr));
        pushButton->setText(QString());
        pushButton_2->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class QtFileRecvClass: public Ui_QtFileRecvClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QTFILERECV_H
