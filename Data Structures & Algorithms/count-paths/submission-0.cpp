class Solution {
public:
    int uniquePaths(int m, int n) {
        //found the logic with dry runs
        vector<int> temp(m,-1);
        int tot = 0;
        if(n==1) return 1;
        if(n==2) return m;
        if(n==3) return (m*(m+1))/2;
        for(int i=0; i<m; i++){
            temp[i] = m-i;
            tot += temp[i];
        }
        for(int j=0; j<n-3; j++){
            int prev = 0;
            for(int i=0; i<m; i++){
                if(i==0){
                    prev = temp[0];
                    temp[0] = tot;
                    continue;
                }
                int old = temp[i];
                temp[i] = temp[i-1]-prev;
                prev = old;
                tot += temp[i];
            }
        }
        return tot;
    }
};