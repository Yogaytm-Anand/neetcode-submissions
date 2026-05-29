class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<int> pre(n,prices[0]);
        int maxi = 0;
        for(int i=1; i<prices.size(); i++){
            pre[i] = min(pre[i-1],prices[i]);
            maxi = max(maxi,prices[i]-pre[i]);
        }
        return maxi;
    }
};
