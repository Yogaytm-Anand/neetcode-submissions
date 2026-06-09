class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if(n==0) return 0;
        queue<int> q;
        q.push(0);
        int maxi = 1;
        int len = 1;
        for(int i=1; i<n; i++){
            bool repeat = false;
            for(int j=i-1; j>=i-len;j--){
                if(s[i] == s[j]){
                    repeat = true;
                    while(!q.empty() && q.front() != j){
                        q.pop();
                        len--;
                    }
                    q.pop();
                    q.push(i);
                    break;
                }
            }
            if(!repeat){
                q.push(i);
                len++;
                maxi = max(len,maxi);
            }
        }   
        return maxi;
    }
};