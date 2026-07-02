class Solution {
public:
    bool help(vector<int>&piles, int h,int k){
        long long hr = 0;
        for(int i=0; i<piles.size(); i++){
            hr += ceil(piles[i]*1.0/k);
        }
        return hr<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi = INT_MIN;
        for(int i=0; i<piles.size(); i++){
            maxi = max(piles[i],maxi);
        }
        //binary search on the answer
        int s = 1; 
        int e = maxi;
        int mid = 0;
        int ans = 0;
        while(s<=e){
            mid = (s+e)/2;
            bool canFinish = help(piles,h,mid);
            if(canFinish){
                ans = mid;
                e = mid-1;
            }
            else{
                s = mid+1;
            }
        }
        return ans;
    }
};