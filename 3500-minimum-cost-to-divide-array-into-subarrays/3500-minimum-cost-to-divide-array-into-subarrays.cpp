class Solution {
public:
    using ll=long long;
    int n;
    // we can reduce the cnt (ith subarray) from the formula
    vector<vector<ll>>dp;
    ll solve(ll l,ll r,ll k,vector<ll>& nums_pref,vector<ll>& cost_pref){
        if (r==n-1){
            return nums_pref[r]*(cost_pref[r] - (l-1>=0?cost_pref[l-1]:0)) + k*(cost_pref[n-1] - (l-1>=0?cost_pref[l-1]:0));
        }
        if (dp[l][r]!=-1) return dp[l][r];
        
        ll skip=solve(l,r+1,k,nums_pref,cost_pref);
        ll take=nums_pref[r]*(cost_pref[r] - (l-1>=0?cost_pref[l-1]:0)) + k*(cost_pref[n-1] - (l-1>=0?cost_pref[l-1]:0)) + solve(r+1,r+1,k,nums_pref,cost_pref);

        return dp[l][r]=min({skip,take});

    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n=nums.size();
        dp.resize(n,vector<ll>(n,-1));
        vector<long long>nums_pref(n,0),cost_pref(n,0);
        nums_pref[0]=nums[0];
        cost_pref[0]=cost[0];

        for (int i=1;i<n;i++){
            nums_pref[i]=nums[i]+nums_pref[i-1];
            cost_pref[i]=cost[i]+cost_pref[i-1];
        }

        return solve(0,0,k,nums_pref,cost_pref);
    }
};