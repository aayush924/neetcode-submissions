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
    bool isValidBST(TreeNode* curr, int prev, int next){
        if(!curr) return true;
        if (curr->val<next && curr->val>prev)
        return isValidBST(curr->left, prev, min(curr->val, next)) &&  isValidBST(curr->right, 
        max(prev, curr->val), next);
        return false;
    }
public:
    bool isValidBST(TreeNode* root) {
        return isValidBST(root, INT_MIN, INT_MAX);
    }
};
