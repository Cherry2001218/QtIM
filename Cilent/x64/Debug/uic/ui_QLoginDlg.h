/********************************************************************************
** Form generated from reading UI file 'QLoginDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QLOGINDLG_H
#define UI_QLOGINDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QLoginDlgClass
{
public:
    QVBoxLayout *verticalLayout_3;
    QLabel *label_6;
    QLabel *label_3;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QSpacerItem *verticalSpacer;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer_3;
    QVBoxLayout *verticalLayout_2;
    QLineEdit *UserIDLineEdit;
    QSpacerItem *verticalSpacer_2;
    QLineEdit *PassWordLineEdit;
    QSpacerItem *verticalSpacer_3;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *LoginBtn;
    QSpacerItem *horizontalSpacer;
    QPushButton *RegistBtn;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_4;
    QSpacerItem *horizontalSpacer_2;
    QLabel *label_5;

    void setupUi(QDialog *QLoginDlgClass)
    {
        if (QLoginDlgClass->objectName().isEmpty())
            QLoginDlgClass->setObjectName(QString::fromUtf8("QLoginDlgClass"));
        QLoginDlgClass->resize(570, 629);
        QLoginDlgClass->setStyleSheet(QString::fromUtf8("QDialog#QLoginDlgClass\n"
"{\n"
"background-color: qlineargradient(spread:pad, x1:0.797, y1:0.761, x2:0.164, y2:0.091, stop:0 rgba(59, 104, 172, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        QLoginDlgClass->setSizeGripEnabled(true);
        QLoginDlgClass->setModal(true);
        verticalLayout_3 = new QVBoxLayout(QLoginDlgClass);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        label_6 = new QLabel(QLoginDlgClass);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        verticalLayout_3->addWidget(label_6);

        label_3 = new QLabel(QLoginDlgClass);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setStyleSheet(QString::fromUtf8("font: 75 28pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"image: url(:/Cilent/QT/icon/login_Account.png);"));

        verticalLayout_3->addWidget(label_3);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(10);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setSizeConstraint(QLayout::SetFixedSize);
        horizontalLayout->setContentsMargins(50, 10, 100, 10);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(QLoginDlgClass);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout->addWidget(label);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Minimum);

        verticalLayout->addItem(verticalSpacer);

        label_2 = new QLabel(QLoginDlgClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout->addWidget(label_2);


        horizontalLayout->addLayout(verticalLayout);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setSizeConstraint(QLayout::SetMinimumSize);
        UserIDLineEdit = new QLineEdit(QLoginDlgClass);
        UserIDLineEdit->setObjectName(QString::fromUtf8("UserIDLineEdit"));
        QFont font;
        font.setKerning(false);
        UserIDLineEdit->setFont(font);
        UserIDLineEdit->setMouseTracking(true);
        UserIDLineEdit->setTabletTracking(true);

        verticalLayout_2->addWidget(UserIDLineEdit);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Minimum);

        verticalLayout_2->addItem(verticalSpacer_2);

        PassWordLineEdit = new QLineEdit(QLoginDlgClass);
        PassWordLineEdit->setObjectName(QString::fromUtf8("PassWordLineEdit"));
        PassWordLineEdit->setMaxLength(50);

        verticalLayout_2->addWidget(PassWordLineEdit);


        horizontalLayout->addLayout(verticalLayout_2);


        verticalLayout_3->addLayout(horizontalLayout);

        verticalSpacer_3 = new QSpacerItem(20, 20, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_3->addItem(verticalSpacer_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(50, -1, 150, -1);
        LoginBtn = new QPushButton(QLoginDlgClass);
        LoginBtn->setObjectName(QString::fromUtf8("LoginBtn"));

        horizontalLayout_2->addWidget(LoginBtn);

        horizontalSpacer = new QSpacerItem(80, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        RegistBtn = new QPushButton(QLoginDlgClass);
        RegistBtn->setObjectName(QString::fromUtf8("RegistBtn"));

        horizontalLayout_2->addWidget(RegistBtn);


        verticalLayout_3->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(100, -1, 350, -1);
        label_4 = new QLabel(QLoginDlgClass);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        horizontalLayout_3->addWidget(label_4);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);

        label_5 = new QLabel(QLoginDlgClass);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        horizontalLayout_3->addWidget(label_5);


        verticalLayout_3->addLayout(horizontalLayout_3);


        retranslateUi(QLoginDlgClass);

        QMetaObject::connectSlotsByName(QLoginDlgClass);
    } // setupUi

    void retranslateUi(QDialog *QLoginDlgClass)
    {
        QLoginDlgClass->setWindowTitle(QCoreApplication::translate("QLoginDlgClass", "QLoginDlg", nullptr));
        label_6->setText(QString());
        label_3->setText(QString());
        label->setText(QCoreApplication::translate("QLoginDlgClass", "USERID", nullptr));
        label_2->setText(QCoreApplication::translate("QLoginDlgClass", "\345\257\206 \347\240\201", nullptr));
        LoginBtn->setText(QCoreApplication::translate("QLoginDlgClass", "\347\231\273\345\275\225", nullptr));
        RegistBtn->setText(QCoreApplication::translate("QLoginDlgClass", "\346\263\250\345\206\214", nullptr));
        label_4->setText(QCoreApplication::translate("QLoginDlgClass", "\347\212\266\346\200\201\357\274\232", nullptr));
        label_5->setText(QCoreApplication::translate("QLoginDlgClass", "\346\234\252\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QLoginDlgClass: public Ui_QLoginDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QLOGINDLG_H
