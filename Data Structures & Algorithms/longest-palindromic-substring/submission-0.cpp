class Solution {
public:
    string longestPalindrome(string s) {
        //one loop to chose every index as center of the palindrome and from this centre expanding 
        int n = s.length();
        int maxi = 1;
        int index = 0;
        for(int i=0; i<n; i++){
            //i as centre -> odd length palindrome centre = i;
            int left = i;
            int right = i;
            int ct = 1;
            left--;
            right++;
            while(left>=0 && right <n && s[left] == s[right]){
                ct+=2;
                left--;
                right++;
            }
            //centre is between of i and i-1;
            if(ct > maxi){
                maxi = ct;
                index = left+1;
            }
            ct = 0;
            left = i-1;
            right = i;
            while(left >= 0 && right<n && s[left] == s[right]){
                ct+=2;
                left--;
                right++;
            }
            if(ct > maxi){
                maxi = ct;
                index = left+1;
            }
        }
        return s.substr(index,maxi);
    }
};