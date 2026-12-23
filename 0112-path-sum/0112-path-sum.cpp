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
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root == NULL) return false;
        stack<TreeNode*> st1;
        stack<int> st2;
        st1.push(root);
        st2.push(root->val);
        while(!st1.empty()){
            int val = st2.top();
            TreeNode* node = st1.top();
            st1.pop();
            st2.pop();
            if(node->left == NULL && node->right == NULL){
                if(targetSum == val)
                return true;
            }
            if(node->left != NULL){
                st1.push(node->left);
                st2.push(node->left->val+ val);
            }if(node->right != NULL){
                st1.push(node->right);
                st2.push(node->right->val+ val);
            }
        }
return false;
    }
};