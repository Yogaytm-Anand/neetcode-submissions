class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp1;
        int n = nums.size();
        for(int i=0; i<n; i++){
            mp1[nums[i]]++;
        }
        unordered_map<int,vector<int>> mp2;
        int maxi = 0;
        for(auto i : mp1){
            maxi = max(maxi,i.second);
            int u = i.first;
            int v = i.second;
            mp2[v].push_back(u);
        } 
        vector<int> ans;
        while(k>0 && maxi>=0){
            for(auto j : mp2[maxi]){
                if(k>0){
                    ans.push_back(j);
                    k--;
                }
            }
            maxi--;
        }
        return ans;
    }
};