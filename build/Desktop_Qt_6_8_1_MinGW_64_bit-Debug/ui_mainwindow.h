/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionOpen;
    QAction *actionSave;
    QWidget *centralwidget;
    QGroupBox *groupBox;
    QRadioButton *radioButton_Tree2;
    QRadioButton *radioButton_Tree1;
    QLineEdit *lineEdit_Input;
    QPushButton *Button_Insert;
    QLineEdit *lineEdit_Remove;
    QPushButton *Button_Remove;
    QLabel *label_3;
    QGroupBox *groupBox_4;
    QPushButton *Button_ComPare;
    QCheckBox *checkBox_Height;
    QCheckBox *checkBox_TotalNodes;
    QTextEdit *textEdit_Result;
    QCheckBox *checkBox_Leaf;
    QLineEdit *lineEdit_HeightT1;
    QLineEdit *lineEdit_LeafNodeT1;
    QLineEdit *lineEdit_TotalNodeT1;
    QLineEdit *lineEdit_LeafNodeT2;
    QLineEdit *lineEdit_HeightT2;
    QLineEdit *lineEdit_TotalNodeT2;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLineEdit *lineEdit_NLR;
    QLineEdit *lineEdit_LNR;
    QLineEdit *lineEdit_LRN;
    QPushButton *pushButton_ClearAll;
    QGroupBox *groupBox_3;
    QGraphicsView *graphicsView_Tree2;
    QGroupBox *groupBox_2;
    QGraphicsView *graphicsView_Tree1;
    QMenuBar *menubar;
    QMenu *menuFile;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1179, 787);
        actionOpen = new QAction(MainWindow);
        actionOpen->setObjectName("actionOpen");
        actionSave = new QAction(MainWindow);
        actionSave->setObjectName("actionSave");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(810, 0, 361, 721));
        radioButton_Tree2 = new QRadioButton(groupBox);
        radioButton_Tree2->setObjectName("radioButton_Tree2");
        radioButton_Tree2->setGeometry(QRect(200, 30, 71, 24));
        radioButton_Tree1 = new QRadioButton(groupBox);
        radioButton_Tree1->setObjectName("radioButton_Tree1");
        radioButton_Tree1->setGeometry(QRect(80, 30, 71, 24));
        lineEdit_Input = new QLineEdit(groupBox);
        lineEdit_Input->setObjectName("lineEdit_Input");
        lineEdit_Input->setGeometry(QRect(30, 70, 181, 31));
        Button_Insert = new QPushButton(groupBox);
        Button_Insert->setObjectName("Button_Insert");
        Button_Insert->setGeometry(QRect(230, 70, 93, 31));
        lineEdit_Remove = new QLineEdit(groupBox);
        lineEdit_Remove->setObjectName("lineEdit_Remove");
        lineEdit_Remove->setGeometry(QRect(100, 110, 111, 31));
        Button_Remove = new QPushButton(groupBox);
        Button_Remove->setObjectName("Button_Remove");
        Button_Remove->setGeometry(QRect(230, 110, 93, 31));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(40, 110, 41, 20));
        groupBox_4 = new QGroupBox(groupBox);
        groupBox_4->setObjectName("groupBox_4");
        groupBox_4->setGeometry(QRect(0, 380, 361, 341));
        Button_ComPare = new QPushButton(groupBox_4);
        Button_ComPare->setObjectName("Button_ComPare");
        Button_ComPare->setGeometry(QRect(20, 30, 121, 51));
        checkBox_Height = new QCheckBox(groupBox_4);
        checkBox_Height->setObjectName("checkBox_Height");
        checkBox_Height->setEnabled(false);
        checkBox_Height->setGeometry(QRect(40, 150, 91, 24));
        checkBox_Height->setCheckable(true);
        checkBox_Height->setChecked(false);
        checkBox_TotalNodes = new QCheckBox(groupBox_4);
        checkBox_TotalNodes->setObjectName("checkBox_TotalNodes");
        checkBox_TotalNodes->setEnabled(false);
        checkBox_TotalNodes->setGeometry(QRect(40, 210, 121, 21));
        checkBox_TotalNodes->setCheckable(true);
        textEdit_Result = new QTextEdit(groupBox_4);
        textEdit_Result->setObjectName("textEdit_Result");
        textEdit_Result->setGeometry(QRect(150, 30, 191, 51));
        QFont font;
        font.setPointSize(11);
        textEdit_Result->setFont(font);
        textEdit_Result->setReadOnly(true);
        checkBox_Leaf = new QCheckBox(groupBox_4);
        checkBox_Leaf->setObjectName("checkBox_Leaf");
        checkBox_Leaf->setEnabled(false);
        checkBox_Leaf->setGeometry(QRect(40, 270, 101, 24));
        checkBox_Leaf->setCheckable(true);
        lineEdit_HeightT1 = new QLineEdit(groupBox_4);
        lineEdit_HeightT1->setObjectName("lineEdit_HeightT1");
        lineEdit_HeightT1->setGeometry(QRect(150, 150, 81, 26));
        lineEdit_HeightT1->setReadOnly(true);
        lineEdit_LeafNodeT1 = new QLineEdit(groupBox_4);
        lineEdit_LeafNodeT1->setObjectName("lineEdit_LeafNodeT1");
        lineEdit_LeafNodeT1->setGeometry(QRect(150, 270, 81, 26));
        lineEdit_LeafNodeT1->setReadOnly(true);
        lineEdit_TotalNodeT1 = new QLineEdit(groupBox_4);
        lineEdit_TotalNodeT1->setObjectName("lineEdit_TotalNodeT1");
        lineEdit_TotalNodeT1->setGeometry(QRect(150, 210, 81, 26));
        lineEdit_TotalNodeT1->setReadOnly(true);
        lineEdit_LeafNodeT2 = new QLineEdit(groupBox_4);
        lineEdit_LeafNodeT2->setObjectName("lineEdit_LeafNodeT2");
        lineEdit_LeafNodeT2->setGeometry(QRect(250, 270, 81, 26));
        lineEdit_LeafNodeT2->setReadOnly(true);
        lineEdit_HeightT2 = new QLineEdit(groupBox_4);
        lineEdit_HeightT2->setObjectName("lineEdit_HeightT2");
        lineEdit_HeightT2->setGeometry(QRect(250, 150, 81, 26));
        lineEdit_HeightT2->setReadOnly(true);
        lineEdit_TotalNodeT2 = new QLineEdit(groupBox_4);
        lineEdit_TotalNodeT2->setObjectName("lineEdit_TotalNodeT2");
        lineEdit_TotalNodeT2->setGeometry(QRect(250, 210, 81, 26));
        lineEdit_TotalNodeT2->setReadOnly(true);
        label = new QLabel(groupBox_4);
        label->setObjectName("label");
        label->setGeometry(QRect(170, 100, 41, 20));
        label_2 = new QLabel(groupBox_4);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(270, 100, 41, 20));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(20, 230, 31, 20));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(20, 280, 31, 20));
        label_6 = new QLabel(groupBox);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(20, 330, 31, 20));
        lineEdit_NLR = new QLineEdit(groupBox);
        lineEdit_NLR->setObjectName("lineEdit_NLR");
        lineEdit_NLR->setGeometry(QRect(60, 230, 261, 26));
        lineEdit_LNR = new QLineEdit(groupBox);
        lineEdit_LNR->setObjectName("lineEdit_LNR");
        lineEdit_LNR->setGeometry(QRect(60, 280, 261, 26));
        lineEdit_LRN = new QLineEdit(groupBox);
        lineEdit_LRN->setObjectName("lineEdit_LRN");
        lineEdit_LRN->setGeometry(QRect(60, 330, 261, 26));
        pushButton_ClearAll = new QPushButton(groupBox);
        pushButton_ClearAll->setObjectName("pushButton_ClearAll");
        pushButton_ClearAll->setGeometry(QRect(130, 160, 93, 41));
        groupBox_3 = new QGroupBox(centralwidget);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setGeometry(QRect(10, 360, 791, 361));
        groupBox_3->setFlat(false);
        groupBox_3->setCheckable(false);
        graphicsView_Tree2 = new QGraphicsView(groupBox_3);
        graphicsView_Tree2->setObjectName("graphicsView_Tree2");
        graphicsView_Tree2->setGeometry(QRect(10, 20, 771, 331));
        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(10, 0, 791, 361));
        graphicsView_Tree1 = new QGraphicsView(groupBox_2);
        graphicsView_Tree1->setObjectName("graphicsView_Tree1");
        graphicsView_Tree1->setGeometry(QRect(10, 20, 771, 331));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1179, 26));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menuFile->addAction(actionOpen);
        menuFile->addAction(actionSave);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionOpen->setText(QCoreApplication::translate("MainWindow", "Open", nullptr));
        actionSave->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "BinaryTree", nullptr));
        radioButton_Tree2->setText(QCoreApplication::translate("MainWindow", "Tree 2", nullptr));
        radioButton_Tree1->setText(QCoreApplication::translate("MainWindow", "Tree 1", nullptr));
        Button_Insert->setText(QCoreApplication::translate("MainWindow", "Insert", nullptr));
        Button_Remove->setText(QCoreApplication::translate("MainWindow", "Remove", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Value", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("MainWindow", "Compare the similarity", nullptr));
        Button_ComPare->setText(QCoreApplication::translate("MainWindow", "Compare", nullptr));
        checkBox_Height->setText(QCoreApplication::translate("MainWindow", "Chi\341\273\201u cao", nullptr));
        checkBox_TotalNodes->setText(QCoreApplication::translate("MainWindow", "T\341\273\225ng s\341\273\221 Node", nullptr));
        checkBox_Leaf->setText(QCoreApplication::translate("MainWindow", "S\341\273\221 Node l\303\241", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Tree1", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Tree2", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "NLR", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "LNR", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "LRN", nullptr));
        pushButton_ClearAll->setText(QCoreApplication::translate("MainWindow", "Clear All", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("MainWindow", "TREE 2", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "TREE 1", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
