// BinaryTree.cpp
#include "BinaryTree.h"
#include <QGraphicsScene>
#include <QGraphicsEllipseItem>
#include <QGraphicsTextItem>
#include <QBrush>
#include <QFont>
#include <cmath>


// Hàm khởi tạo đối tượng BinaryTree với root là NULL
BinaryTree::BinaryTree() : root(nullptr) {}

// Hàm chèn một chuỗi giá trị vào cây
void BinaryTree::insert(QString input) {
    QString trimmedInput = input.trimmed();

    if (trimmedInput.isEmpty()) {
        return;
    }

    QStringList values = trimmedInput.split(" "); // Tách chuỗi thành danh sách các giá trị

    for (const QString& value : values) {
        bool ok;
        int num = value.toInt(&ok); // Chuyển chuỗi thành số nguyên
        if (ok) {
            insertNode(root, num); // Chèn node vào cây
        }
    }

}
// Hàm chèn node vào cây nhị phân
void BinaryTree::insertNode(Node* &root, int value) {
    if (root == NULL) {
        root = new Node(value); // Nếu cây rỗng, tạo node mới
    } else {
        // Nếu giá trị nhỏ hơn node hiện tại, chèn vào nhánh trái
        if (value < root->value) {
            insertNode(root->left, value);
        }
        // Nếu giá trị lớn hơn node hiện tại, chèn vào nhánh phải
        else if (value > root->value) {
            insertNode(root->right, value);
        }

    }
}

// Hàm xóa một node khỏi cây
void BinaryTree::remove(int value) {
    root = removeNode(root, value); // Gọi hàm xóa node
}
// Hàm xóa một node từ cây
BinaryTree::Node* BinaryTree::removeNode(Node* node, int value) {
    if (!node) return nullptr; // Nếu không có node, trả về NULL

    // Tìm node cần xóa
    if (value < node->value) {
        node->left = removeNode(node->left, value);
    }
    else if (value > node->value) {
        node->right = removeNode(node->right, value);
    }
    else {
        // Nếu node có 1 con phải
        if (!node->left) {
            Node* temp = node->right;
            delete node;
            return temp;
        }
        // Nếu node có 1 con trái
        else if (!node->right) {
            Node* temp = node->left;
            delete node;
            return temp;
        }
        // Nếu node có cả 2 con
        else {
            Node* minNode = findMin(node->right); // Lấy node con nhỏ nhất cây bên trái thay thế
            node->value = minNode->value;
            node->right = removeNode(node->right, minNode->value);
        }
    }
    return node;
}

// Tìm node có giá trị nhỏ nhất trong cây
BinaryTree::Node* BinaryTree::findMin(Node* node) {
    while (node && node->left) {
        node = node->left; // Di chuyển đến node trái nhất
    }
    return node; // Trả về node có giá trị nhỏ nhất
}

// Hàm vẽ cây nhị phân lên QGraphicsScene
void BinaryTree::draw(QGraphicsScene* scene) {
    if (!root) return; // Nếu cây rỗng, không vẽ gì
    int x = 400;
    int y = 0;
    int offset = 180;
    drawNode(root, x, y, offset, scene); // Gọi hàm vẽ từng node
}
// Hàm vẽ từng node trên QGraphicsScene
void BinaryTree::drawNode(Node* node, int x, int y, int offset, QGraphicsScene* scene) {
    if (!node) return;

    // Vẽ hình tròn đại diện cho node
    QGraphicsEllipseItem* ellipse = new QGraphicsEllipseItem(x, y, 30, 30);
    ellipse->setBrush(QBrush(Qt::green));
    scene->addItem(ellipse);

    // Ghi giá trị của node lên hình tròn node
    QGraphicsTextItem* text = new QGraphicsTextItem(QString::number(node->value));
    if ((node->value > 9 && node->value < 99) || (node->value < -9 && node->value >-99))
        text->setPos(x + 4, y + 3);
    else if (node->value > 99 || node->value < -99)
        text->setPos(x + 1, y + 3);
    else
        text->setPos(x + 7, y + 3);
    text->setDefaultTextColor(Qt::black);
    QFont font;
    font.setBold(true);
    text->setFont(font);
    scene->addItem(text);

    // Vẽ các kết nối giữa các node con và node cha
    if (node->left) {
        scene->addLine(x + 15, y + 30, x - offset, y + 80);
        drawNode(node->left, x - 15 - offset, y + 80, offset/2, scene);
    }
    if (node->right) {
        scene->addLine(x + 15, y + 30, x + 30 + offset, y + 80);
        drawNode(node->right, x + 15 + offset, y + 80, offset/2, scene);
    }
}

// Duyệt cây NLR
QString BinaryTree::NLR()
{
    return preOrder(root);
}
QString BinaryTree::preOrder(Node* root)
{
    if (root == nullptr) {
        return "";
    }

    QString result = QString::number(root->value);

    QString leftResult = preOrder(root->left);
    if (!leftResult.isEmpty()) {
        result += " " + leftResult;
    }

    QString rightResult = preOrder(root->right);
    if (!rightResult.isEmpty()) {
        result += " " + rightResult;
    }

    return result;
}

// Duyệt cây LNR
QString BinaryTree::LNR()
{
    return inOrder(root);
}
QString BinaryTree::inOrder(Node* root)
{
    if (root == nullptr) {
        return "";
    }

    QString leftResult = inOrder(root->left);
    QString result = leftResult.isEmpty() ? "" : leftResult + " ";

    result += QString::number(root->value);

    QString rightResult = inOrder(root->right);
    if (!rightResult.isEmpty()) {
        result += " " + rightResult;
    }

    return result;
}

// Duyệt cây LRN
QString BinaryTree::LRN()
{
    return postOrder(root);
}
QString BinaryTree::postOrder(Node* root)
{
    if (root == nullptr) {
        return "";
    }

    QString leftResult = postOrder(root->left);
    if (!leftResult.isEmpty()) {
        leftResult += " ";
    }

    QString rightResult = postOrder(root->right);
    if (!rightResult.isEmpty()) {
        rightResult += " ";
    }

    QString result = leftResult + rightResult + QString::number(root->value);

    return result;
}

// Trả về con trỏ đến node gốc của cây
BinaryTree::Node* BinaryTree::getRoot()
{
    return this->root;
}

// Hàm kiểm tra xem hai cây có giống nhau không
bool BinaryTree::Similar(BinaryTree *&tree2)
{
    return isSimilar(this->root, tree2->getRoot());
}
bool BinaryTree::isSimilar(Node* root1, Node* root2)
{
    return (height(root1) == height(root2)) && (totalNode(root1) == totalNode(root2)) && (leafNode(root1) == leafNode(root2));
}

// Hàm giải phóng bộ nhớ cho toàn bộ cây bằng cách xóa các node (đệ quy)
void BinaryTree::clear(Node* node) {
    if (!node) return;
    clear(node->left);
    clear(node->right);
    delete node;
}

// Hàm tính chiều cao của cây
int BinaryTree::height(Node* root)
{
    if (root == NULL)
        return 0; // Nếu node là NULL, chiều cao là 0 (cây rỗng)

    // Tính chiều cao của cây con trái và cây con phải
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    // Chiều cao cây là chiều cao lớn nhất của cây con trái hoặc phải cộng 1 (node hiện tại)
    return fmax(leftHeight, rightHeight) + 1;
}

// Hàm tính tổng số node trong cây
int BinaryTree::totalNode(Node* root)
{
    if (root == NULL)
        return 0; // Nếu cây rỗng, trả về 0

    // Tổng số node là 1 (node hiện tại) cộng với tổng số node ở cây con trái và cây con phải
    else
        return 1 + totalNode(root->left) + totalNode(root->right);
}

// Hàm tính số lượng node lá trong cây (node không có con trái và phải)
int BinaryTree::leafNode(Node* root)
{
    if (root == NULL)
        return 0;

    // Nếu node hiện tại là node lá (không có con trái và phải), trả về 1
    if (root->left == NULL && root->right == NULL)
        return 1;
    // Đệ quy đếm số lượng node lá ở cây con trái và cây con phải
    else
        return leafNode(root->left) + leafNode(root->right);
}
