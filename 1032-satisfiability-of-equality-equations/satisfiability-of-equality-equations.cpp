class Solution {
public:

  unordered_map<char, vector<char>> adj;
  unordered_map<char, bool> vis;

    void dfs(int u, int v){
        vis[u]=1;

        if(u==v) return;

        for(char c : adj[u]){
            if(!vis[c]){
                dfs(c, v);
            }
        }
    }

    bool equationsPossible(vector<string>& equations) {
        for(string s : equations){
            if(s[1]=='='){
            adj[s[0]].push_back(s[3]);
            adj[s[3]].push_back(s[0]);
            }
        }

        for(string s : equations){
            if(s[1]=='!'){             
                vis.clear();
                dfs(s[0], s[3]);
                if(vis[s[3]]) 
                return false;
            }
        }

        return true;
    }
};


