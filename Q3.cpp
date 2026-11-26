
#include <iostream>
#include <queue>
using namespace std;

struct ListNode
{
    int data;
    ListNode* next;

    ListNode(int x)
    {
        data = x;
        next = NULL;
    }
};

struct TreeNode
{
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x)
    {
        data = x;
        left = right = NULL;
    }
};

TreeNode* sortedListToBST(ListNode* head)
{
    if(head == NULL)
    {
        return NULL;
    }

    if(head->next == NULL)
    {
        return new TreeNode(head->data);
    }

    ListNode* slow = head;
    ListNode* fast = head;
    ListNode* prev = NULL;

    while(fast != NULL && fast->next != NULL)
    {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    prev->next = NULL;

    TreeNode* root = new TreeNode(slow->data);

    root->left = sortedListToBST(head);
    root->right = sortedListToBST(slow->next);

    return root;
}

int main()
{
    ListNode* head = new ListNode(-10);
    head->next = new ListNode(-3);
    head->next->next = new ListNode(0);
    head->next->next->next = new ListNode(5);
    head->next->next->next->next = new ListNode(9);

    TreeNode* root = sortedListToBST(head);

    queue<TreeNode*> q;
    q.push(root);

    cout << "BST: ";

    while(!q.empty())
    {
        TreeNode* temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if(temp->left != NULL)
            q.push(temp->left);

        if(temp->right != NULL)
            q.push(temp->right);
    }

    return 0;
}
