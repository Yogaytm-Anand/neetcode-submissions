class Solution {
public:
    // bool solveUsingBfs(int totalNodes, vector<vector<int>>& edges,unordered_map<int,vector<int>>& adjList){
    //     //storing indegree 
    //     unordered_map<int,int> indegree;
    //     for(auto i: edges){
    //         //i-> vector<int>
    //         int u = i[0];
    //         int v = i[1];
    //         indegree[v]++;
    //     }
    //     //q for bfs
    //     queue<int> q;
    //     for(int i=0; i<totalNodes; i++){
    //         if(indegree[i] == 0){
    //             q.push(i);
    //         }
    //     }
    //     //main logic of bfs
    //     //counting the topological order nodes instead of storing
    //     int ct = 0;
    //     while(!q.empty()){
    //         int front = q.front();
    //         q.pop();
    //         ct++; 
    //         //decreasing indegree of nbrs of front after considering front in topo order
    //         for(auto nbr : adjList[front]){
    //             indegree[nbr]--;
    //             if(indegree[nbr] == 0){
    //                 q.push(nbr);
    //             }
    //         }        
    //     }
    //     if(ct == totalNodes){
    //         // all nodes exist in topo order -> directed acyclic graph
    //         return true;
    //     }
    //     else{
    //         return false;
    //     }
    // }
    bool solveUsingDfs(int src,unordered_map<int,bool>& visited,unordered_map<int,bool> &currPath,unordered_map<int,vector<int>> &adjList){
        visited[src] = true;
        currPath[src] = true;
        //going to next nodes by dfs call
        for(auto nbr : adjList[src]){
            if(!visited[nbr]){
                bool ans = solveUsingDfs(nbr,visited,currPath,adjList);
                if(ans){
                    return true;
                }
            }
            else if(visited[nbr] && currPath[nbr]){
                return true;
            }
        }
        currPath[src] = false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        //M1->cycle detection of directed graph
        //M2->finding topological order and matching with no of total nodes to check 
        //solving by getting topological order/count and matching with total nodes
        unordered_map<int,vector<int>> adjList;
        for(auto i: prerequisites){
            // i is vector<int>
            int u = i[0];
            int v = i[1];
            adjList[u].push_back(v);
        }
        // bool ans = solveUsingBfs(numCourses,prerequisites,adjList);
        // return ans;
        
        //detection of cycle using dfs
        unordered_map<int,bool> visited;
        unordered_map<int,bool> currPath;
        for(int src = 0; src < numCourses; src++){
            if(!visited[src]){
                bool cycle = solveUsingDfs(src,visited,currPath,adjList);
                if(cycle){
                    //cycle exists and course cannot be completed 
                    return false;
                }
            }
        }
        return true;
    }
};