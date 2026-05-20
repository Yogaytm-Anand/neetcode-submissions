class Solution {
public:
    // void dfs(int i, int j, int n , int m , vector<vector<char>> & grid){
    //     //mark visited
    //     grid[i][j] = '2';
    //     int dx[4] = {1,-1,0,0};
    //     int dy[4] = {0,0,1,-1};
    //     for(int k=0; k<4; k++){
    //         if(i+dx[k] < n && i+dx[k] >=0 && j+dy[k] < m && j+dy[k] >=0 && grid[i+dx[k]][j+dy[k]] == '1'){
    //             dfs(i+dx[k],j+dy[k],n,m,grid);
    //         }
    //     }
    // }
    void bfs(int i, int j, int n , int m , vector<vector<char>> & grid){
        queue<pair<int,int>> q;
        q.push({i,j});
        grid[i][j] = '2';
        while(!q.empty()){
            auto node = q.front();
            q.pop();
            i=node.first;
            j=node.second;
            int dx[4] = {1,-1,0,0};
            int dy[4] = {0,0,1,-1};
            for(int k=0; k<4; k++){
                if(i+dx[k] < n && i+dx[k] >=0 && j+dy[k] < m && j+dy[k] >=0 && grid[i+dx[k]][j+dy[k]] == '1'){
                    q.push({i+dx[k],j+dy[k]});
                    grid[i+dx[k]][j+dy[k]] = '2';
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m ; j++){
                if(grid[i][j] == '1'){
                    ans++;
                    // dfs(i,j,n,m,grid);
                    bfs(i,j,n,m,grid);
                }
            }
        }
        return ans;
    }
};