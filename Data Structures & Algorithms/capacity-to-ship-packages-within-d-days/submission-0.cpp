class Solution {
public:
    int validCapacity(int cap, vector<int> &weights, int days){
        int sum = 0;
        int n = weights.size();
        int count = 0;
        for(int i=0; i<n; i++){
            if(sum+weights[i] <= cap){
                sum += weights[i];
                continue;
            }
            else{
                count++;
                sum = 0;
                sum+=weights[i];
            }
        }
        count++;

        // if(count > days) return -1; 
        // else if(count < days) return 1;
        // //if count == days
        // return 0;
        if(count <= days) return true;
        else return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        //min capacity is 1 ; 
        //max cap is sum of all last weights.size()-(days-1) elements 
        // so we have the range and applying binary search on this 
        int s = 1;
        int e = 0;
        int n = weights.size();
        for(int i=0; i<n; i++){
            s = max(s,weights[i]);
            e += weights[i];
        }
        //took the range wrongly  for e below , it should be sum of all , as in transporting in 1 day

        // for(int i=n-1; i>=0 && i>days-2; i--){        
        //     e+=weights[i];
        // }

        //the range for binary search is [s,e]
        int ans = 0;
        cout << s << " " << e ;
        while(s<=e){
            int mid = (s+e)/2;
            if(validCapacity(mid,weights,days)){
                ans = mid;
                e = mid-1;
            }
            // else if(validCapacity(mid,weights,days) == -1){
            //     e = mid-1;
            // }
            // else if(validCapacity(mid,weights,days) == 1){
            //     s = mid+1;
            // }
            else{
                s = mid+1;
            }
        }
        return ans;
    }
};