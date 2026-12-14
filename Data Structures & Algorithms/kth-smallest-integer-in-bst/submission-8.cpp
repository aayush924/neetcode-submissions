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
    int dfs(TreeNode* root, int& k){
        if(!root) return -1;
        int left=dfs(root->left, k);
        if(left!=-1) return left;
        k--;
        if(k==0) return root->val;
        int right=dfs(root->right, k);
        if(right!=-1) return right;
        return -1;
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        return dfs(root, k);
    }
};
