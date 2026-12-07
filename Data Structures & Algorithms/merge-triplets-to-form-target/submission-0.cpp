class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int n = triplets.size();
        int maxa = INT_MIN;
        int maxb = INT_MIN;
        int maxc = INT_MIN;
        for(int i=0;i<n; i++){
            if(triplets[i][0]>target[0] || triplets[i][1]>target[1] || triplets[i][2]>target[2]){
                continue;
            }
            maxa = max(maxa,triplets[i][0]);
            maxb = max(maxb,triplets[i][1]);
            maxc = max(maxc,triplets[i][2]);
        }
        if(target[0] == maxa && target[1] == maxb && target[2] == maxc) return true;
        else return false;

    }
};