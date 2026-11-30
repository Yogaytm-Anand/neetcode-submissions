class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        map<int,bool> mp;
        int n = nums.size();
        for(int i=0; i<n; i++){
            mp[nums[i]] = true;
        }
        int maxi = 0;
        int ct = 0;
        for(auto k : mp){
            int val = k.first;
            ct = 1;
            if(mp[val]){
                int next = val+1;
                while(mp[next]){
                    mp[next] = false;
                    next++;
                    ct++;
                }
                maxi  = max(maxi,ct);
                ct = 0;
            }
        }
        return maxi;
    }
};