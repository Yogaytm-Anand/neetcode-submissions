class Solution {
public:
    int solve(int i,bool buy, int n,vector<int>&prices,vector<vector<int>> &dp){
        if(i>=n) return 0;
        if(dp[i][buy]!=-1) return dp[i][buy];
        int ans = 0;
        if(buy) ans = -1*prices[i]+solve(i+1,false,n,prices,dp);
        
        if(!buy) ans = prices[i]+solve(i+2,true,n,prices,dp);

        int ans2 = solve(i+1,buy,n,prices,dp);
        return dp[i][buy]=max(ans,ans2);
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n+1,vector<int>(2,-1));
        int ans = solve(0,true,n,prices,dp);
        return ans;
    }
};