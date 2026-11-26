
#include <iostream>
#include <algorithm>
using namespace std;

class AVLTree {
private:

    struct Node {
        int key;
        Node* left;
        Node* right;
        int height;

        Node(int k) {
            key = k;
            left = right = nullptr;
            height = 1;
        }
    };

    Node* root;

    int height(Node* node) {
        if (node != nullptr)
    return node->height;
else
    return 0;
    }

    int balanceFactor(Node* node) {
        return node ? height(node->left) - height(node->right) : 0;
    }

    void updateHeight(Node* node) {
        node->height = 1 + max(height(node->left), height(node->right));
    }

    Node* rotateRight(Node* y) {
        Node* x = y->left;
        Node* T2 = x->right;

        x->right = y;
        y->left = T2;

        updateHeight(y);
        updateHeight(x);

        return x;
    }

    Node* rotateLeft(Node* x) {
        Node* y = x->right;
        Node* T2 = y->left;

        y->left = x;
        x->right = T2;

        updateHeight(x);
        updateHeight(y);

        return y;
    }

    Node* balance(Node* node) {

        if (node == nullptr)
            return node;

        updateHeight(node);

        int b = balanceFactor(node);

        if (b > 1) {
            if (balanceFactor(node->left) < 0)
                node->left = rotateLeft(node->left);

            return rotateRight(node);
        }

        if (b < -1) {
            if (balanceFactor(node->right) > 0)
                node->right = rotateRight(node->right);

            return rotateLeft(node);
        }

        return node;
    }

    Node* minValueNode(Node* node) {
        Node* current = node;

        while (current->left != nullptr)
            current = current->left;

        return current;
    }

    // INSERT FUNCTION
    Node* insert(Node* node, int key) {

        if (node == nullptr)
            return new Node(key);

        if (key < node->key)
            node->left = insert(node->left, key);

        else if (key > node->key)
            node->right = insert(node->right, key);

        else
            return node;

        return balance(node);
    }

    // DELETE FUNCTION
    Node* deleteNode(Node* root, int key) {

        if (root == nullptr)
            return root;

        if (key < root->key)
            root->left = deleteNode(root->left, key);

        else if (key > root->key)
            root->right = deleteNode(root->right, key);

        else {

            if (root->left == nullptr) {
                Node* temp = root->right;
                delete root;
                return temp;
            }

            else if (root->right == nullptr) {
                Node* temp = root->left;
                delete root;
                return temp;
            }

            Node* temp = minValueNode(root->right);

            root->key = temp->key;

            root->right = deleteNode(root->right, temp->key);
        }

        return balance(root);
    }

    void inOrder(Node* node) {
        if (!node)
            return;

        inOrder(node->left);
        cout << node->key << " ";
        inOrder(node->right);
    }

public:

    AVLTree() {
        root = nullptr;
    }

    void insert(int key) {
        root = insert(root, key);
    }

    void deleteKey(int key) {
        root = deleteNode(root, key);
    }

    void inOrder() {
        inOrder(root);
        cout << endl;
    }
};

int main() {

    AVLTree tree;

    tree.insert(10);
    tree.insert(20);
    tree.insert(30);
    tree.insert(20);
    tree.insert(40);
    tree.insert(50);
    tree.insert(25);

    cout << "In-order traversal before deletion: ";
    tree.inOrder();

    tree.deleteKey(20);

    cout << "In-order traversal after deleting 20: ";
    tree.inOrder();

    return 0;
}
// //What does the question ask?

// Complete an AVL tree by implementing:
// 1. Insert function.
// 2. Delete function.
// An AVL tree is a self-balancing Binary Search Tree.

// Its balance factor must be:
// \[
// BF=Height(left)-Height(right)
// \]

// Allowed values are:
// \[
// -1,\ 0,\ +1
// \]

// A. Insert Function
// Logic:
// 1. If the node is NULL, create a new node.
// 2. If the value is smaller, go left.
// 3. If the value is greater, go right.
// 4. Ignore duplicate values.
// 5. Balance the tree after insertion.
// Important code:
// if (node == nullptr)
//     return new Node(key);

// if (key < node->key)
//     node->left = insert(node->left, key);

// else if (key > node->key)
//     node->right = insert(node->right, key);

// else
//     return node;

// return balance(node);


// Short summary: Insert the value like a normal BST, then check and fix the balance using rotations.
// B. Delete Function
// Logic:

// First, find the value.

// There are three deletion cases:
// Case 1: Node has no child








// slideserve.com


// Delete the node.

// Case 2: Node has one child








// geeksforgeeks.org


// Replace the node with its child.

// Case 3: Node has two children








// slideserve.com


// Find the smallest value in the right subtree and replace the deleted node with it.

// Important code:
// if (root == nullptr)
//     return root;

// if (key < root->key)
//     root->left = deleteNode(root->left, key);

// else if (key > root->key)
//     root->right = deleteNode(root->right, key);


// This searches for the value.
// Node* temp = minValueNode(root->right);

// root->key = temp->key;

// root->right = deleteNode(root->right, temp->key);


// This handles the two-child case.
// return balance(root);


// This balances the tree after deletion.

// Short summary: Delete the node using normal BST deletion rules, then balance the AVL tree using rotations.