class Solution {
public:

    int solve(int i,int sum ,int n,int target,vector<int>&nums){
        if(i>=n && sum == target){
            return 1;
        }
        if(i>=n) return 0;
        int ans1=0,ans2 = 0;

        ans1 += solve(i+1,nums[i]+sum,n,target,nums);
        ans2 += solve(i+1,-nums[i]+sum,n,target,nums); 

        return ans1+ans2;
    }  

    int solveDP(int i,int sum ,int n,int target,vector<int>&nums,vector<vector<int>> &dp){
        if(i>=n && sum == target){
            return 1;
        }
        if(i>=n) return 0;
        if(dp[i][sum+1000] != -1) return dp[i][sum+1000];
        int ans1=0,ans2 = 0;

        ans1 += solveDP(i+1,nums[i]+sum,n,target,nums,dp);
        ans2 += solveDP(i+1,-nums[i]+sum,n,target,nums,dp); 
        
        return dp[i][sum+1000]=ans1+ans2;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> dp(n+1,vector<int> (2002,-1));
        // int ans = solve(0,0,n,target,nums);
        int ans = solveDP(0,0,n,target,nums,dp);
        return ans;
    }
};











