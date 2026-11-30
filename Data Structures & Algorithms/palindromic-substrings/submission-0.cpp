class Solution {
public:
    int countSubstrings(string s) {
        int n  = s.length();
        //checking to build a palindrome by taking each character as the center 
        int ans = 0;
        for(int i=0; i<n; i++){
            // odd length palinndrome as i as the centre
            int l = i;
            int r = i;
            while(l>=0 && r<n && s[l] == s[r]){
                ans++;
                l--;
                r++;
            }

            //even length palindrome
            l = i-1;
            r = i;
            while(l>=0 && r<n && s[l] == s[r]){
                ans++;
                l--;;
                r++;
            }
        }
        return ans;
    }
};