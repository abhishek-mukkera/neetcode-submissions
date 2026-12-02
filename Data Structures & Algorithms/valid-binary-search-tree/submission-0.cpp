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
    bool isValidBST(TreeNode* root) {
        int lo=INT_MIN;
        int hi=INT_MAX;
        bool hj=answer(root,lo,hi);
        return hj;
    
       
    }
    bool answer(TreeNode* root , int lo,int hi){
        if(!root) return true;
        if(root->val<=lo || root->val>=hi){
            return false;
        } 
        return answer(root->left,lo,root->val)&&answer(root->right,root->val,hi);
    }
};
