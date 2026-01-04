#include <iostream>
using namespace std;

struct Node {
    int value;    
    Node* left;     
    Node* right; 

    Node(int v, Node* l = NULL, Node* r = NULL) {
        value = v;
        left = l;
        right = r;
    }
};
class BSTree {
private:
    Node* root;
    void makeEmpty(Node*& t) {
        if (t != NULL) {
            makeEmpty(t->left);
            makeEmpty(t->right);
            delete t;
            t = NULL;
        }
    }

    void insert(int val, Node*& t) {
        if (t == NULL) {
            t = new Node(val);
        }
        else if (val < t->value) {
            insert(val, t->left);
        }
        else if (val > t->value) {
            insert(val, t->right);
        }
    }

    Node* search(int val, Node* t) {
        if (t == NULL)
            return NULL;
        if (val == t->value)
            return t;
        else if (val < t->value)
            return search(val, t->left);
        else
            return search(val, t->right);
    }

public:
    BSTree() {
        root = NULL;
    }

    ~BSTree() {
        makeEmpty(root);
    }
    bool isEmpty() {
        return root == NULL;
    }
    void makeEmpty() {
        makeEmpty(root);
    }
    void insert(int val) {
        insert(val, root);
    }
    Node* search(int val) {
        return search(val, root);
    }
    Node* getRoot() {
        return root;
    }
};

// DUYỆT CÂY
// Duyệt trước
void PREORDER_travl(Node* t) {
    if (t != NULL) {
        cout << t->value << " ";
        PREORDER_travl(t->left);
        PREORDER_travl(t->right);
    }
}

// Duyệt giữa 
void INORDER_travl(Node* t) {
    if (t != NULL) {
        INORDER_travl(t->left);
        cout << t->value << " ";
        INORDER_travl(t->right);
    }
}

// Duyệt sau 
void POSTORDER_travl(Node* t) {
    if (t != NULL) {
        POSTORDER_travl(t->left);
        POSTORDER_travl(t->right);
        cout << t->value << " ";
    }
}

int main() {
    BSTree bst;

    bst.insert(5);
    bst.insert(6);
    bst.insert(3);
    bst.insert(8);
    bst.insert(7);
    bst.insert(4);
    bst.insert(2);

    Node* root = bst.search(5);

    cout << "Duyet cay thu tu truoc (Preorder): ";
    PREORDER_travl(root);
    cout << endl;

    cout << "Duyet cay thu tu giua (Inorder): ";
    INORDER_travl(root);
    cout << endl;

    cout << "Duyet cay thu tu sau (Postorder): ";
    POSTORDER_travl(root);
    cout << endl;

    Node* n1 = bst.search(4);
    Node* n2 = bst.search(9);

    if (n1 != NULL)
        cout << "Node co gia tri 4 la: " << n1->value << endl;
    if (n2 == NULL)
        cout << "Khong tim thay node co gia tri 9" << endl;

    // Xóa rỗng cây
    bst.makeEmpty();
    if (bst.isEmpty())
        cout << "Cay da bi xoa rong" << endl;

    return 0;
}
