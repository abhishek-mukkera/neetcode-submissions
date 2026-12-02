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
    int good(TreeNode*& root,int value,int& ans){
        if(root==NULL) return ans;
        if(root->val>=value) ans++;
        int currmax=max(value,root->val);
        good(root->left,currmax,ans);
        good(root->right,currmax,ans);
        return ans;
    }
    int goodNodes(TreeNode* root) {
        int ans=0;
        int c=good(root,root->val,ans);
        return c;

        
        
        
    }
};
