class Solution {
public:

    void solve(int i,int leftParanthesis,int rightParanthesis,int n , string temp, vector<string> &ans){
        if(i>2*n){
            return;
        }
        if(i==2*n && leftParanthesis == 0 && rightParanthesis == n){
            ans.push_back(temp);
            return;
        }
        if(leftParanthesis < n){
            temp.push_back('(');
            solve(i+1,leftParanthesis+1, rightParanthesis, n, temp,ans);
            temp.pop_back();
        }
        if(rightParanthesis < n && leftParanthesis > 0){
            temp.push_back(')');
            solve(i+1,leftParanthesis-1,rightParanthesis+1,n, temp, ans);
            temp.pop_back();
        }

        
    }
    vector<string> generateParenthesis(int n) {
        string temp = "";
        vector<string> ans;
        int leftParanthesis = 0;
        int rightParanthesis = 0;
        solve(0,leftParanthesis,rightParanthesis,n,temp,ans);
        return ans;
    }
};