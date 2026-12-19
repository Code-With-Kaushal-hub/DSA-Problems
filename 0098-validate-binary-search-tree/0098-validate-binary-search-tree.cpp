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
    bool validate(TreeNode* root,TreeNode* mi,TreeNode* mx){
          if(root==NULL){
            return true;
        }
        if(mi!=NULL&&root->val<=mi->val){
            return false;
        }
        else if(mx!=NULL&&root->val>=mx->val){
            return false;
        }
        return validate(root->left,mi,root)&&validate(root->right,root,mx);
    }
    bool isValidBST(TreeNode* root) {
       
       return validate(root,NULL,NULL);
       
    }
};