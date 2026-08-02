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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        //initial state maintain 
        q.push(root);
        q.push(NULL);
        vector<vector<int>> ans;
        if(!root) return ans;
        vector<int> temp;
        while(!q.empty()){
            TreeNode* front = q.front();
            q.pop();
            if(front) temp.push_back(front->val);
            if(front && front->left){
                q.push(front->left);
            }
            if(front && front->right){
                q.push(front->right);
            }
            if(front == NULL){
                ans.push_back(temp);
                temp.clear();
                if(!q.empty()) q.push(NULL);
            }
        }
        return ans;
    }
};
