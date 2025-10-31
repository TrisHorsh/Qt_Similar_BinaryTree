// BinaryTree.h
#ifndef BINARYTREE_H
#define BINARYTREE_H

#include <QGraphicsScene>
#include <QGraphicsEllipseItem>
#include <QGraphicsTextItem>
#include <QQueue>
#include <QString>

class BinaryTree
{
public:
    BinaryTree();
    // Định nghĩa cấu trúc Node
    struct Node {
        int value; // Giá trị của node
        Node *left; // Con trái
        Node *right; // Con phải
        Node(int val) : value(val), left(NULL), right(NULL) {} // Hàm khởi tạo node
    };

    // Các phương thức của lớp BinaryTree
    void insert(QString input); // Chèn các giá trị từ chuỗi đầu vào
    void remove(int value); // Xóa node có giá trị tương ứng
    void clear(Node* node);  // Xóa tất cả các node trong cây
    void draw(QGraphicsScene* scene); // Vẽ cây trên scene
    Node* getRoot(); // Lấy node gốc của cây
    bool Similar(BinaryTree* &tree2); // Kiểm tra xem hai cây có giống nhau không
    QString NLR();  // Duyệt theo thứ tự NLR
    QString LNR();  // Duyệt theo thứ tự LNR
    QString LRN();  // Duyệt theo thứ tự LRN

    // Các hàm tính toán cây
    int height(Node* root);  // Tính chiều cao cây
    int totalNode(Node* root);  // Tính tổng số node trong cây
    int leafNode(Node* root);  // Tính số lượng node lá
private:
    Node* root; // Con trỏ đến gốc của cây
    // Các phương thức hỗ trợ
    void insertNode(Node* &root, int value); // Hàm chèn node vào cây
    Node* removeNode(Node* root, int value); // Hàm xóa node khỏi cây
    void drawNode(Node* node, int x, int y, int offset, QGraphicsScene* scene); // Vẽ một node
    Node* findMin(Node* node); // Tìm node có giá trị nhỏ nhất
    QString preOrder(Node* root);  // Duyệt cây theo thứ tự NLR
    QString inOrder(Node* root);  // Duyệt cây theo thứ tự LNR
    QString postOrder(Node* root);  // Duyệt cây theo thứ tự LRN
    bool isSimilar(Node* root1, Node* root2);  // Kiểm tra cây có giống nhau không
};

#endif // BINARYTREE_H
