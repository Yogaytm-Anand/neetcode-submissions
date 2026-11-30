class Solution {
public:
    void solve(int i, vector<int> & temp, vector<int> &nums, vector<vector<int>> & ans,map<vector<int>,bool> &mp){
        if(i>=nums.size()){
            if(!mp[temp]){
                mp[temp] = true;
                ans.push_back(temp);
            }
            return;
        }
        //incude curr
        temp.push_back(nums[i]);
        solve(i+1,temp,nums,ans,mp);
        temp.pop_back();

        //exclude curr
        solve(i+1,temp,nums,ans,mp);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        map<vector<int>,bool> mp;
        int i = 0;
        sort(nums.begin(),nums.end());    //so that the subset is also sorted always 
        solve(i,temp,nums,ans,mp);
        return ans;
    }
};