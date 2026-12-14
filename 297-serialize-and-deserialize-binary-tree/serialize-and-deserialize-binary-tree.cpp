/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    void helper(TreeNode* root, string &ans){
        if(root ==NULL){
            ans += "N,";
            return;
        }
        ans += to_string(root->val);
        ans += ",";
        helper(root->left,ans);
        helper(root->right,ans);
    }

    string serialize(TreeNode* root) {
        string ans;
        helper(root,ans);
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* helper(vector<string> &input, int &i){
        if(input[i] =="N"){
           i++; 
           return nullptr;
        }
        TreeNode* root = new TreeNode(stoi(input[i]));
            i++;
        root->left = helper(input,i);
        root->right = helper(input,i);
        return root;
    }
    TreeNode* deserialize(string data) {
        vector<string> input;
        stringstream ss(data);
        string token;
        while(getline(ss,token,',')){
            input.push_back(token);
        }
        int i = 0;
        return helper(input,i);

    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));