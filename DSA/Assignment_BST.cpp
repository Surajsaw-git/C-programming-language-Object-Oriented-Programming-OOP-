#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
public:
    Node* root;
    
    BST() {
        root = nullptr;
    }
    
    Node* insert(Node* root, int value) {
        if (root == nullptr) {
            return new Node(value);
        }
        if (value < root->data) {
            root->left = insert(root->left, value);
        } else {
            root->right = insert(root->right, value);
        }
        return root;
    }
    
    void inorder(Node* root) {
        if (root == nullptr) {
            return;
        }
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
    
    void preorder(Node* root) {
        if (root == nullptr) {
            return;
        }
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
    
    void postorder(Node* root) {
        if (root == nullptr) {
            return;
        }
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
};

int main() {
    BST tree;
    int n, val;
    
    cout << "Enter the number of nodes: ";
    cin >> n;
    
    cout << "Enter " << n << " node values:" << endl;
    
    for (int i = 0; i < n; i++) {
        cin >> val;
        tree.root = tree.insert(tree.root, val);
    }
    
    cout << "Inorder traversal: ";
    tree.inorder(tree.root);
    cout << endl;
    
    cout << "Preorder traversal: ";
    tree.preorder(tree.root);
    cout << endl;
    
    cout << "Postorder traversal: ";
    tree.postorder(tree.root);
    cout << endl;
    
    return 0;
}