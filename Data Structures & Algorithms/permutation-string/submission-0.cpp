class Solution {
public:
    bool check(unordered_map<char,int> &mp1 ,unordered_map<char,int> &mp2){
        for(auto p: mp1){
            if(p.second != mp2[p.first]){
                return false;
            }
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        //imp condition which missed to check , cause runtime if s2's length is less than s1
        if(s1.length() > s2.length()){
            return false;
        }
        int windowSize = s1.length();
        int n = s2.length();
        unordered_map<char,int> mp;
        for(int i=0; i<s1.length(); i++){
            mp[s1[i]]++;                      // storing freq of string to be matched
        }
        unordered_map<char,int> temp;
        //initial state of the window of size of s1;
        for(int i=0; i<windowSize; i++){
            temp[s2[i]]++;
        }
        
        for(int i=windowSize; i<n; i++){
            if(check(mp,temp)){
                return true;
            }
            temp[s2[i-windowSize]]--;
            temp[s2[i]]++;
        }
        // added below (if)after wrong ans as imp to check at last also as if the last substring is the permutation
        if(check(mp,temp)) return true;         
        return false;
    }
};