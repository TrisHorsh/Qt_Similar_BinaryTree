#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , tree(new BinaryTree()) // Khởi tạo cây nhị phân đầu tiên
    , tree2(new BinaryTree()) // Khởi tạo cây nhị phân thứ hai
{
    ui->setupUi(this);

    // Khởi tạo cảnh vẽ cho cây nhị phân 1 và 2
    scene = new QGraphicsScene(this);
    scene->setBackgroundBrush(QBrush(Qt::gray));
    scene2 = new QGraphicsScene(this);
    scene2->setBackgroundBrush(QBrush(Qt::gray));
    // Thiết lập các GraphicsView để hiển thị các cây
    ui->graphicsView_Tree1->setScene(scene);
    ui->graphicsView_Tree2->setScene(scene2);
}

MainWindow::~MainWindow()
{
    delete ui;
    delete tree; // Giải phóng bộ nhớ của cây nhị phân đầu tiên
    delete tree2;// Giải phóng bộ nhớ của cây nhị phân thứ hai
}

void MainWindow::on_Button_Insert_clicked()
{
    QString input = ui->lineEdit_Input->text();

    if (ui->radioButton_Tree1->isChecked())
    {
        tree->insert(input);
        scene->clear();
        tree->draw(scene);

        ui->lineEdit_NLR->setText(tree->NLR());
        ui->lineEdit_LNR->setText(tree->LNR());
        ui->lineEdit_LRN->setText(tree->LRN());
    }
    else if (ui->radioButton_Tree2->isChecked())
    {
        tree2->insert(input);
        scene2->clear();
        tree2->draw(scene2);

        ui->lineEdit_NLR->setText(tree2->NLR());
        ui->lineEdit_LNR->setText(tree2->LNR());
        ui->lineEdit_LRN->setText(tree2->LRN());
    }

    ui->lineEdit_Input->setText("");
}

void MainWindow::on_radioButton_Tree1_clicked()
{
    ui->lineEdit_NLR->setText(tree->NLR());
    ui->lineEdit_LNR->setText(tree->LNR());
    ui->lineEdit_LRN->setText(tree->LRN());
}

void MainWindow::on_radioButton_Tree2_clicked()
{
    ui->lineEdit_NLR->setText(tree2->NLR());
    ui->lineEdit_LNR->setText(tree2->LNR());
    ui->lineEdit_LRN->setText(tree2->LRN());
}

void MainWindow::on_Button_Remove_clicked()
{
    int value = ui->lineEdit_Remove->text().toInt();

    if (ui->radioButton_Tree1->isChecked())
    {
        tree->remove(value);
        scene->clear();
        tree->draw(scene);

        ui->lineEdit_NLR->setText(tree->NLR());
        ui->lineEdit_LNR->setText(tree->LNR());
        ui->lineEdit_LRN->setText(tree->LRN());
    }
    else if (ui->radioButton_Tree2->isChecked())
    {
        tree2->remove(value);
        scene2->clear();
        tree2->draw(scene2);

        ui->lineEdit_NLR->setText(tree2->NLR());
        ui->lineEdit_LNR->setText(tree2->LNR());
        ui->lineEdit_LRN->setText(tree2->LRN());
    }

    ui->lineEdit_Remove->setText("");
}

void MainWindow::on_pushButton_ClearAll_clicked()
{
    if (ui->radioButton_Tree1->isChecked())
    {
        tree->clear(tree->getRoot());

        tree = new BinaryTree();
        scene->clear();
        tree->draw(scene);

        ui->lineEdit_NLR->setText(tree->NLR());
        ui->lineEdit_LNR->setText(tree->LNR());
        ui->lineEdit_LRN->setText(tree->LRN());
    }
    else if (ui->radioButton_Tree2->isChecked())
    {
        tree2->clear(tree->getRoot());

        tree2 = new BinaryTree();
        scene2->clear();
        tree2->draw(scene2);

        ui->lineEdit_NLR->setText(tree2->NLR());
        ui->lineEdit_LNR->setText(tree2->LNR());
        ui->lineEdit_LRN->setText(tree2->LRN());
    }
}


void MainWindow::on_Button_ComPare_clicked()
{
    if (tree->getRoot() == NULL)
        ui->textEdit_Result->setText("Cây 1 rỗng!");
    else if (tree2->getRoot() == NULL)
        ui->textEdit_Result->setText("Cây 2 rỗng!");
    else
    {
        if (tree->Similar(tree2))
        {
            ui->textEdit_Result->setText("Hai cây tương tự nhau");
            ui->textEdit_Result->setStyleSheet("QTextEdit { color: green; }");
        }
        else
        {
            ui->textEdit_Result->setText("Hai cây không giống nhau.");
            ui->textEdit_Result->setStyleSheet("QTextEdit { color: red; }");
        }
    }

    int heightT1 = tree->height(tree->getRoot());
    int totalNode = tree->totalNode(tree->getRoot());
    int leafNode = tree->leafNode(tree->getRoot());
    ui->lineEdit_HeightT1->setText(QString::number(heightT1));
    ui->lineEdit_TotalNodeT1->setText(QString::number(totalNode));
    ui->lineEdit_LeafNodeT1->setText(QString::number(leafNode));

    int heightT2 = tree2->height(tree2->getRoot());
    int totalNode2 = tree2->totalNode(tree2->getRoot());
    int leafNode2 = tree2->leafNode(tree2->getRoot());
    ui->lineEdit_HeightT2->setText(QString::number(heightT2));
    ui->lineEdit_TotalNodeT2->setText(QString::number(totalNode2));
    ui->lineEdit_LeafNodeT2->setText(QString::number(leafNode2));

    if (heightT1 == heightT2)
    {
        ui->checkBox_Height->setChecked(true);
        ui->checkBox_Height->setStyleSheet("QCheckBox { color: green; }");
        ui->lineEdit_HeightT1->setStyleSheet("QLineEdit { color: green; }");
        ui->lineEdit_HeightT2->setStyleSheet("QLineEdit { color: green; }");
    }
    else
    {
        ui->checkBox_Height->setChecked(false);
        ui->checkBox_Height->setStyleSheet("QCheckBox { color: red; }");
        ui->lineEdit_HeightT1->setStyleSheet("QLineEdit { color: red; }");
        ui->lineEdit_HeightT2->setStyleSheet("QLineEdit { color: red; }");
    }

    if (totalNode == totalNode2)
    {
        ui->checkBox_TotalNodes->setChecked(true);
        ui->checkBox_TotalNodes->setStyleSheet("QCheckBox { color: green; }");
        ui->lineEdit_TotalNodeT1->setStyleSheet("QLineEdit { color: green; }");
        ui->lineEdit_TotalNodeT2->setStyleSheet("QLineEdit { color: green; }");
    }
    else
    {
        ui->checkBox_TotalNodes->setChecked(false);
        ui->checkBox_TotalNodes->setStyleSheet("QCheckBox { color: red; }");
        ui->lineEdit_TotalNodeT1->setStyleSheet("QLineEdit { color: red; }");
        ui->lineEdit_TotalNodeT2->setStyleSheet("QLineEdit { color: red; }");
    }

    if (leafNode == leafNode2)
    {
        ui->checkBox_Leaf->setChecked(true);
        ui->checkBox_Leaf->setStyleSheet("QCheckBox { color: green; }");
        ui->lineEdit_LeafNodeT1->setStyleSheet("QLineEdit { color: green; }");
        ui->lineEdit_LeafNodeT2->setStyleSheet("QLineEdit { color: green; }");
    }
    else
    {
        ui->checkBox_Leaf->setChecked(false);
        ui->checkBox_Leaf->setStyleSheet("QCheckBox { color: red; }");
        ui->lineEdit_LeafNodeT1->setStyleSheet("QLineEdit { color: red; }");
        ui->lineEdit_LeafNodeT2->setStyleSheet("QLineEdit { color: red; }");
    }
}

void MainWindow::on_actionOpen_triggered()
{
    // Mở hộp thoại để chọn tệp .txt
    QString fileName = QFileDialog::getOpenFileName(this, "Open File", "", "Text Files (*.txt);;All Files (*)");

    if (fileName.isEmpty()) {
        return;  // Nếu không có tệp nào được chọn thì thoát
    }

    // Mở tệp để đọc
    QFile file(fileName);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Open File", "Cannot open file.");
        return;
    }

    QTextStream in(&file);
    QString fileContent = in.readAll(); // Đọc tất cả nội dung tệp
    file.close();

    if (ui->radioButton_Tree1->isChecked())
    {
        tree->insert(fileContent);
        scene->clear();
        tree->draw(scene);

        ui->lineEdit_NLR->setText(tree->NLR());
        ui->lineEdit_LNR->setText(tree->LNR());
        ui->lineEdit_LRN->setText(tree->LRN());
    }
    else if (ui->radioButton_Tree2->isChecked())
    {
        tree2->insert(fileContent);
        scene2->clear();
        tree2->draw(scene2);

        ui->lineEdit_NLR->setText(tree2->NLR());
        ui->lineEdit_LNR->setText(tree2->LNR());
        ui->lineEdit_LRN->setText(tree2->LRN());
    }
}

void MainWindow::on_actionSave_triggered()
{
    // Mở hộp thoại để chọn nơi lưu tệp .txt
    QString fileName = QFileDialog::getSaveFileName(this, "Save File", "", "Text Files (*.txt);;All Files (*)");

    if (fileName.isEmpty()) {
        return;  // Nếu không có tệp nào được chọn thì thoát
    }

    // Mở tệp để ghi
    QFile file(fileName);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Save File", "Cannot save file.");
        return;
    }

    QString textSave;

    if (ui->radioButton_Tree1->isChecked())
    {
        textSave = tree->NLR();
    }
    else if (ui->radioButton_Tree2->isChecked())
    {
        textSave = tree->NLR();
    }

    QTextStream out(&file);
    out << textSave;

    file.close();
}
