class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        int n=pairs.size();
        unordered_map<int,int>Indegree,Outdegree;
        unordered_map<int,vector<int>>adj;

        for (auto p:pairs){
            adj[p[0]].push_back(p[1]);
            Indegree[p[1]]++;
            Outdegree[p[0]]++;
        }

        int startnode=pairs[0][0];
        for (auto &it:adj){
            int u=it.first;
            if (Outdegree[u]-Indegree[u]==1){
                startnode=u;
                break;
            }
        }
        vector<int>eular;
        stack<int>st;
        st.push(startnode);

        while(!st.empty()){
            int curr=st.top();
            if (!adj[curr].empty()){
                int nbr=adj[curr].back();
                adj[curr].pop_back();
                st.push(nbr);
            }
            else{
                eular.push_back(curr);
                st.pop();
            }
        }

        reverse(eular.begin(),eular.end());
        vector<vector<int>>ans;
        for (int i=0;i<eular.size()-1;i++){
            ans.push_back({eular[i],eular[i+1]});
        }

        return ans;
    }
};