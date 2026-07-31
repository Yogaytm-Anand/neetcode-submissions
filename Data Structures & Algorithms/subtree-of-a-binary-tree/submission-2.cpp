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
    bool check(TreeNode* root,TreeNode* sub){
        if(!root && !sub) return true;
        if((sub && !root) || (!sub && root)) return false;
        if(sub->val == root->val){
            return check(root->right,sub->right) && check(root->left,sub->left);
        }
        else{
            return false;
        }
    }
    bool solve(TreeNode* root, TreeNode* sub){
        if(!root && !sub) return true;
        if((sub && !root) || (!sub && root)) return false;
        bool ans1 = false;
        if(sub->val == root->val){
            ans1 = check(sub,root);
            if(ans1) return true;
        }
        bool ans2 = solve(root->left,sub);
        bool ans3 = solve(root->right,sub);
        return ans1 || ans2 || ans3;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        bool ans = solve(root,subRoot);
        return ans;
    }
};
