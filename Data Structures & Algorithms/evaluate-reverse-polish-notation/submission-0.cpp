class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int n = tokens.size();
        int a = 0;
        int b = 0;
        for(int i=0; i<n; i++){
            if(tokens[i] == "+"){
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();
                st.push(b+a);
            }
            else if(tokens[i] == "*"){
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();
                st.push(b*a);
            }
            else if(tokens[i] == "-"){
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();
                st.push(b-a);
            }
            else if(tokens[i] == "/"){
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();
                st.push(b/a);
            }
            else{
                string t = tokens[i];
                int num = 0;
                bool negative = false;
                for(int j=0; j<t.length(); j++){
                    if(j==0 && t[0] == '-'){
                        negative = true;
                        continue;
                    }
                    int d = t[j]-'0';
                    num = num*10+d;
                }
                if(negative) num *= -1;
                st.push(num);
            }
        }
        return st.top();
    }
};