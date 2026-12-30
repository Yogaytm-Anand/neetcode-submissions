class Solution {
public:
    long long solve(long long sum, vector<int>&coins, int amount,vector<long long> &dp){
        if(sum == amount) return 0;
        if(sum>amount) return INT_MAX;
        if(dp[sum] != -1) return dp[sum];
        long long ans = INT_MAX;

        for(int i=0; i<coins.size();i++){
            long long curr = 1+solve(sum+coins[i],coins,amount,dp);
            ans = min(ans,curr);
        }
        return dp[sum] = ans;

    }
    int coinChange(vector<int>& coins, int amount) {
        vector<long long> dp(amount+1,-1);
        long long ans = solve(0,coins,amount,dp);
        if(ans>=INT_MAX){
            return -1;
        }
        return ans;
    }
};