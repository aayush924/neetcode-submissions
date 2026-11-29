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
    int isGoodNode(TreeNode* root, int maxi){
        if(!root) return 0;
        return(root->val>=maxi)? 1+(isGoodNode(root->left, root->val)+ isGoodNode(root->right, root->val)): isGoodNode(root->left, maxi)+ isGoodNode(root->right, maxi);
    }
public:
    int goodNodes(TreeNode* root) {
        return isGoodNode(root, INT_MIN);
    }
};
