class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        queue<TreeNode*> q;
        //initial state maintain 
        q.push(root);
        q.push(NULL);
        vector<int> temp;
        if(!root) return temp;
        while(!q.empty()){
            TreeNode* front = q.front();
            q.pop();
            if(q.front() == NULL){     //next node of the current poped front node
                temp.push_back(front->val);
            }
            // if(front) temp.push_back(front->val);
            if(front && front->left){
                q.push(front->left);
            }
            if(front && front->right){
                q.push(front->right);
            }
            if(front == NULL){
                if(!q.empty()) q.push(NULL);
            }
        }
        return temp;
    }
};
