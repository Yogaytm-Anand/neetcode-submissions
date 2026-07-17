class Solution {
public:
    void solve(vector<int>& nums, int target,int i,int sum,vector<vector<int>>& ans,vector<int> &temp){
        if(i>=nums.size()) return;
        if(sum == target){
            ans.push_back(temp);
            return;
        }   
        if(sum > target) return;
        //include current
        temp.push_back(nums[i]);
        solve(nums,target,i,sum+nums[i],ans,temp);
        temp.pop_back();

        //move ahead;
        solve(nums,target,i+1,sum,ans,temp);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(nums,target,0,0,ans,temp);
        return ans;
    }
};
