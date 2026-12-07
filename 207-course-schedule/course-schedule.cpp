class Solution {
public:

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
         vector<vector<int>> adj(numCourses);
         vector<int> vis(numCourses, 0);
         vector<int> indegree(numCourses, 0);

        for (vector<int>& pre : prerequisites) {
            int u = pre[1];
            int v = pre[0];
            indegree[v]++;
            adj[u].push_back(v);
        }

         int NodeCnt = 0;
         queue<int> q;
   
        for (int i = 0; i < numCourses; i++) {
           if(indegree[i]==0)
           q.push(i);
        }

        while(!q.empty()){
            int node=q.front();
            q.pop();
            NodeCnt++;


            for(int v : adj[node]){
                indegree[v]--;
                if(indegree[v]==0)
                   q.push(v);
            }
        }

        return NodeCnt==numCourses;
    }
};