
#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

int diameter(Node* root, int &d) {

    if (root == NULL)
        return 0;

    int left = diameter(root->left, d);
    int right = diameter(root->right, d);

    d = max(d, left + right + 1);

    return 1 + max(left, right);
}

int main() {

    Node* root = new Node(5);

    root->left = new Node(3);   
    root->right = new Node(8);

    root->left->left = new Node(2);
    root->left->right = new Node(4);

    root->right->left = new Node(7);
    root->right->right = new Node(9);

    int d = 0;

    diameter(root, d);

    cout << "Diameter = " << d;

    return 0;
}
//What does the question ask?

// Find the longest path between any two nodes in a binary tree.

// Example:

// // studyalgorithms.com
//           5
//         /   \
//        3     8
//       / \   / \
//      2   4 7   9

// Logic:
// 1. Find the height of the left subtree.
// 2. Find the height of the right subtree.
// 3. Add both heights and 1.
// 4. Compare with the previous maximum diameter.
// 5. Return the height of the current node.
// Important code:
// int left = diameter(root->left, d);

// int right = diameter(root->right, d);

// d = max(d, left + right + 1);

// return 1 + max(left, right);


// Understand these two formulas:
// \[
// Height=1+\max(left,right)
// \]

// \[
// Diameter=left+right+1
// \]

// Short summary for exam:

// Calculate left and right subtree heights, add them to find the longest path through the current node, and update the maximum diameter.

// Remember: Our code counts diameter in nodes, not edges.