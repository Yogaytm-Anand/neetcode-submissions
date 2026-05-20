class Solution {
public:
    int dfs(int i,int j, int n, int m, vector<vector<int>> &grid){
        grid[i][j] = 2;
        int area = 0;
        int dx[4] = {0,0,1,-1};
        int dy[4] = {1,-1,0,0};
        for(int k=0; k<4 ; k++){
            if(i+dx[k]<n && i+dx[k]>=0 && j+dy[k]<m && j+dy[k]>=0 && grid[i+dx[k]][j+dy[k]] == 1){
                int rec = dfs(i+dx[k],j+dy[k],n,m,grid);
                area += rec;
            }
        }   
        return 1+area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j] == 1){
                    int area = dfs(i,j,n,m,grid);
                    ans = max(ans,area);
                }
            }
        }  
        return ans;
    }
};