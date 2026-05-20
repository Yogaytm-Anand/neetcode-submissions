class Solution {
public:
    int bfs(int n, int m , vector<vector<int>> & grid,queue<pair<int,int>> & q, int &freshCount){
        int minute = 0;
        while(!q.empty()){
            int size = q.size();
            bool rottedThisMinute = false;  //needed to confirm whether fresh orange adjacent to rotten exist atleast once in that level
            while(size--){
                auto node = q.front();
                q.pop();
                int i = node.first;
                int j = node.second;
                int dx[4] = {0,0,1,-1};
                int dy[4] = {1,-1,0,0};
                for(int k=0; k<4; k++){
                    if(i+dx[k]>=0 && i+dx[k]<n && j+dy[k]>=0 && j+dy[k]<m && grid[i+dx[k]][j+dy[k]]==1){
                        freshCount--;
                        rottedThisMinute = true;
                        grid[i+dx[k]][j+dy[k]] = 3; //directly visited marked
                        q.push({i+dx[k],j+dy[k]});
                    }
                }
            }
            if(rottedThisMinute) minute++;
        }
        return minute;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;
        //for checking at end if any fresh orange present instead of traveral maintaining count of fresh and decrementing when rot
        int freshCount = 0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n ; j++){
                if(grid[i][j] == 1) freshCount++;
                if(grid[i][j] == 2){
                    q.push({i,j});
                    grid[i][j] = 3;
                }
            }
        }
        int ans = bfs(m,n,grid,q,freshCount);
        if(freshCount > 0) return -1;
        // for(int i=0 ; i<m; i++){
        //     for(int j=0; j<n ; j++){
        //         if(grid[i][j] == 1) return -1;        //full traversal for checking fresh not needed 
        //     }
        // }
        return ans;
    }
};