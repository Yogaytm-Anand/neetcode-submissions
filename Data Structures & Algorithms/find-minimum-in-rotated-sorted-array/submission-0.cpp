class Solution {
public:
    int findMin(vector<int>& nums) {
        int s = 0;
        int e = nums.size()-1;
        int mid = 0;
        while(s<=e){
            mid = (s+e)/2;
            cout << "Mid" << " " << mid << endl;

            if(((mid-1)>=0) && ((mid+1)<=(nums.size()-1)) && (nums[mid]<nums[mid+1]) && (nums[mid]<nums[mid-1])){
                return nums[mid];
            }

            if(nums[mid] > nums[e]){
                s = mid+1;
            }
            else{
                e = mid-1;
            }
            cout << s << " " << e << endl;
        }
        return nums[mid];
    }
};