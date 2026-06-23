class Solution {
public:
    void solve(vector<int>& nums, vector<vector<int>> & ans,int i, int n, vector<int> & temp){
        if(i>=n){
            ans.push_back(temp);
            return;
        }

        //not take 
        solve(nums,ans,i+1,n,temp);

        temp.push_back(nums[i]);
        solve(nums,ans,i+1,n,temp);
        temp.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans; 
        int n = nums.size();
        vector<int> temp;
        int i = 0;
        solve(nums,ans,i,n,temp);
        return ans;
    }
};