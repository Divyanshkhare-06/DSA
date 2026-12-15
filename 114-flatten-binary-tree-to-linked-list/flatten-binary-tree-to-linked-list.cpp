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
    void Preorder(TreeNode * root, vector<TreeNode*> &arr){
        if(root ==NULL){
            return;
        }
        arr.push_back(root);
        Preorder(root->left,arr);
        Preorder(root->right,arr);
    }
    void flatten(TreeNode* root) {
        vector<TreeNode*> arr;
        Preorder(root,arr);
        int i = 0;
        fun(arr,i);
    }
    TreeNode * fun(vector<TreeNode*> &arr, int &i){
        if(arr.empty()) return nullptr;
        TreeNode * root = arr[i];
        while(i!=arr.size()){
           arr[i]->left = nullptr;
           if(i<arr.size()-1){
            arr[i]->right = arr[i+1];
           }
           else{
            arr[i]->right = nullptr;
           }
           i++;
            
        }
        return root;
    }
};