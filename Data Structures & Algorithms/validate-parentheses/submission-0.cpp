class Solution {
public:
    bool isValid(string s) {
        stack<int> st;
        int n = s.size();
        for(int i=0; i<n; i++){
            if(s[i] == '('){
                st.push(1);
            }
            else if(s[i] == '{'){
                st.push(2);
            }
            else if(s[i] == '['){
                st.push(3);
            }
            else if(s[i] == ')' && !st.empty() && st.top() == 1){
                st.pop();
            }
            else if(s[i] == '}' && !st.empty() &&  st.top() == 2){
                st.pop();
            }
            else if(s[i] == ']' && !st.empty() && st.top() == 3){
                st.pop();
            }
            else{
                return false;
            }
        }
        if(st.empty()) return true;
        else return false;
    }
};