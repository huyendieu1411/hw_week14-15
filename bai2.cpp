#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;

    Node(int v) {
        val = v;
        left = right = nullptr;
    }
};

bool isSameTree(Node* p, Node* q) {
    if (p == nullptr && q == nullptr)
        return true;

    if (p == nullptr || q == nullptr)
        return false;

    if (p->val != q->val)
        return false;

    return isSameTree(p->left, q->left) &&
           isSameTree(p->right, q->right);
}

// HÀM TẠO CÂY MẪU
Node* createSampleTree1() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    return root;
}

Node* createSampleTree2() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    return root;
}

int main() {
    Node* tree1 = createSampleTree1();
    Node* tree2 = createSampleTree2();

    if (isSameTree(tree1, tree2))
        cout << "Hai cay NHI PHAN GIONG HET NHAU\n";
    else
        cout << "Hai cay NHI PHAN KHONG GIONG NHAU\n";

    return 0;
}
