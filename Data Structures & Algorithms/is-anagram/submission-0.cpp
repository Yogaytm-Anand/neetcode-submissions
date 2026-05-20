class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> mp;
        for(auto i : s){
            mp[i]++;
        }
        for(auto j: t){
            mp[j]--;
        }
        for(auto p : mp){
            if(p.second != 0) return false;
        }
        return true;
    }
};
