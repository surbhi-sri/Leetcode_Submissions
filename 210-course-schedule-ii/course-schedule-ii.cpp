class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<int> ans;
        vector<vector<int>> adj(numCourses);

        for (vector<int> pre : prerequisites) {
            int u = pre[1];
            int v = pre[0];

            adj[u].push_back(v);
            indegree[v]++;
        }

        queue<int> q;

        for (int u = 0; u < numCourses; u++) {
            if (indegree[u] == 0)
                q.push(u);
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            ans.push_back(node);

            for (int v : adj[node]) {
                indegree[v]--;
                if (indegree[v] == 0)
                    q.push(v);
            }
        }

        if(ans.size()==numCourses)
        return ans;

        return {};
    }
};