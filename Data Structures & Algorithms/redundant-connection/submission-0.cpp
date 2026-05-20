class Solution {
public:
    int dfs(int src, int parent, unordered_map<int,vector<int>>& adjList,unordered_map<int,bool> &cycleNodes,unordered_map<int,bool> &visited){
        visited[src] = true;
        int ans = 0;
        for(auto nbr: adjList[src]){
            if(!visited[nbr]){
                ans = dfs(nbr,src, adjList,cycleNodes,visited);
                if(src == ans) return -1;                       //to mark that all cycle nodes are processed
                if(ans > 0) {
                    cout << "Returning from " << src << " : " << ans << endl;
                    cycleNodes[src] = true;
                    return ans;
                }
                if(ans < 0) return ans;
            }
            else if(visited[nbr] && parent != nbr){
                //cycle
                cout << "Returning from " << src << " : " << ans << endl;
                cycleNodes[src] = true;
                cycleNodes[nbr] = true;
                return nbr;
            }
        }
        return ans;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,bool> visited;
        // to mark the nodes in cycle alone and then traversing with edges, which ever last return 
        //form the graph
        unordered_map<int,vector<int>> adjList;
        for(int i=0; i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        //graph is connected so no need of running loop for disconnected components
        unordered_map<int,bool> cycleNodes;
        int ans = dfs(edges[0][0],-1,adjList,cycleNodes,visited);
        cout << "ans : " << ans << " ";
        cout << "cycle nodes: " << " ";
        for(auto &p : cycleNodes){
            cout << p.first <<" ";
        }
        //now traversing from end of edges , which ever nodes found visited , reuturn
        for(int i=n-1; i>=0; i--){
            int u = edges[i][0];
            int v = edges[i][1];
            if(cycleNodes[u] && cycleNodes[v]) return {u,v};
        }
        return {};
    }
};