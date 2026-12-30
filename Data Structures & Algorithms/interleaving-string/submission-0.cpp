class Solution {
public:
    bool solve(int i,int j,int n1,int n2,int n3,string s1, string s2,string s3,vector<vector<int>> &dp){
        if(i+j>=n3){
            return true;
        }
        if(dp[i][j] != -1) return dp[i][j];
        bool ans1 = false;
        if(i<n1 && s1[i] == s3[i+j]){
            ans1 = solve(i+1,j,n1,n2,n3,s1,s2,s3,dp);
        }
        bool ans2 = false;
        if(j<n2 && s2[j] == s3[i+j]){
            ans2 = solve(i,j+1,n1,n2,n3,s1,s2,s3,dp);
        }
        return dp[i][j] = ans1 || ans2;
    }
    bool BottomUp(int n1,int n2,int n3,string s1, string s2,string s3,vector<vector<int>> &dp){
        //base case 
        dp[n1][n2] = true;
        for(int i=n1; i>=0; i--){
            for(int j=n2; j>=0; j--){
                //skipping the base case
                if(i==n1 && j==n2) continue;

                bool ans1 = false;
                if(i<n1 && s1[i]==s3[i+j]){
                    ans1 = dp[i+1][j];
                }
                bool ans2 = false;
                if(j<n2 && s2[j]==s3[i+j]){
                    ans2 = dp[i][j+1];
                }
                dp[i][j] = ans1 || ans2;
            }
        }

        return dp[0][0];
    }
    
    bool isInterleave(string s1, string s2, string s3) {
        int n1 = s1.length();
        int n2 = s2.length();
        int n3 = s3.length();
        vector<vector<int>> dp(n1+1,vector<int> (n2+1,-1));
        if(n1+n2 != n3) return false;
        // bool ans = solve(0,0,n1,n2,n3,s1,s2,s3,dp);
        bool ans = BottomUp(n1,n2,n3,s1,s2,s3,dp);
        return ans;
    }
};