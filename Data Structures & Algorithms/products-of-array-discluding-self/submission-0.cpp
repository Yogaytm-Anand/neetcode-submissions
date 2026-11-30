class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> suff(n,-1);
        int s = 1;
        for(int i=n-1; i>=0; i--){
            s*=nums[i];
            suff[i] = s;
        }
        int pre = 1;
        for(int i=0; i<n-1; i++){
            int temp = pre*suff[i+1];
            pre*=nums[i];
            nums[i] = temp;
        }
        nums[n-1] = pre;
        return nums;
    }
};