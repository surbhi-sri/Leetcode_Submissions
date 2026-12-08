class Solution {
public:
    bool dfs(int node, vector<int>& vis, vector<int>& rvis, vector<int>& ans,
             vector<vector<int>>& adj) {
        vis[node] = 1;
        rvis[node] = 1;

        for (int v : adj[node]) {
            if (!vis[v] && dfs(v, vis, rvis, ans, adj))
                return 1;

            if (rvis[v])
                return 1;
        }

      ans.push_back(node);
      rvis[node]=0;
      return 0;

    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> ans;
        vector<int> vis(numCourses, 0);
        vector<int> rvis(numCourses, 0);
        vector<vector<int>> adj(numCourses);

        for (vector<int> pre : prerequisites) {
            int u = pre[1];
            int v = pre[0];

            adj[u].push_back(v);
        }

        for (int i = 0; i < numCourses; i++) {
            if (!vis[i] && dfs(i, vis, rvis, ans, adj))
                return {};
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};