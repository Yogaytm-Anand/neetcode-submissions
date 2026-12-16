class Solution {
public:
    int solve(int i,int sum,int amount,int n, vector<int> &coins,vector<vector<long long>> &dp){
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
    int solveTabulation(int amount,int n, vector<int> &coins,vector<vector<long long>> &dp){
        for(int i=0; i<=n;i++){
            dp[i][amount] = 1;
        }
        for(int i=0;i<amount; i++){
            dp[n][i] = 0;
        }

        for(int i=n-1; i>=0;i--){
            for(int sum=amount-1;sum>=0;sum--){
                
                int ans1=0;
                if(sum+coins[i]<=amount){
                    ans1 = dp[i][sum+coins[i]];
                }
                int ans2 = dp[i+1][sum];

                dp[i][sum]=1ll*ans1+ans2;
            }
        }
        return dp[0][0];
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<long long>> dp(coins.size()+1,vector<long long>(amount+1,-1));
        //int ans = solve(0,0,amount,coins.size(),coins,dp);
        int ans = solveTabulation(amount,coins.size(),coins,dp);
        return ans;
    }
};