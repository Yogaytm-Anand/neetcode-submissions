class Solution {
public:
    void solve(vector<int>& candidates, int target,vector<vector<int>> &ans,vector<int> &temp,int i,int sum){
        if(sum==target){
            ans.push_back(temp);
            return;
        }
        if(i>=candidates.size() || sum > target) return;
        //include curr
        temp.push_back(candidates[i]);
        solve(candidates,target,ans,temp,i+1,sum+candidates[i]);
        int j = i;
        while(i<candidates.size()){
            if(candidates[j]==candidates[i])i+=1;
            else break;
        }
        temp.pop_back();
        
        //main logic to skip duplicate in rec calls 
        //exclude
        solve(candidates,target,ans,temp,i,sum);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> temp;
        solve(candidates,target,ans,temp,0,0);
      //  vector<vector<int>> t(ans.begin(),ans.end());
        set<vector<int>> st(ans.begin(),ans.end());
        
        ans.clear();
        vector<vector<int>> t(st.begin(),st.end());
        return t;
    }
};