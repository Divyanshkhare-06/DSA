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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int,int> inorder_seq;
        for(int i=0; i<inorder.size(); i++){
            inorder_seq[inorder[i]] = i;
        }
        TreeNode* root = buildTree(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,inorder_seq);
        return root;
    }
    TreeNode* buildTree(vector<int> &preorder, int pref, int prel, vector<int> &inorder, int inf, int inl, map<int,int> &inorder_seq){
        if(pref>prel || inf>inl) return NULL;
        TreeNode * root = new TreeNode(preorder[pref]);
        int pos_inorder = inorder_seq[root->val];
        int left_remaining = pos_inorder-inf;
        root->left = buildTree(preorder,pref+1,pref+left_remaining,inorder,inf,pos_inorder-1,inorder_seq);
        root->right = buildTree(preorder,pref+left_remaining+1,prel,inorder,pos_inorder+1,inl,inorder_seq);
        return root;
    }
};