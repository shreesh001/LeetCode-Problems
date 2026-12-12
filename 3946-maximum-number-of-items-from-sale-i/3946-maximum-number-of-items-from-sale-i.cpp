class Solution {
public:
    // int solve(int ind,int budget,int taken,vector<vector<int>>& items){
    //     if (ind<0){
    //         return 0;
    //     }
    //     if (budget==0) return 0;

    //     if (dp[ind][budget][taken]!=-1) return dp[ind][budget][taken];

    //     int take=0;
    //     int nottake=solve(ind-1,budget,0,items);
    //     if (items[ind][1]<=budget){
    //         if (taken==1){
    //             take=1+max({solve(ind-1,budget-items[ind][1],0,items),solve(ind,budget-items[ind][1],1,items)});
    //         }
    //         else{
    //             take=1+copies[ind]+max({solve(ind-1,budget-items[ind][1],0,items),solve(ind,budget-items[ind][1],1,items)});
    //         }
    //     }
    //     return dp[ind][budget][taken]=max(take,nottake);
    // }

    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n=items.size();
        vector<int>copies(n,0);
        vector<vector<array<int,2>>>dp(n,vector<array<int,2>>(budget+1,{0,0}));

        for (int i=0;i<n;i++){
            int copy=0;
            for (int j=0;j<n;j++){
                if (j==i) continue;
                if (items[j][0]%items[i][0]==0){
                    copy++;
                }
            }
            copies[i]=copy;
        }

        for (int ind=0;ind<n;ind++){
            for (int b=0;b<=budget;b++){
                for (int taken=0;taken<2;taken++){
                    int take=0;
                    int nottake=(ind-1<0)? 0:dp[ind-1][b][0];
                    if (items[ind][1]<=b){
                        int take1=(ind-1<0)? 0 : dp[ind-1][b-items[ind][1]][0];
                        int take2=dp[ind][b-items[ind][1]][1];
                        if (taken==1){
                            take=1+max({take1,take2});
                        }
                        else{
                            take=1+copies[ind]+max({take1,take2});
                        }
                    }
                    dp[ind][b][taken]=max(take,nottake);
                }
            }
        }
        return dp[n-1][budget][0];
    }
};