class Solution {
public:
    int solve(int i , int n, vector<int> &cost,vector<int> &dp){
        if(i>=n) return 0;
        if(dp[i] != -1) return dp[i];
        int onestep = cost[i] + solve(i+1,n,cost,dp);
        int twostep = cost[i] + solve(i+2,n,cost,dp);
        return dp[i] = min(onestep,twostep);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n+1,-1);
        int ans1 = solve(0,n,cost,dp);
        int ans2 = solve(1,n,cost,dp);
        return min(ans1,ans2);
    }
};
