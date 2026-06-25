class Solution {
public:
    string minWindow(string s, string t) {
        if(s.length() < t.length()){
            return "";
        }
        unordered_map<char,int> req;
        unordered_map<char,int> curr;
        for(int i=0; i<t.length(); i++){
            req[t[i]]++;
        }

        //logic is that as duplicates are also there we consider one char as one entry and match it with req freq and maintain count of matching char
        int target = req.size(); //this is no of char to match
        int match = 0;
        int j = 0;
        int n = s.length();
        while(j<n && req[s[j]] <= 0){
            j++;
        }
        if(j==n) return "";
        //we reached a index with char existing in t;
        curr[s[j]]++;
        if(curr[s[j]] >= req[s[j]]){
            match++;
        }
        if(match==target){         // for 1 length 
            string ans = "";
            ans.push_back(s[j]);
            return ans;
        }
        int start = j;
        int mini = INT_MAX;        //length of mini matched substring
        int left = j;
        int right = j+1;
        while(right < n || match == target){
            if(match == target){
                // start = left;
                // mini = min(right-left-1,mini);
                if(right-left-1 < mini){
                    mini = right-left-1;
                    start = left;
                }
                //moving window forward
                curr[s[left]]--;
                if(curr[s[left]] == req[s[left]]-1){
                    match--;
                }
                left++;   //shrinking the window , if even after left++ , it matches it will again in same condition and window shrinks again from the left
                continue;  //imp
            }
            //moving right ahead
            if(curr[s[right]] >= req[s[right]]){
                curr[s[right]] ++;
            }
            if(curr[s[right]] < req[s[right]]){  //found a unmatched char
                curr[s[right]]++;
                if(curr[s[right]] == req[s[right]]){
                    match++;
                }
            }
            right++;
        }
        if(mini == INT_MAX) return "";
        return s.substr(start,mini+1);
    }
};