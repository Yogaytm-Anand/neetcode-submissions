class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.length()-1;
        while(i<=j){
            if(s[j]>='A' && s[j]<='Z'){
                s[j] = s[j]-'A'+'a';
            }
            if(s[i]>='A' && s[i]<='Z'){
                s[i] = s[i]-'A'+'a';
            }

            if((s[i]<'a' || s[i]>'z')&& (s[i]<'0' || s[i]>'9')){
                i++;
                continue;
            }
            if((s[j]<'a' || s[j]>'z')&& (s[j]<'0' || s[j]>'9')){
                j--;
                continue;
            }
            
            if(s[j] != s[i]){
                cout << s[j] << " " << s[i] ;
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
