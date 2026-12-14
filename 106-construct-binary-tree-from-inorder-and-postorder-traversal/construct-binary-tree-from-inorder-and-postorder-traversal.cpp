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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int,int> inorder_seq;
        for(int i=0; i<inorder.size(); i++){
            inorder_seq[inorder[i]] = i;
        }
        TreeNode* root = buildTree(postorder,0,postorder.size()-1, inorder, 0, inorder.size()-1, inorder_seq);
        return root;
    }

    TreeNode* buildTree(vector<int> &postorder, int post_start, int post_end, vector<int> &inorder, int inor_start, int inor_end, map<int,int> & inorder_seq){
        if(post_start>post_end || inor_start>inor_end) return NULL;
        TreeNode* root = new TreeNode(postorder[post_end]);
        int pos_inorder = inorder_seq[root->val];
        int remaining = pos_inorder-inor_start;
        root->left = buildTree(postorder,post_start,post_start+remaining-1,inorder,inor_start,pos_inorder-1,inorder_seq);
        root->right = buildTree(postorder,post_start+remaining,post_end-1,inorder,pos_inorder+1,inor_end,inorder_seq);
        return root;
    }
};