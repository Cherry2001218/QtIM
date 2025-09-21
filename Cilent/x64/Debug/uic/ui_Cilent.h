/********************************************************************************
** Form generated from reading UI file 'Cilent.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CILENT_H
#define UI_CILENT_H

#include <MyLabel.h>
#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CilentClass
{
public:
    QAction *actionAddFriend;
    QAction *actionCreateCrowd;
    QAction *actionAddCrowd;
    QAction *actionMusic;
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label_2;
    QLabel *label_3;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_4;
    QLabel *label;
    QSpacerItem *horizontalSpacer_3;
    MyLabel *label_4;
    QSpacerItem *horizontalSpacer_2;
    QProgressBar *progressBar;
    QTabWidget *tabWidget;
    QWidget *tab;
    QHBoxLayout *horizontalLayout_3;
    QListView *listView;
    QWidget *tab_2;
    QHBoxLayout *horizontalLayout_2;
    QListView *listView_2;
    QHBoxLayout *horizontalLayout;
    QPushButton *GoSayingBtn;
    QPushButton *DeleteUserBtn;
    QSpacerItem *horizontalSpacer;
    QMenuBar *menuBar;
    QStatusBar *statusBar;
    QToolBar *toolBar_2;

    void setupUi(QMainWindow *CilentClass)
    {
        if (CilentClass->objectName().isEmpty())
            CilentClass->setObjectName(QString::fromUtf8("CilentClass"));
        CilentClass->resize(387, 777);
        CilentClass->setStyleSheet(QString::fromUtf8("QMainWindow#CilentClass\n"
"{background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(127, 172, 200, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}\n"
"QWidget#centralWidget\n"
"{background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(127, 172, 200, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        actionAddFriend = new QAction(CilentClass);
        actionAddFriend->setObjectName(QString::fromUtf8("actionAddFriend"));
        actionCreateCrowd = new QAction(CilentClass);
        actionCreateCrowd->setObjectName(QString::fromUtf8("actionCreateCrowd"));
        actionAddCrowd = new QAction(CilentClass);
        actionAddCrowd->setObjectName(QString::fromUtf8("actionAddCrowd"));
        actionMusic = new QAction(CilentClass);
        actionMusic->setObjectName(QString::fromUtf8("actionMusic"));
        centralWidget = new QWidget(CilentClass);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        verticalLayout = new QVBoxLayout(centralWidget);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label_2 = new QLabel(centralWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout->addWidget(label_2);

        label_3 = new QLabel(centralWidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setStyleSheet(QString::fromUtf8("font: 26pt \"Agency FB\";"));

        verticalLayout->addWidget(label_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_4);

        label = new QLabel(centralWidget);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_4->addWidget(label);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_3);

        label_4 = new MyLabel(centralWidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMinimumSize(QSize(50, 50));
        label_4->setSizeIncrement(QSize(50, 50));
        label_4->setStyleSheet(QString::fromUtf8("border-image: url(:/new/prefix1/QT/MUICon/drop.png);"));

        horizontalLayout_4->addWidget(label_4);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_4);

        progressBar = new QProgressBar(centralWidget);
        progressBar->setObjectName(QString::fromUtf8("progressBar"));
        progressBar->setValue(0);

        verticalLayout->addWidget(progressBar);

        tabWidget = new QTabWidget(centralWidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        horizontalLayout_3 = new QHBoxLayout(tab);
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        listView = new QListView(tab);
        listView->setObjectName(QString::fromUtf8("listView"));
        listView->setStyleSheet(QString::fromUtf8("QListView::item {\n"
"	background-color: rgb(255, 255, 255);\n"
"    height: 60px;\n"
"	border-color: rgb(224, 255, 255);\n"
"}\n"
"QListView {\n"
"	font: 25 9pt \"Microsoft YaHei\";\n"
"	border: 15px solid white; /* \350\256\276\347\275\256\350\276\271\346\241\206\347\232\204\345\244\247\345\260\217\357\274\214\346\240\267\345\274\217\357\274\214\351\242\234\350\211\262 */\n"
"	border-radius: 10px;\n"
"}\n"
"QListView::item:hover {\n"
"	background-color: transparent;\n"
"	padding: 10px;\n"
"	border-left: 3px solid rgb(130, 130, 130);\n"
"}\n"
"QListView::item:selected {\n"
"	background-color: transparent;\n"
"	color: black;\n"
"	padding: 10px;\n"
"	border-left: 3px solid black;\n"
"}"));

        horizontalLayout_3->addWidget(listView);

        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        horizontalLayout_2 = new QHBoxLayout(tab_2);
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        listView_2 = new QListView(tab_2);
        listView_2->setObjectName(QString::fromUtf8("listView_2"));
        listView_2->setStyleSheet(QString::fromUtf8("QListView::item {\n"
"	background-color: rgb(255, 255, 255);\n"
"    height: 60px;\n"
"	border-color: rgb(224, 255, 255);\n"
"}\n"
"QListView {\n"
"	font: 25 9pt \"Microsoft YaHei\";\n"
"	border: 15px solid white; /* \350\256\276\347\275\256\350\276\271\346\241\206\347\232\204\345\244\247\345\260\217\357\274\214\346\240\267\345\274\217\357\274\214\351\242\234\350\211\262 */\n"
"	border-radius: 10px;\n"
"}\n"
"QListView::item:hover {\n"
"	background-color: transparent;\n"
"	padding: 10px;\n"
"	border-left: 3px solid rgb(130, 130, 130);\n"
"}\n"
"QListView::item:selected {\n"
"	background-color: transparent;\n"
"	color: black;\n"
"	padding: 10px;\n"
"	border-left: 3px solid black;\n"
"}"));

        horizontalLayout_2->addWidget(listView_2);

        tabWidget->addTab(tab_2, QString());

        verticalLayout->addWidget(tabWidget);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        GoSayingBtn = new QPushButton(centralWidget);
        GoSayingBtn->setObjectName(QString::fromUtf8("GoSayingBtn"));
        GoSayingBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/login_Account.png);"));

        horizontalLayout->addWidget(GoSayingBtn);

        DeleteUserBtn = new QPushButton(centralWidget);
        DeleteUserBtn->setObjectName(QString::fromUtf8("DeleteUserBtn"));
        DeleteUserBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/toRight.png);"));

        horizontalLayout->addWidget(DeleteUserBtn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        CilentClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(CilentClass);
        menuBar->setObjectName(QString::fromUtf8("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 387, 26));
        CilentClass->setMenuBar(menuBar);
        statusBar = new QStatusBar(CilentClass);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        CilentClass->setStatusBar(statusBar);
        toolBar_2 = new QToolBar(CilentClass);
        toolBar_2->setObjectName(QString::fromUtf8("toolBar_2"));
        CilentClass->addToolBar(Qt::BottomToolBarArea, toolBar_2);

        toolBar_2->addAction(actionAddFriend);
        toolBar_2->addAction(actionCreateCrowd);
        toolBar_2->addAction(actionAddCrowd);
        toolBar_2->addAction(actionMusic);

        retranslateUi(CilentClass);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(CilentClass);
    } // setupUi

    void retranslateUi(QMainWindow *CilentClass)
    {
        CilentClass->setWindowTitle(QCoreApplication::translate("CilentClass", "Cilent", nullptr));
        actionAddFriend->setText(QCoreApplication::translate("CilentClass", "\345\242\236\345\212\240\345\245\275\345\217\213", nullptr));
        actionCreateCrowd->setText(QCoreApplication::translate("CilentClass", "\345\210\233\345\273\272\347\276\244\350\201\212", nullptr));
        actionAddCrowd->setText(QCoreApplication::translate("CilentClass", "\345\242\236\345\212\240\347\276\244\350\201\212", nullptr));
        actionMusic->setText(QCoreApplication::translate("CilentClass", "\346\211\223\345\274\200\351\237\263\344\271\220", nullptr));
        label_2->setText(QString());
        label_3->setText(QString());
        label->setText(QCoreApplication::translate("CilentClass", "Sweet", nullptr));
        label_4->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("CilentClass", "\345\245\275\345\217\213", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("CilentClass", "\347\276\244\350\201\212", nullptr));
        GoSayingBtn->setText(QString());
        DeleteUserBtn->setText(QString());
        toolBar_2->setWindowTitle(QCoreApplication::translate("CilentClass", "toolBar_2", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CilentClass: public Ui_CilentClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CILENT_H
