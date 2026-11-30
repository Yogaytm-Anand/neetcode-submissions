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
    TreeNode* solve(vector<int>& preorder, vector<int>& inorder, int &preOrderIndex, int inorderStart,int inorderEnd,unordered_map<int,int> &mp){
        if(preOrderIndex >= preorder.size()){
            return NULL;
        }   
        if(inorderStart<0 || inorderEnd >=inorder.size()) return NULL;

        if(inorderStart > inorderEnd){      //not even sure of the logic properly
            return NULL;
        }
        
        TreeNode* root = new TreeNode();
        root->val = preorder[preOrderIndex];
        preOrderIndex++;

        int inorderIndex = mp[root->val];
        root->left = solve(preorder,inorder,preOrderIndex,inorderStart,inorderIndex-1,mp);
        root->right = solve(preorder,inorder,preOrderIndex,inorderIndex+1,inorderEnd,mp);
        return root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        //preorder -> NLR
        //inorder -> LNR
        int preOrderIndex = 0;
        unordered_map<int,int> mp;     // to get index of inorder in o(1)
        for(int i=0; i<inorder.size(); i++){
            mp[inorder[i]] = i;
        }
        TreeNode* root = solve(preorder,inorder,preOrderIndex,0,inorder.size()-1,mp);
        return root;
    }
};