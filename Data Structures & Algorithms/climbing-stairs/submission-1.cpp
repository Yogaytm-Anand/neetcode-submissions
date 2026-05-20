class Solution {
public:
    int solve(int n, int step){
        if(step == n) return 1;
        if(step > n) return 0;
        int one = solve(n,step+1);
        int two = solve(n,step+2);
        return one+two;
    }
    int solveDP(int n, int step,vector<int> & dp){
        if(step == n) return 1;
        if(step > n) return 0;
        if(dp[step] != -1) return dp[step];
        int one = solveDP(n,step+1,dp);
        int two = solveDP(n,step+2,dp);
        dp[step] = one+two;
        return one+two;
    }
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);
        // int ans = solve(n,0);
        int ans = solveDP(n,0,dp);
        return ans;
    }
};
