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
int calch(TreeNode* &root,int& diameter){
    if(root==nullptr) return 0;
    int lefthe=calch(root->left,diameter);
    int righ=calch(root->right,diameter);
    diameter=max(diameter,lefthe+righ);
    return 1+max(lefthe,righ);
}
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int diameter=0;
        calch(root,diameter);
        return diameter;

        
    }
};
