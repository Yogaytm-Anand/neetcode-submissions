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
    int getHeight(TreeNode* root){
        if(!root) return 0;
        int left = getHeight(root->left);
        int right = getHeight(root->right);
        return max(left,right)+1;
    }
    bool solve(TreeNode* root){
        if(!root) return true;
        int leftHeight = getHeight(root->left);
        int rightHeight = getHeight(root->right);
        int diff = abs(leftHeight-rightHeight);
        if(diff > 1) return false;
        else return solve(root->left) && solve(root->right);
    }
    bool isBalanced(TreeNode* root) {
        bool ans = solve(root);
        return ans;
    }
};
