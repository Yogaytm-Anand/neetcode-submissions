class Solution {
public:
    int solve(int i,int j,int n1,int n2,string&text1,string&text2,vector<vector<int>>& dp){
        if(i>=n1 || j>=n2){
            return 0;
        }
        if(dp[i][j] != -1) return dp[i][j];
        int ans1 = 0;
        if(text1[i]==text2[j]){
            ans1 = 1 + solve(i+1,j+1,n1,n2,text1,text2,dp);
        }
        int ans2 = solve(i,j+1,n1,n2,text1,text2,dp);
        int ans3 = solve(i+1,j,n1,n2,text1,text2,dp);
        return dp[i][j]=max(ans1,max(ans2,ans3));
    }
    int solveTabulation(int n1,int n2,string&text1,string&text2,vector<vector<int>>& dp){
        //fillig the base case values 
        for(int j=0; j<=n2; j++){
            dp[n1][j] = 0;
        }
        for(int i=0; i<=n1; i++){
            dp[i][n2] = 0;
        }
        //now bottom up looping 
        for(int i=n1-1; i>=0 ; i--){
            for(int j=n2-1; j>=0; j--){
                int ans1 = 0;
                if(text1[i]==text2[j]){
                    ans1 = 1 + dp[i+1][j+1];
                }
                int ans2 = dp[i][j+1];
                int ans3 = dp[i+1][j];
                dp[i][j]=max(ans1,max(ans2,ans3));
            }
        }
        return dp[0][0];
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n1 = text1.length();
        int n2 = text2.length();
        vector<vector<int>> dp(n1+1,vector<int>(n2+1,-1));
        // int ans = solve(0,0,n1,n2,text1,text2,dp);
        int ans = solveTabulation(n1,n2,text1,text2,dp);
        return ans;
    }
};