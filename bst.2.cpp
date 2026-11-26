#include<iostream>
using namespace std;
#include<vector>
#include<queue>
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
    int mid =(start+end)/2;
    TreeNode*root=new TreeNode(nums[mid]);
    root->left=build(nums,start,mid-1);
    root->right=build(nums,mid+1,end);
    return root;

}
int main(){
    vector<int>nums={-10,-3,0,5,9};
    TreeNode*root=build(nums,0,nums.size()-1);
    queue<TreeNode*>q;
    q.push(root);
    vector<string>ans;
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
    
    while (!ans.empty() && ans.back() == "NULL") { 
        ans.pop_back();
    }
    
    cout << "[";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i];
        if (i != ans.size() - 1) cout << ","; 
    }
    cout << "]";
    
    return 0;
}

