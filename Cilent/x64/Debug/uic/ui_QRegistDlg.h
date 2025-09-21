/********************************************************************************
** Form generated from reading UI file 'QRegistDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QREGISTDLG_H
#define UI_QREGISTDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_QRegistDlgClass
{
public:
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QLabel *label;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_4;
    QVBoxLayout *verticalLayout;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QSpacerItem *horizontalSpacer_7;
    QVBoxLayout *verticalLayout_2;
    QLineEdit *UIDlineEdit;
    QSpacerItem *verticalSpacer_4;
    QLineEdit *UserNamelineEdit;
    QSpacerItem *verticalSpacer_5;
    QLineEdit *PassWordlineEdit;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *OkBtn;
    QSpacerItem *horizontalSpacer_8;
    QPushButton *CancelBtn;
    QSpacerItem *horizontalSpacer_6;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *QRegistDlgClass)
    {
        if (QRegistDlgClass->objectName().isEmpty())
            QRegistDlgClass->setObjectName(QString::fromUtf8("QRegistDlgClass"));
        QRegistDlgClass->resize(726, 745);
        QRegistDlgClass->setStyleSheet(QString::fromUtf8("QWidget#centralWidget\n"
"{\n"
" \n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(109, 184, 223, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        centralWidget = new QWidget(QRegistDlgClass);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        centralWidget->setStyleSheet(QString::fromUtf8("QWiget#centralWidget\n"
"{background-color: qlineargradient(spread:pad, x1:0.791045, y1:0.847, x2:0.005, y2:0.170682, stop:0 rgba(75, 178, 189, 255), stop:1 rgba(255, 255, 255, 255));}"));
        verticalLayout_3 = new QVBoxLayout(centralWidget);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        label = new QLabel(centralWidget);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setFamily(QString::fromUtf8("Agency FB"));
        font.setPointSize(36);
        font.setBold(true);
        font.setWeight(75);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8(""));
        label->setMidLineWidth(1);
        label->setPixmap(QPixmap(QString::fromUtf8(":/new/prefix1/QT/MUICon/Regist.png")));
        label->setIndent(1);

        horizontalLayout_2->addWidget(label);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);


        verticalLayout_3->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(50, -1, 50, 10);
        horizontalSpacer_4 = new QSpacerItem(15, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label_2 = new QLabel(centralWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout->addWidget(label_2);

        label_3 = new QLabel(centralWidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        verticalLayout->addWidget(label_3);

        label_4 = new QLabel(centralWidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        verticalLayout->addWidget(label_4);


        horizontalLayout_3->addLayout(verticalLayout);

        horizontalSpacer_7 = new QSpacerItem(60, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_7);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        UIDlineEdit = new QLineEdit(centralWidget);
        UIDlineEdit->setObjectName(QString::fromUtf8("UIDlineEdit"));

        verticalLayout_2->addWidget(UIDlineEdit);

        verticalSpacer_4 = new QSpacerItem(20, 25, QSizePolicy::Minimum, QSizePolicy::Maximum);

        verticalLayout_2->addItem(verticalSpacer_4);

        UserNamelineEdit = new QLineEdit(centralWidget);
        UserNamelineEdit->setObjectName(QString::fromUtf8("UserNamelineEdit"));

        verticalLayout_2->addWidget(UserNamelineEdit);

        verticalSpacer_5 = new QSpacerItem(20, 25, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_2->addItem(verticalSpacer_5);

        PassWordlineEdit = new QLineEdit(centralWidget);
        PassWordlineEdit->setObjectName(QString::fromUtf8("PassWordlineEdit"));

        verticalLayout_2->addWidget(PassWordlineEdit);


        horizontalLayout_3->addLayout(verticalLayout_2);

        horizontalSpacer = new QSpacerItem(60, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);


        verticalLayout_3->addLayout(horizontalLayout_3);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_3->addItem(verticalSpacer);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_5);

        OkBtn = new QPushButton(centralWidget);
        OkBtn->setObjectName(QString::fromUtf8("OkBtn"));

        horizontalLayout->addWidget(OkBtn);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_8);

        CancelBtn = new QPushButton(centralWidget);
        CancelBtn->setObjectName(QString::fromUtf8("CancelBtn"));

        horizontalLayout->addWidget(CancelBtn);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_6);


        verticalLayout_3->addLayout(horizontalLayout);

        QRegistDlgClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(QRegistDlgClass);
        menuBar->setObjectName(QString::fromUtf8("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 726, 26));
        QRegistDlgClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(QRegistDlgClass);
        mainToolBar->setObjectName(QString::fromUtf8("mainToolBar"));
        QRegistDlgClass->addToolBar(Qt::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(QRegistDlgClass);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        QRegistDlgClass->setStatusBar(statusBar);

        retranslateUi(QRegistDlgClass);

        QMetaObject::connectSlotsByName(QRegistDlgClass);
    } // setupUi

    void retranslateUi(QMainWindow *QRegistDlgClass)
    {
        QRegistDlgClass->setWindowTitle(QCoreApplication::translate("QRegistDlgClass", "QRegistDlg", nullptr));
        label->setText(QString());
        label_2->setText(QCoreApplication::translate("QRegistDlgClass", "UID", nullptr));
        label_3->setText(QCoreApplication::translate("QRegistDlgClass", "\347\224\250\346\210\267\345\220\215", nullptr));
        label_4->setText(QCoreApplication::translate("QRegistDlgClass", "\345\257\206\347\240\201", nullptr));
        UIDlineEdit->setText(QString());
        UserNamelineEdit->setText(QString());
        PassWordlineEdit->setText(QString());
        OkBtn->setText(QCoreApplication::translate("QRegistDlgClass", "\346\263\250\345\206\214", nullptr));
        CancelBtn->setText(QCoreApplication::translate("QRegistDlgClass", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QRegistDlgClass: public Ui_QRegistDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QREGISTDLG_H
