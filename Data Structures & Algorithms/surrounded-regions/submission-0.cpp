class Solution {
public:
    bool dfs(int i, int j , int m, int n,vector<vector<char>>& board,vector<vector<bool>> &visited,vector<int>&dx,vector<int>&dy,vector<pair<int,int>> &cells){
        visited[i][j] = true;
        bool ans = true;
        for(int k=0; k<4; k++){
            int nx = i+dx[k];
            int ny = j+dy[k];
            if(nx>=0 && nx<m && ny>=0 && ny<n && board[nx][ny] == 'O' && !visited[nx][ny]){     
                //cannot return false immediately even found a boundary as it will stop the traversal and a node in middle might be left as not visited and later during again call from it , it will act as valid region even though it is connected with boundary , because boundary cell is already marked visited
                // if(nx==0 || nx==m-1 || ny==0 || ny==n-1){
                //     return false;                           
                // }
                if(nx==0 || nx==m-1 || ny==0 || ny==n-1){
                    ans =  false;
                }
                ans &= dfs(nx,ny,m,n,board,visited,dx,dy,cells);
            }
        }
        cells.push_back({i,j});
        // if(!ans) return false;
        // else{
        //     return true;
        // }
        return ans;
    }
    void solve(vector<vector<char>>& board) {
        //simple intution that dfs on cells with value 0 and if i reach boundary return false, 
        //if no boundary and dfs returns true 
        //mark that region X ,
        //no 0 lie on boundary ensures that this region is surrounded by X. because if it is surrounded by 0 we will consider it in the region isn't it;
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool>> visited(m,vector<bool> (n,false));
        vector<int> dx = {0,0,1,-1};
        vector<int> dy = {1,-1,0,0};
        vector<pair<int,int>> cells;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(!visited[i][j] && board[i][j] == 'O' && !(i==0 || i==m-1 || j==0 || j==n-1)){
                    bool ans = dfs(i,j,m,n,board,visited,dx,dy,cells);
                    if(ans){
                        for(auto p : cells){
                            board[p.first][p.second] = 'X';
                        }
                        // cells.clear();   wrong position of clearing vector
                    }
                    cells.clear();
                }
            }
        }
    }
};