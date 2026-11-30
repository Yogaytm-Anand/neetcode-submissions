class Solution {
public:
    // int solve(int i,int prev, int n,vector<int> &nums){
    //     if(i>=n){
    //         return 0;
    //     }
    //     int take = 0;
    //     int nottake = 0;                                      store prev index not value
    //     if(prev==INT_MIN || nums[i]>prev){
    //         take = 1 + solve(i+1,nums[i],n,nums);
    //     }
    //     nottake = solve(i+1,prev,n,nums);

    //     return max(nottake,take);
    // }
    int solveUsingDP(int i,int prev, int n,vector<int> &nums,vector<vector<int>> &dp){
        if(i>=n){
            return 0;
        }
        if(dp[i][prev+1] != -1){
            return dp[i][prev+1];
        }
        int take = 0;
        int nottake = 0;
        if(prev==-1 || nums[i]>nums[prev]){
            take = 1 + solveUsingDP(i+1,i,n,nums,dp);
        }
        nottake = solveUsingDP(i+1,prev,n,nums,dp);
        dp[i][prev+1] = max(nottake,take);
        return dp[i][prev+1];
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+2,vector<int>(n+2,-1));
        int ans = solveUsingDP(0,-1,n,nums,dp);
        return ans;
    }
};