class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int maxIndex = nums[0];
        for(int i=1; i<n-1; i++){
            if(i<=maxIndex){
                int nextReachable = i+nums[i];
                if(nextReachable > maxIndex){
                    maxIndex = nextReachable;
                }
            }
        }
        if(n-1<=maxIndex) return true;
        else return false;
    }
};