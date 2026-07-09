class Solution {
public:
    int solveUsingRec(vector<int> &nums, int i, int n, vector<int> &dp){
        if(i>=n){
            return 0;
        }
        if(dp[i] != -1) return dp[i];
        int robCurrent = 0;
        int skip = 0;
        skip = solveUsingRec(nums,i+1,n,dp);
        robCurrent = nums[i] + solveUsingRec(nums,i+2,n,dp);
        dp[i] = max(skip,robCurrent);
        return dp[i];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        //edge case 
        if(n==1) return nums[0];
        vector<int> dp(n,-1);
        int ans1 = solveUsingRec(nums,0,n-1,dp);   //for handling the circulaar nature 
        for(int i=0; i<n; i++) dp[i] = -1;
        int ans2 = solveUsingRec(nums,1,n,dp);
        return max(ans1,ans2);
    }
};