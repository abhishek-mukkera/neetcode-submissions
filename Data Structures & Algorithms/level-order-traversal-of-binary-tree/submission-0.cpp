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
    vector<vector<int>> levelOrder(TreeNode* root) {
       
        vector<vector<int>> result;
         if(!root) return result;
        queue<TreeNode* > level;
        level.push(root);
        while(!level.empty()){
            vector<int> current;
            int level_siz=level.size();
            for(int i=0;i<level_siz;i++){
                TreeNode* curr=level.front();
                level.pop();
                current.push_back(curr->val);

                if(curr->left) level.push(curr->left);
                if(curr->right) level.push(curr->right);
            }
            result.push_back(current);
           
        }
        return result;   
        
    }
};
