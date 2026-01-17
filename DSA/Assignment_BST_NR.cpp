#include <iostream>
#include <stack>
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
    
    void insert(int value) {
        Node* newNode = new Node(value);
        
        if (root == nullptr) {
            root = newNode;
            return;
        }
        
        Node* current = root;
        Node* parent = nullptr;
        
        while (current != nullptr) {
            parent = current;
            if (value < current->data) {
                current = current->left;
            } else {
                current = current->right;
            }
        }
        
        if (value < parent->data) {
            parent->left = newNode;
        } else {
            parent->right = newNode;
        }
    }
    
    void inorder() {
        if (root == nullptr) {
            return;
        }
        
        stack<Node*> s;
        Node* current = root;
        
        cout << "Inorder traversal: ";
        while (current != nullptr || !s.empty()) {
            while (current != nullptr) {
                s.push(current);
                current = current->left;
            }
            
            current = s.top();
            s.pop();
            cout << current->data << " ";
            
            current = current->right;
        }
        cout << endl;
    }
    
    void preorder() {
        if (root == nullptr) {
            return;
        }
        
        stack<Node*> s;
        s.push(root);
        
        cout << "Preorder traversal: ";
        while (!s.empty()) {
            Node* current = s.top();
            s.pop();
            cout << current->data << " ";
            
            if (current->right != nullptr) {
                s.push(current->right);
            }
            if (current->left != nullptr) {
                s.push(current->left);
            }
        }
        cout << endl;
    }
    
    void postorder() {
        if (root == nullptr) {
            return;
        }
        
        stack<Node*> s1, s2;
        s1.push(root);
        
        cout << "Postorder traversal: ";
        while (!s1.empty()) {
            Node* current = s1.top();
            s1.pop();
            s2.push(current);
            
            if (current->left != nullptr) {
                s1.push(current->left);
            }
            if (current->right != nullptr) {
                s1.push(current->right);
            }
        }
        
        while (!s2.empty()) {
            cout << s2.top()->data << " ";
            s2.pop();
        }
        cout << endl;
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
        tree.insert(val);
    }
    
    tree.inorder();
    tree.preorder();
    tree.postorder();
    
    return 0;
}