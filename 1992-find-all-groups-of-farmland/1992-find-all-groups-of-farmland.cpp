class Solution {
public:
    vector<vector<int>>dir={{-1,0},{1,0},{0,-1},{0,1}};
    void dfs(int i,int j,int group,vector<vector<int>>& land,vector<vector<int>>& vis,int &m,int &n){

        vis[i][j]=group;

        for (auto &d:dir){
            int newi=i+d[0];
            int newj=j+d[1];
            if (newi<0 || newi>=m || newj<0 || newj>=n || land[newi][newj]==0 || vis[newi][newj]!=0) continue;
            dfs(newi,newj,group,land,vis,m,n);
        }
        return;

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();

        vector<vector<int>>vis(m,vector<int>(n,0));

        vector<pair<int,int>>start;
        int group=1;
        for (int i=0;i<m;i++){
            for (int j=0;j<n;j++){
                if (land[i][j]==1 && vis[i][j]==0){
                    start.push_back({i,j});
                    dfs(i,j,group,land,vis,m,n);
                    group++;
                }
            }
        }

        vector<pair<int,int>>end(start.size());
        for (int i=0;i<m;i++){
            for (int j=0;j<n;j++){
                if (vis[i][j]==0) continue;
                int grp=vis[i][j]-1;
                end[grp]={i,j};
            }
        }

        vector<vector<int>>res;

        for (int i=0;i<start.size();i++){
            res.push_back({start[i].first,start[i].second,end[i].first,end[i].second});
        }
        return res;
    }
};