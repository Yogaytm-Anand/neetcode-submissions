class Solution {
public:
    pair<int,int> solveUsingRec(int i,vector<int>&nums){
        if(nums[i] == 0) return {0,0};
        if(i==0) return {nums[0],nums[0]};

        pair<int,int> t = solveUsingRec(i-1,nums);

        int maxi = max(nums[i],max(nums[i]*t.first,nums[i]*t.second));
        int mini = min(nums[i],min(nums[i]*t.second,nums[i]*t.first));
        cout << maxi <<" "<<  mini << endl; 
        return {maxi,mini};
    }

    pair<int,int> solveUsingDP(int i,vector<int>&nums,vector<pair<int,int>> &dp){
        if(nums[i] == 0) return {0,0};
        if(i==0) return {nums[0],nums[0]};
        if(dp[i].first != INT_MIN) return dp[i];       //if first is not 
        pair<int,int> t = solveUsingDP(i-1,nums,dp);

        int maxi = max(nums[i],max(nums[i]*t.first,nums[i]*t.second));
        int mini = min(nums[i],min(nums[i]*t.second,nums[i]*t.first));
        dp[i].first = maxi;
        dp[i].second = mini;
        return {maxi,mini};
    }
    int maxProduct(vector<int>& nums) {
        //very close logic with LC53
        //ending at index i the maximum subbarray product will be maxi of prev and mini of prev or the index itself 
        int n = nums.size();
        int maxi = INT_MIN;
        vector<pair<int,int>> dp(n,{INT_MIN,INT_MAX});
        for(int i=0; i<n; i++){
            // pair<int,int> ans = solveUsingRec(i,nums);
            pair<int,int> ans = solveUsingDP(i,nums,dp);
            maxi = max(ans.first,maxi);
        }
        return maxi;
    }
};