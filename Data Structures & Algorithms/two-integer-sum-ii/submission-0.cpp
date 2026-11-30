class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int f = 0;
        int s = 0;
        int n = numbers.size();
        for(int i=0;i<n; i++){
            f = i;
            int rem = target-numbers[i];
            //use binary search to find rem 
            int s = i+1;
            int e = n-1;
            while(s<=e){
                int mid = (s+e)/2;
                if(numbers[mid] == rem){
                    s = mid;
                    return {f+1,s+1};
                }
                else if(numbers[mid]>rem){
                    e = mid-1;
                }
                else{
                    s = mid+1;
                }
            }
        }
        return {};
    }
};