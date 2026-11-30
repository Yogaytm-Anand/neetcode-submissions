class Solution {
public:
    int solve(string &s, int i,int n,vector<int> &dp){
        if(i>=n) return 1;
        if(dp[i] != -1) return dp[i];
        //one character at time
        int ans = 0;
        if(s[i]>'0'){
            ans  = ans + solve(s,i+1,n,dp);
        }
        if(s[i] >'0' && i+1<n){
            if(s[i] == '1'){
                ans  = ans + solve(s,i+2,n,dp);
            }
            if(s[i] == '2' && s[i+1] <= '6'){
                ans  = ans + solve(s,i+2,n,dp);
            }
        }
        dp[i] = ans;
        return ans;
    }
    int numDecodings(string s) {
        int i = 0;
        int n = s.length();
        vector<int> dp(n+1,-1);
        int ans = solve(s,i,n,dp);
        return ans;
    }
};