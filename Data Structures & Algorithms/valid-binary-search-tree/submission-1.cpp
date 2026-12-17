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

    bool ans(TreeNode* root,long long min_Val,long long max_Val){

        if(!root) return true;

        if(root->val<=min_Val || root->val>=max_Val)
            return false;
        
        return ans(root->left,min_Val,root->val) && ans(root->right,root->val,max_Val);

    }


    bool isValidBST(TreeNode* root) {

       return ans(root,LLONG_MIN,LLONG_MAX);
    }
};
