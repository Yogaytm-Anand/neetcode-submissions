class Solution {
public:
    int solveRec(int i ,vector<int>& nums){
        if(i==0) return nums[0];

        //f(i) = max(nums[i],nums[i]+f(i-1));
        int recAns = nums[i]+solveRec(i-1,nums);
        return max(nums[i],recAns);
    }

    int solveDp(int i ,vector<int>& nums,vector<int> & dp){
        if(i==0) return nums[0];
        if(dp[i] != -1) return dp[i];
        //f(i) = max(nums[i],nums[i]+f(i-1));
        int recAns = nums[i]+solveDp(i-1,nums,dp);
        return dp[i]=max(nums[i],recAns);
    }
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int ans = INT_MIN;
        vector<int> dp(n,-1);
        for(int i = 0; i<n; i++){
            //ans = max(ans,solveRec(i,nums));
            ans = max(ans,solveDp(i,nums,dp));
        }
        return ans;
    }
};