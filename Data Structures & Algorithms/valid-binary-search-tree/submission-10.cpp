class Solution {
    bool isValidBST(TreeNode* curr, TreeNode* prev, TreeNode* next) {
        if (!curr) return true;
        if ((!next || curr->val < next->val) && (!prev || curr->val > prev->val)) {
            return isValidBST(curr->left, prev, curr) && 
                   isValidBST(curr->right, curr, next);
        }
        return false;
    }
public:
    bool isValidBST(TreeNode* root) {
        return isValidBST(root, nullptr, nullptr);
    }
};