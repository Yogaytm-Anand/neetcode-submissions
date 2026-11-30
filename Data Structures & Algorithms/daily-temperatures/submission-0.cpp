class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>> st;
        int n = temperatures.size();
        vector<int> arr(n,-1);
        for(int i=n-1; i>=0; i--){
            if(st.empty()){
                arr[i] = 0;
                st.push({temperatures[i],i});
            }
            else{
                while(!st.empty() && st.top().first<=temperatures[i]){
                    st.pop();
                }
                if(!st.empty()){
                    //found greater temp
                    arr[i] = st.top().second-i;
                    st.push({temperatures[i],i});
                }
                else{
                    arr[i] = 0;
                    st.push({temperatures[i],i});
                }
            }
        }
        return arr;
    }
};