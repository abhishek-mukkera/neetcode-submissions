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
private:
    int heigh(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int lefth=heigh(root->left);
        if(lefth==-1) return -1;
        int righ=heigh(root->right);
        if(righ==-1) return -1;
        if(abs(lefth-righ)>1) return -1;
        return 1+max(lefth,righ);
    }
public:
    bool isBalanced(TreeNode* root) {
        int ans=heigh(root);
        if(ans!=-1) return true;
        return false;  
        

    }
};
