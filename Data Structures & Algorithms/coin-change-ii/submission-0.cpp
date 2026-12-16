class Solution {
public:
    int solve(int i,int sum,int amount,int n, vector<int> &coins,vector<vector<int>> &dp){
        if(sum == amount){
            return 1;
        }
        if(i>=n || sum > amount){
            return 0;
        }
        if(dp[i][sum] != -1) return dp[i][sum];
        
        int ans1 = solve(i,sum+coins[i],amount,n,coins,dp);

        int ans2 = solve(i+1,sum,amount,n,coins,dp);

        return dp[i][sum]=ans1+ans2;
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> dp(coins.size()+1,vector<int>(amount+1,-1));
        int ans = solve(0,0,amount,coins.size(),coins,dp);
        return ans;
    }
};