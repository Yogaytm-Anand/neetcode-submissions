class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        sort(hand.begin(),hand.end());
        int k = groupSize;
        if(k == 1) return true;
        int n = hand.size();
        if(n%k != 0) return false;
        unordered_map<int,int> mp;
        for(int i=0; i<n; i++){
            mp[hand[i]]++;
        }
        int st = hand[0];
        for(int i=0; i<n; i+=k){ 
            //cout << st << " " << mp[st] << " ";
            int j = k-1;
            mp[st]--;
            //finding smallest for next iteration on the go
            int small;
            bool found = false;
            if(!found && mp[st] > 0){
                small = st;
                found = true;
            }  
             
            while(j--){
                if(mp[st+1] > 0){
                    st++;
                    mp[st]--;
                    if(!found && mp[st]>0){
                        small = st;
                        found = true;
                    }
                }
                else{
                    return false;
                }
            }

            if(found){
                st = small;
                continue;
            }

            //finding just next bigger than st using binary search
            // int s = 0;
            // int e = n-1;
            // while(s<=e){
            //     int mid = (s+e)/2;
            //     if(hand[mid] > st){
            //         st = hand[mid];
            //         e = mid-1;
            //     }
            //     else{
            //         s = mid+1;
            //     }
            // }
            for(int t=0; t<n; t++){
                if(mp[hand[t]]>0){
                    st = hand[t];
                    break;
                }
            }
        }
        return true;
    }
};