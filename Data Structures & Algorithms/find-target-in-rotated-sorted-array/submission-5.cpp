class Solution {
public:
    int search(vector<int>& nums, int target) {
        int s = 0;
        int e = nums.size()-1;
        int mid = 0;
        while(s<=e){
            mid = (s+e)/2;
            if(nums[mid] == target){
                return mid;
            }
            if(nums[mid]>=nums[s] && nums[mid] <= nums[e]){
                if(target>nums[mid]) s = mid+1;
                else e = mid-1;
            }
            else if(nums[mid]>=nums[s] && nums[mid] >= nums[e]){
                if(target >= nums[s] && target <= nums[mid]) e = mid-1;
                else s = mid+1; 
            }
            else if(nums[mid]<=nums[s] && nums[mid]<=nums[e]){
                if(target <= nums[e] && target >= nums[mid]) s = mid+1;
                else e = mid-1; 
            }
            else{
                e = mid-1;
            }
        }
        if(nums[mid] == target) return mid;
        return -1;
    }
};
