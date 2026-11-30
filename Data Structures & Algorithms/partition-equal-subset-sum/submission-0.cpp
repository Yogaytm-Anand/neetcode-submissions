class Solution {
public:
    bool solve(int i,int curr,int target, int n, vector<int>&nums){
        if(curr == target) return true;
        if(i>=n) return false;
        bool ans1 = solve(i+1,curr+nums[i],target,n,nums);
        if(ans1) return true;
        bool ans2 = solve(i+1,curr,target,n,nums);
        return ans1 || ans2;
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i=0; i<nums.size(); i++){
            sum += nums[i];
        }
        if(sum&1) return false;
        int target = sum/2;
        //finding a subset whose sum equals target 
        return solve(0,0,target,nums.size(),nums);
    }
};