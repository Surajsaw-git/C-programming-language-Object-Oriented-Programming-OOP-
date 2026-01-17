#include <iostream>
#include<string>
using namespace std;

struct Node {
    string data;
    Node* left;
    Node* right;

    Node(string val) {
        data = val;
        left = right = nullptr;
    }
};

// Preorder Traversal
void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Inorder Traversal
void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Postorder Traversal
void postorder(Node* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    // Building the tree:
    //        A
    //       / \
    //      B    C
    //     / \    \
    //    F   D    E
    Node* root = new Node("A");
    root->left = new Node("B");
    root->right = new Node("C");
    root->left->left = new Node("F");
    root->left->right = new Node("D");
    root->right->right = new Node("E");

    cin<<"enter the node 1",
    cout << "Preorder Traversal: ";
    preorder(root);
    cout << "\n";

    cout << "Inorder Traversal: ";
    inorder(root);
    cout << "\n";

    cout << "Postorder Traversal: ";
    postorder(root);
    cout << "\n";

    return 0;
}