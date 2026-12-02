class Solution {
public:
    void dfs(int node,string &s,vector<vector<int>> &adj,vector<int>& vis,multiset<char> &ms,set<int>&ind){
        vis[node]=1;
        ms.insert(s[node]);
        ind.insert(node);
        for (auto adjnode:adj[node]){
            if (!vis[adjnode]){
                dfs(adjnode,s,adj,vis,ms,ind);
            }
        }
        return;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<vector<int>>adj(n);

        for (auto &ed:pairs){
            int u=ed[0];
            int v=ed[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int>vis(n,0);

        for (int i=0;i<n;i++){
            if (vis[i]==0){
                multiset<char> ms;
                set<int>ind;
                dfs(i,s,adj,vis,ms,ind);
                auto it=ms.begin();
                for (auto i:ind){
                    s[i]=*(it);
                    it++;
                }
            }
        }
        return s;
    }
};