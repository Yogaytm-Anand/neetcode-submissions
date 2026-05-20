class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>> ans;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                int r = i;
                int c = j;
                queue<pair<int,int>> q;
                vector<vector<bool>> visited(m,vector<bool> (n,false));
                q.push({r,c});
                visited[r][c] = true;
                bool pacific = false;
                bool atlantic = false;
                while(!q.empty()){
                    auto src = q.front();
                    int x = src.first;
                    int y = src.second;
                    if(x == 0 || y == 0){
                        pacific = true;
                    }
                    if(x==m-1 || y == n-1){
                        atlantic = true;
                    }
                    if(pacific && atlantic){
                        ans.push_back({r,c});
                        break;
                    }
                    q.pop();
                    int dx[4] = {1,-1,0,0};
                    int dy[4] = {0,0,1,-1};
                    for(int k=0; k<4; k++){
                        if(x+dx[k]>=0 && x+dx[k]<m && y+dy[k]>=0 && y+dy[k]<n && !visited[x+dx[k]][y+dy[k]] && heights[x+dx[k]][y+dy[k]]<= heights[x][y]){
                            visited[x+dx[k]][y+dy[k]] = true;
                            q.push({x+dx[k],y+dy[k]});
                        }
                    }
                }
                
            }
        }
        return ans;
    }
};
