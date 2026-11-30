class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(i<n && i-1>=0 && nums[i] == nums[i-1]){
                continue;
            }
            for(int j=i+1; j<n; j++){
                if(j-1>=i+1 && nums[j] == nums[j-1]) continue;
                // for(int k=j+1; k<n; k++){
                //     if(k-1>=j+1 && nums[k] == nums[k-1]) continue;
                //     if(nums[i]+nums[j]+nums[k] == 0) ans.push_back({nums[i],nums[j],nums[k]});
                // }
                int rem = -1 *(nums[i]+nums[j]);
                //using binary search for nums[k]
                //loop from j+1 to n
                int s = j+1;
                int e = n-1;
                while(s<=e){
                    int mid = (s+e)/2;
                    if(nums[mid]==rem) {
                        ans.push_back({nums[i],nums[j],nums[mid]});
                        break;
                    }
                    if(rem > nums[mid]) s = mid+1;
                    else e = mid-1;
                }
            }
        }
        return ans;
    }
};