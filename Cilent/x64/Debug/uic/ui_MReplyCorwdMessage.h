/********************************************************************************
** Form generated from reading UI file 'MReplyCorwdMessage.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MREPLYCORWDMESSAGE_H
#define UI_MREPLYCORWDMESSAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_MReplyCorwdMessageClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label_2;
    QLabel *label;

    void setupUi(QDialog *MReplyCorwdMessageClass)
    {
        if (MReplyCorwdMessageClass->objectName().isEmpty())
            MReplyCorwdMessageClass->setObjectName(QString::fromUtf8("MReplyCorwdMessageClass"));
        MReplyCorwdMessageClass->resize(584, 396);
        MReplyCorwdMessageClass->setStyleSheet(QString::fromUtf8("QDialog#MReplyCorwdMessageClass\n"
"{\n"
"background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(77, 127, 124, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout = new QVBoxLayout(MReplyCorwdMessageClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label_2 = new QLabel(MReplyCorwdMessageClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setStyleSheet(QString::fromUtf8("font: 14pt \"Agency FB\";\n"
"font: 26pt \"\345\215\216\346\226\207\347\220\245\347\217\200\";"));
        label_2->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label_2);

        label = new QLabel(MReplyCorwdMessageClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);


        retranslateUi(MReplyCorwdMessageClass);

        QMetaObject::connectSlotsByName(MReplyCorwdMessageClass);
    } // setupUi

    void retranslateUi(QDialog *MReplyCorwdMessageClass)
    {
        MReplyCorwdMessageClass->setWindowTitle(QCoreApplication::translate("MReplyCorwdMessageClass", "MReplyCorwdMessage", nullptr));
        label_2->setText(QCoreApplication::translate("MReplyCorwdMessageClass", "\347\276\244 \350\201\212 \351\200\232 \347\237\245", nullptr));
        label->setText(QCoreApplication::translate("MReplyCorwdMessageClass", "XXX\347\276\244\350\201\212\345\212\240\345\205\245\346\210\220\345\212\237", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MReplyCorwdMessageClass: public Ui_MReplyCorwdMessageClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MREPLYCORWDMESSAGE_H
