class Solution {
public:
    void dfs(int i,unordered_map<int,vector<int>> &adjList,vector<bool> &visited){
        visited[i] = true;
        for(auto nbr : adjList[i]){
            if(!visited[nbr]) dfs(nbr,adjList,visited);
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_map<int,vector<int>> adjList;
        for(int i=0; i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        int ct = 0;
        vector<bool> visited(n,false);
        for(int i=0; i<n; i++){
            if(!visited[i]){
                dfs(i,adjList,visited);
                ct++;
            }
        }
        return ct;
    }
};
