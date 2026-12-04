class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int maxIndex = nums[0];
        if(n==1) return 0;
        int ans = 0;
        ans++;
        int i=0;          
        while(i<n){
            if(maxIndex>=n-1){
                return ans;
            }
            int localMax =  0;
            int nextJumpIndex = i;
            for(int j=maxIndex; j>i; j--){
                if(j+nums[j]>localMax){
                    localMax = j+nums[j];
                    nextJumpIndex = j;
                }
            }
            ans++;
            maxIndex = localMax;
            i = nextJumpIndex;
        }
        return ans;
    }
};





