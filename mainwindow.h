//mainwindow.h
#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "BinaryTree.h"
#include <QFile>
#include <QFileDialog>
#include <QTextStream>
#include <QMessageBox>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_Button_Insert_clicked();

    void on_Button_Remove_clicked();

    void on_Button_ComPare_clicked();

    void on_actionOpen_triggered();

    void on_actionSave_triggered();

    void on_radioButton_Tree1_clicked();

    void on_radioButton_Tree2_clicked();

    void on_pushButton_ClearAll_clicked();

private:
    Ui::MainWindow *ui;

    BinaryTree *tree;    // Con trỏ đến đối tượng cây nhị phân đầu tiên
    BinaryTree *tree2;   // Con trỏ đến đối tượng cây nhị phân thứ hai
    QGraphicsScene *scene;  // Cảnh vẽ cây nhị phân đầu tiên
    QGraphicsScene *scene2;  // Cảnh vẽ cây nhị phân thứ hai
};
#endif // MAINWINDOW_H
