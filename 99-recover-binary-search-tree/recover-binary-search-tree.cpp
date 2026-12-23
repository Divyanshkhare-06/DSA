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
    TreeNode*first;
    TreeNode*last;
    TreeNode*middle;
    TreeNode*prev;
    private:
    void inorder(TreeNode*root){
        if(root==NULL) return;
        inorder(root->left);
        // processing the node
        if(prev!=NULL && root->val < prev->val){
            // first wrong node encountered
            if(first == NULL){
                first = prev;
                middle = root;
            }
            if(first != NULL){
                last = root;
            }
        } 
        prev = root;
        inorder(root->right);
    }
public:
    void recoverTree(TreeNode* root) {
        first = middle = last = NULL;
        prev = new TreeNode(INT_MIN);
        inorder(root);
        if(first!=NULL && last!=NULL){
            swap(first->val,last->val);
        }
        if(first!=NULL && last==NULL){
            swap(first->val,middle->val);
        }
    }
};