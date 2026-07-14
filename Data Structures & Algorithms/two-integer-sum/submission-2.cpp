class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        int n = nums.size();
        for(int i=0; i<n; i++){
            mp[nums[i]] = i+1;
        }
        for(int i=0; i<n; i++){
            int diff = target-nums[i];
            if(mp[diff]>0 && mp[diff]-1 != i){
                if(mp[diff]-1 > i) return {i,mp[diff]-1};
                else return {mp[diff]-1,i};
            }
        }
        return {};
    }
};
