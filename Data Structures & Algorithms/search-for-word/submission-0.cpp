class Solution {
public:
    bool solve(int k, int i, int j, int n , int m, int x[] , int y[],vector<vector<char>>& board, string word,vector<vector<bool>> &visited){
        visited[i][j] = true;
        if(k == word.size()){
            return true;
        }
        bool ans = false;
        if(word[k] == board[i][j]){
            if(k==word.size()-1) return true;
            for(int l=0; l<4; l++){
                if(i+x[l]>=0 && i+x[l]<n && j+y[l]>=0 && j+y[l]<m && !visited[i+x[l]][j+y[l]]){
                    ans = ans || solve(k+1,i+x[l],j+y[l],n,m,x,y,board,word,visited);
                    if(ans) return true;
                }
            }
        }
        visited[i][j] = false;
        return ans;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        int k = 0;
        int x[] = {0,1,0,-1};
        int y[] = {1,0,-1,0};
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        for(int i=0; i<n; i++){
            for(int j=0; j<m ; j++){
                // bool ans = solve(k,i,j,n,m,x,y,board,word,temp,visited);         no need of temp string when k already count no of matched
                
                //calling solve only when match
                if(word[k] == board[i][j]){
                    bool ans = solve(k,i,j,n,m,x,y,board,word,visited);
                    if(ans == true){
                        return true;
                    }
                }
            }
        }
        return false;
    }
};