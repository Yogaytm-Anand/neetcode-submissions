class Solution {
public:
    bool checkValidString(string s) {
        stack<char>st;
        int n = s.length();
        int adjusts = 0;
        for(int i=0;i<n; i++){
            if(s[i] == '('){
                st.push('(');
            }
            else if(s[i] == '*'){
                adjusts++;
            }
            else{
                // if is )
                if(!st.empty() && st.top() == '('){
                    st.pop();
                }
                else if(adjusts>0){
                    adjusts--;
                }
                else{
                    return false;
                }
            }
        }
        
        while(!st.empty()) st.pop();
        adjusts = 0;
        for(int i=n-1;i>=0; i--){
            if(s[i] == ')'){
                st.push(')');
            }
            else if(s[i] == '*'){
                adjusts++;
            }
            else{
                // if is (
                if(!st.empty() && st.top() == ')'){
                    st.pop();
                }
                else if(adjusts>0){
                    adjusts--;
                }
                else{
                    return false;
                }
            }
        }
        return true;
    }
};