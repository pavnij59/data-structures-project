#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

class BST {
public:
    Node* root;

    BST() {
        root = NULL;
    }

    // Insert node
    Node* insert(Node* root, int val) {
        if (root == NULL) {
            return new Node(val);
        }

        if (val < root->data) {
            root->left = insert(root->left, val);
        } else {
            root->right = insert(root->right, val);
        }

        return root;
    }

    // Search node
    bool search(Node* root, int key) {
        if (root == NULL)
            return false;

        if (root->data == key)
            return true;

        if (key < root->data)
            return search(root->left, key);

        return search(root->right, key);
    }

    // Find minimum value node
    Node* findMin(Node* root) {
        while (root->left != NULL) {
            root = root->left;
        }

        return root;
    }

    // Delete node
    Node* deleteNode(Node* root, int key) {
        if (root == NULL)
            return root;

        if (key < root->data) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->data) {
            root->right = deleteNode(root->right, key);
        } else {

            if (root->left == NULL) {
                Node* temp = root->right;
                delete root;
                return temp;
            }

            else if (root->right == NULL) {
                Node* temp = root->left;
                delete root;
                return temp;
            }

            Node* temp = findMin(root->right);

            root->data = temp->data;

            root->right = deleteNode(root->right, temp->data);
        }

        return root;
    }

    // Inorder traversal
    void inorder(Node* root) {
        if (root == NULL)
            return;

        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
};

int main() {
    BST tree;

    tree.root = tree.insert(tree.root, 50);
    tree.insert(tree.root, 30);
    tree.insert(tree.root, 70);
    tree.insert(tree.root, 20);
    tree.insert(tree.root, 40);

    cout << "Inorder Traversal: ";
    tree.inorder(tree.root);
    cout << endl;

    cout << "Searching 40: ";
    if (tree.search(tree.root, 40))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    tree.root = tree.deleteNode(tree.root, 30);

    cout << "After Deletion: ";
    tree.inorder(tree.root);
    cout << endl;

    return 0;
}

/*
TIME COMPLEXITY

Insert: O(log n) average
Search: O(log n) average
Delete: O(log n) average

Worst Case: O(n)

SPACE COMPLEXITY
O(n)
*/