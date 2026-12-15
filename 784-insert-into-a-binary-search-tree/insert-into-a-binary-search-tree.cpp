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
    void helper(TreeNode* root,TreeNode *&prev, int val){
        if(root == NULL){
            if(prev->val > val){
                prev->left = new TreeNode(val);
                return;
            }
            else{
                prev->right = new TreeNode(val);
                return;
            }
        }
        if(root->val < val){
            prev = root;
            helper(root->right,prev,val);
        }
        if(root->val > val){
            prev = root;
            helper(root->left,prev,val);
        }
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode * prev = root;
        if(root==NULL){
         TreeNode* root = new TreeNode(val);
         return root;
        }
        helper(root,prev,val);
        return root;
        
    }
};