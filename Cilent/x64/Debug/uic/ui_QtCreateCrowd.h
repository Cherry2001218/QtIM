/********************************************************************************
** Form generated from reading UI file 'QtCreateCrowd.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QTCREATECROWD_H
#define UI_QTCREATECROWD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QtCreateCrowdClass
{
public:
    QVBoxLayout *verticalLayout_2;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QSpacerItem *horizontalSpacer_4;
    QLineEdit *lineEdit;
    QSpacerItem *horizontalSpacer_3;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout;
    QTextBrowser *textBrowser;
    QHBoxLayout *horizontalLayout;
    QPushButton *CreateBtn;
    QSpacerItem *horizontalSpacer;
    QPushButton *OkBtn;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *CancelBtn;

    void setupUi(QDialog *QtCreateCrowdClass)
    {
        if (QtCreateCrowdClass->objectName().isEmpty())
            QtCreateCrowdClass->setObjectName(QString::fromUtf8("QtCreateCrowdClass"));
        QtCreateCrowdClass->resize(483, 375);
        QtCreateCrowdClass->setStyleSheet(QString::fromUtf8("QDialog#QtCreateCrowdClass\n"
"{background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(109, 184, 223, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(QtCreateCrowdClass);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        label_2 = new QLabel(QtCreateCrowdClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setStyleSheet(QString::fromUtf8("font: 20pt \"Agency FB\";"));

        verticalLayout_2->addWidget(label_2);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label = new QLabel(QtCreateCrowdClass);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_2->addWidget(label);

        horizontalSpacer_4 = new QSpacerItem(15, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);

        lineEdit = new QLineEdit(QtCreateCrowdClass);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(lineEdit);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);


        verticalLayout_2->addLayout(horizontalLayout_2);

        groupBox = new QGroupBox(QtCreateCrowdClass);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout = new QVBoxLayout(groupBox);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        textBrowser = new QTextBrowser(groupBox);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));

        verticalLayout->addWidget(textBrowser);


        verticalLayout_2->addWidget(groupBox);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        CreateBtn = new QPushButton(QtCreateCrowdClass);
        CreateBtn->setObjectName(QString::fromUtf8("CreateBtn"));
        CreateBtn->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(CreateBtn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        OkBtn = new QPushButton(QtCreateCrowdClass);
        OkBtn->setObjectName(QString::fromUtf8("OkBtn"));
        OkBtn->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(OkBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        CancelBtn = new QPushButton(QtCreateCrowdClass);
        CancelBtn->setObjectName(QString::fromUtf8("CancelBtn"));
        CancelBtn->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(CancelBtn);


        verticalLayout_2->addLayout(horizontalLayout);


        retranslateUi(QtCreateCrowdClass);

        QMetaObject::connectSlotsByName(QtCreateCrowdClass);
    } // setupUi

    void retranslateUi(QDialog *QtCreateCrowdClass)
    {
        QtCreateCrowdClass->setWindowTitle(QCoreApplication::translate("QtCreateCrowdClass", "QtCreateCrowd", nullptr));
        label_2->setText(QString());
        label->setText(QCoreApplication::translate("QtCreateCrowdClass", "\347\276\244\350\201\212\345\220\215\345\255\227", nullptr));
        groupBox->setTitle(QCoreApplication::translate("QtCreateCrowdClass", "\345\210\233\345\273\272\344\277\241\346\201\257", nullptr));
        CreateBtn->setText(QCoreApplication::translate("QtCreateCrowdClass", "\345\210\233\345\273\272", nullptr));
        OkBtn->setText(QCoreApplication::translate("QtCreateCrowdClass", "OK", nullptr));
        CancelBtn->setText(QCoreApplication::translate("QtCreateCrowdClass", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QtCreateCrowdClass: public Ui_QtCreateCrowdClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QTCREATECROWD_H
