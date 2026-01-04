#include <iostream>
#include <vector>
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

// XÂY DỰNG CÂY TỪ MẢNG (1-INDEXED)
Node* buildTree(const vector<int>& arr, int i) {
    if (i >= arr.size()) return nullptr;

    Node* root = new Node(arr[i]);
    root->left  = buildTree(arr, 2 * i);
    root->right = buildTree(arr, 2 * i + 1);
    return root;
}

// DUYỆT CÂY
void preorder(Node* root) {
    if (!root) return;
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (!root) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->val << " ";
}

// VUN ĐỐNG MAX HEAP
void heapify(vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i;
    int right = 2 * i + 1;

    if (left <= n && arr[left] > arr[largest])
        largest = left;

    if (right <= n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void buildMaxHeap(vector<int>& arr) {
    int n = arr.size() - 1;  
    for (int i = n / 2; i >= 1; i--)
        heapify(arr, n, i);
}

int main() {
    vector<int> arr = {0, 4, 1, 3, 2, 16, 9, 10, 14, 8, 7};

    // CÂY BAN ĐẦU
    Node* root = buildTree(arr, 1);

    cout << "CAY BAN DAU\n";
    cout << "Duyet truoc : ";
    preorder(root);
    cout << "\n";

    cout << "Duyet giua  : ";
    inorder(root);
    cout << "\n";

    cout << "Duyet sau   : ";
    postorder(root);
    cout << "\n\n";

    // VUN ĐỐNG MAX HEAP
    buildMaxHeap(arr);

    cout << "MANG SAU KHI VUN DONG (MAX HEAP):\n";
    for (int i = 1; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << "\n\n";

    // CÂY SAU KHI VUN ĐỐNG
    Node* heapRoot = buildTree(arr, 1);

    cout << "CAY SAU KHI VUN DONG (DUYET TRUOC): ";
    preorder(heapRoot);
    cout << "\n";

    return 0;
}
