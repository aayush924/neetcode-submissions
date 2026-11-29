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
    int kthSmallest(TreeNode* root, int k) {
        int count=0;
        while(root){
            if(!root->left){
                count++;
                if(count==k) return root->val;
                root=root->right;
            }
            else{
                TreeNode* curr=root->left;
                while(curr->right && curr->right!=root){
                    curr=curr->right;
                }
                if(curr->right==root){
                    curr->right==NULL;
                    count++;
                    if(count==k) return root->val;
                    root=root->right;
                }
                else{
                    curr->right=root;
                    root=root->left;
                }
            }
        }
    }
};
