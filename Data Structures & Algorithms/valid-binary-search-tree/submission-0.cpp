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
    long long maximum(long long a , long long b){
        if(a>b) return a ;
        else return b;
    }
    long long minimum(long long a, long long b){
        if(a<b) return a; 
        else return b;
    }
    bool solve(TreeNode* root, unordered_map<TreeNode*,long long>& mini,unordered_map<TreeNode*,long long>& maxi){
        if(!root){
            mini[root] = (1ll*INT_MAX)+1;
            maxi[root] = (1LL*INT_MIN)-1;
            return true;
        }
        bool left = solve(root->left,mini,maxi);
        bool right = solve(root->right,mini,maxi);
        if(root->val > maxi[root->left] && root->val < mini[root->right]){
            mini[root] = minimum(root->val,minimum(mini[root->left],mini[root->right]));
            maxi[root] = maximum(root->val,maximum(maxi[root->left],maxi[root->right]));
            return left && right;
        }
        return false;
    }
    bool isValidBST(TreeNode* root) {
        if(!root->left && !root->right) return true;
        unordered_map<TreeNode*,long long> mini;
        unordered_map<TreeNode*,long long> maxi;
        bool ans = solve(root,mini,maxi);
        return ans;
    }
};