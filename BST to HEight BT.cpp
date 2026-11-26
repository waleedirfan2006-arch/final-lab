
#include<iostream>
#include<queue>
#include<vector>
using namespace std;
struct TreeNode{
    int value;
    TreeNode*left;
    TreeNode*right;
    TreeNode(int x){
        value=x;
        left=right=NULL;
    }
};
TreeNode*build(vector<int>nums,int start,int end){
    if(start>end){
        return NULL;
    }
    int mid=(start+end)/2;
    TreeNode*root=new TreeNode(nums[mid]);
    root->left=build(nums,start,mid-1);
    root->right=build(nums,mid+1,end);
    return root;
}
int main() {
    vector<int> nums = {-10, -3, 0, 5, 9};
    TreeNode* root = build(nums, 0, nums.size() - 1);
    
    queue<TreeNode*> q;
    q.push(root);
    vector<string> ans;
    
    while (!q.empty()) {
        TreeNode* temp = q.front();
        q.pop();
        if (temp == NULL) {
            ans.push_back("NULL");
            continue;
        }
        ans.push_back(to_string(temp->value));
        q.push(temp->left);
        q.push(temp->right);
    }
    
    while (!ans.empty() && ans.back() == "NULL") { // Added !ans.empty() for safety
        ans.pop_back();
    }
    
    cout << "[";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i];
        if (i != ans.size() - 1) cout << ","; // Fixed: added () to size
    }
    cout << "]"; // Fixed: added semicolon
    
    return 0;
}

//Logic:
// 1. Find the middle element of the sorted array.
// 2. Make it the root node.
// 3. Elements before the middle go to the left subtree.
// 4. Elements after the middle go to the right subtree.
// 5. Repeat recursively until start > end, then return NULL.
// Important code:
// int mid = (start + end) / 2;

// TreeNode* root = new TreeNode(nums[mid]);

// root->left = build(nums, start, mid - 1);
// root->right = build(nums, mid + 1, end);


// Why are there two different outputs?
// For input:
// [-10, -3, 0, 5, 9]


// There are two possible balanced BSTs:
// Output 1


// Root = 0, left = -3, right = 9


// Output 2

// Root = 0, left = -10, right = 5



// Both are accepted because:
// - Both follow BST rules.
// - Both are height-balanced.
// - The question does not require one exact tree.
// Why does our code produce Output 2?

// Because we use:
// int mid = (start + end) / 2;


// Integer division selects the lower middle index when there are two middle elements.

// Exam tip: You only need to produce a valid height-balanced BST, not exactly the same tree shown in the example.
// // //

// What does the question ask?

// We are given sorted numbers:

// -10 → -3 → 0 → 5 → 9

// We have to convert them into a balanced Binary Search Tree (BST).

// Logic:
// 1. Find the middle element of the sorted numbers.
// 2. Make it the root.
// 3. Smaller elements go to the left.
// 4. Greater elements go to the right.
// 5. Repeat the same process using recursion.
// Final tree








// hw.glich.co



// Important code:
// int mid = (start + end + 1) / 2;

// TreeNode* root = new TreeNode(v[mid]);

// root->left = buildBST(v, start, mid - 1);

// root->right = buildBST(v, mid + 1, end);


// - mid finds the middle element.
// - root creates the root node.
// - root->left creates the left subtree.
// - root->right creates the right subtree.
// Short summary for exam:

// Find the middle element, make it the root, and recursively build the left and right subtrees to create a height-balanced BST.