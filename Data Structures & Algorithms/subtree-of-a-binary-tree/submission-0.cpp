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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p==NULL && q==NULL) return true;
        if(p==NULL||q==NULL||p->val!=q->val) return false;
        bool ans=isSameTree(p->left,q->left);
        if(ans==false) return false;
        bool bns=isSameTree(p->right,q->right);
        if(bns==false) return false;
        return true;
        
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot){
        if(root==NULL) return false;
        if(isSameTree(root,subRoot)) return true;
        return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);

        
    }
};
