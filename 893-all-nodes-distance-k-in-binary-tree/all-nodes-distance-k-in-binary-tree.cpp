/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
    void parents(unordered_map<TreeNode*, TreeNode*> &mark_parents, TreeNode*root){
        queue<TreeNode*> queue;
        queue.push(root);
        while(!queue.empty()){
            TreeNode* current = queue.front();
            queue.pop();
            if(current->left){
                mark_parents[current->left] = current;
                queue.push(current->left);
            }
            if(current->right){
                mark_parents[current->right] = current;
                queue.push(current->right);
            }
        }
    }
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> mark_parents;
        parents(mark_parents,root);
        queue<TreeNode*> queue;
        queue.push(target);
        unordered_map<TreeNode*, bool> visited;
        visited[target] = true;
        int curr_level = 0;
        while(!queue.empty()){
            int size = queue.size();
            if(curr_level == k) break;
            curr_level++;
            for(int i=0; i<size; i++){
                TreeNode* recent = queue.front();
                queue.pop();
                if(recent->left && !visited[recent->left]){
                    queue.push(recent->left);
                    visited[recent->left] = true;
                }
                if(recent->right && !visited[recent->right]){
                    queue.push(recent->right);
                    visited[recent->right] = true;
                }
                if(mark_parents[recent] && !visited[mark_parents[recent]]){
                    queue.push(mark_parents[recent]);
                    visited[mark_parents[recent]] = true;
                }
            }
        }
        vector<int> ans;
        while(!queue.empty()){
            TreeNode* current = queue.front();
            queue.pop();
            ans.push_back(current->val);
        }
        return ans;

    }
};