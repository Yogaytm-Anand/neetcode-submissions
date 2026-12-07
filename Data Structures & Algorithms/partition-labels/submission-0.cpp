class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n = s.length();
        int i = 0;
        unordered_map<char,int> mp;
        //mp stores last occ ind of each char
        for(int i=n-1; i>=0; i--){
            if(mp[s[i]]==0){
                mp[s[i]] = i;
            }
        }
        vector<int> ans;
        while(i<n){
            int f = mp[s[i]];
            int l  = 1;
            for(int j=i+1; j<=f; j++){
                if(mp[s[j]] > f){
                    f = mp[s[j]];
                }
                l++;
            }
            i = f+1;
            ans.push_back(l);
        }
        return ans;
    }
};