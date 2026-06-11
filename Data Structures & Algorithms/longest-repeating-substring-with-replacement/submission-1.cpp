class Solution {
public:
    int solve(string s, int k){
        int n = s.length();
        int left = 0;
        int right = 0;
        int maxi = 0;
        int len = 0;
        int op = 0;
        unordered_map<char,int> mp;
        int ansOp = INT_MAX;
        while(right<n){
            //position of components in loop is imp, complete by dry run found
            op = len-mp[s[left]];
            if(s[left] == s[right] && op <= k){
                len = right-left+1;
                if(len >= maxi){
                    ansOp = op;
                }
                maxi = max(len,maxi);
                mp[s[right]]++;
                right++;
                continue;
            }
            // op = len-mp[s[left]];         
            if(op>=k){
                mp[s[left]]--;
                len--;
                left++;
                continue;
            }
            if(op<k){
                op++;
                len = right-left+1;
                if(len >= maxi){
                    ansOp = op;
                }
                maxi = max(len,maxi);
                mp[s[right]]++;
                right++;
                continue;
            }
        }
        int append = 0;
        if(ansOp < k){
            int leftOp = k-ansOp;
            int leftSpots = s.length()-maxi;
            if(leftSpots < leftOp){
                append+=leftSpots;
            }
            else{
                append+=leftOp;
            }
        }
        return maxi+append;
    }
    int characterReplacement(string s, int k) {
        string reverse = "";
        for(int i=s.length()-1; i>=0; i--){
            reverse.push_back(s[i]);
        }
        int ans1 = solve(s,k);
        int ans2 = solve(reverse,k);
        return max(ans1,ans2);
    }
};