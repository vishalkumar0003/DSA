/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
TreeNode* BST(vector<int>& arr, int start, int end){
    if(start > end)
    return NULL;
    int mid = start + (end-start)/2;
    TreeNode* root = new TreeNode(arr[mid]);
    root->left = BST(arr,start , mid-1);
    root->right = BST(arr, mid+1, end);
    return root;
}
    TreeNode* sortedListToBST(ListNode* head) {
     ListNode* curr = head;
     vector<int> arr;
     while(curr){
arr.push_back(curr->val);
curr = curr->next;
     }
     return BST(arr, 0,arr.size()-1);
    }
};