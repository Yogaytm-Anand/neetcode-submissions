class Solution {
public:
    int maxArea(vector<int>& height) {
        int s = 0;
        int e = height.size()-1;
        int maxi = 0;
        while(s<=e){
            int capacity = min(height[s],height[e])*(e-s);
            maxi = max(maxi,capacity);
            if(height[s]<=height[e]){
                s++;
            }
            else{
                e--;
            }
        }
        return maxi;
    }
};