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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL){
            return NULL;
        }
        // if the first node is target 
        if(root->val == key){
            return helper(root);
        }
        // now the taeget is either in left subtree or in right we have to save the original root
        TreeNode * orig = root;
        while(root!=NULL){
            // key is in left subtree
            if(root->val > key){
                if(root->left !=NULL && root->left->val == key){
                root->left = helper(root->left);
                break;
                }
                else{
                    root = root->left;
                }
            }
            // key is in right subtree
            else{
                if(root->right !=NULL && root->right->val == key){
                    root->right = helper(root->right);
                    break;
                }
                else{
                    root = root->right;
                }
            }
        }
        return orig;
    }
    // we have alredy find the key node by using helper function we will attach the rightsubtree from key to the rightmost node of leftsubtree and this will be returned as root left or right so deletion will be done as new connections are made
    TreeNode * helper(TreeNode* root){
        if(root->left == NULL){
            return root->right;
        }
        else if(root->right == NULL){
            return root->left;
        }
        TreeNode* rightsubtree = root->right;
        TreeNode* leftsubtree_rightmost = find(root->left);
        leftsubtree_rightmost->right = rightsubtree;
        return root->left;
    }
    // the task of this function is to find the rightmost node of leftsubtree which we are already passsing as root left
    TreeNode* find(TreeNode*root){
        if(root->right==NULL){
            return root;
        }
        return find(root->right);
    }
};