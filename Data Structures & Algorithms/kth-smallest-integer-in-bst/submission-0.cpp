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
    int solve(TreeNode* root, int k , int &count){
        if(root == NULL){
            return 0;
        }
        int leftAns = 0 + solve(root->left,k,count);
        count+=1;
        if(count == k){
            return leftAns+root->val;
        }
        int rightAns = 0+solve(root->right,k,count);
        return leftAns+rightAns;
    }
    int kthSmallest(TreeNode* root, int k) {
        int count = 0;
        int ans = solve(root,k,count);
        return ans;
    }
};