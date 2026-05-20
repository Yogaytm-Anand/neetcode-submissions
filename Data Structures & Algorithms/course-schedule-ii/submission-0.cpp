class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>> adjList;
        unordered_map<int,int> indegree;
        for(auto i : prerequisites){
            //i-> vector<int>
            int u = i[0];
            int v = i[1];
            //v->u is a node as v should be visited first acc to question
            adjList[v].push_back(u);
            indegree[u]++;
        }
        queue<int> q;
        vector<int> ans;
        for(int i=0; i<numCourses; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int front = q.front();
            q.pop();
            ans.push_back(front);
            for(auto nbr : adjList[front]){
                indegree[nbr]--;
                if(indegree[nbr] == 0) q.push(nbr);
            }
        }
        if(ans.size() != numCourses) return {};
        return ans;
    }
};