class Solution {
public:
    int solve(int i, int j, int n1, int n2, string &word1,string &word2){
        if(i>=n1 && j>=n2){
            return 0;
        }
        if(i>=n1) return n2-j; //inserting 
        if(j>=n2) return n1-i; //deleting 

        int ans1 = 0;
        if(word1[i]==word2[j]){
            ans1 = solve(i+1,j+1,n1,n2,word1,word2);
        }
        else{
            //replace
            ans1 = 1 + solve(i+1,j+1,n1,n2,word1,word2);
        }
        //delete char
        int ans2 = 1 + solve(i+1,j,n1,n2,word1,word2);

        //inserting
        int ans3 = 1 + solve(i,j+1,n1,n2,word1,word2);

        return min(ans1,min(ans2,ans3));
    }

    int solveDP(int i, int j, int n1, int n2, string &word1,string &word2,vector<vector<int>> &dp){
        if(i>=n1 && j>=n2){
            return 0;
        }
        if(i>=n1) return n2-j; //inserting 
        if(j>=n2) return n1-i; //deleting 
        if(dp[i][j] != -1) return dp[i][j];
        int ans1 = 0;
        if(word1[i]==word2[j]){
            ans1 = solveDP(i+1,j+1,n1,n2,word1,word2,dp);
        }
        else{
            //replace
            ans1 = 1 + solveDP(i+1,j+1,n1,n2,word1,word2,dp);
        }
        //delete char
        int ans2 = 1 + solveDP(i+1,j,n1,n2,word1,word2,dp);

        //inserting
        int ans3 = 1 + solveDP(i,j+1,n1,n2,word1,word2,dp);

        return dp[i][j]=min(ans1,min(ans2,ans3));
    }

    int minDistance(string word1, string word2) {
        int n1 = word1.length();
        int n2 = word2.length();
        //int ans = solve(0,0,n1,n2,word1,word2);
        vector<vector<int>> dp(n1+1,vector<int>(n2+1,-1));
        int ans = solveDP(0,0,n1,n2,word1,word2,dp);
        return ans;
    }
};