class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        long long rem=budget,m=2e18,ans=0,M=0;
        for (auto&a:items){
            m=min(m,0LL+a[1]);
            M=max(M,0LL+a[0]);
        }

        vector<int>f(M+1,0),t(M+1,0);
        for (auto a:items) f[a[0]]++;

        for (int i=1;i<=M;i++){
            if (f[i]){
                for (int j=i;j<=M;j+=i) t[i]+=f[j];
            }
        }

        vector<pair<long long,long long>>d;
        for (auto &a:items){
            if (t[a[0]]>1 && a[1]<=2*m){
                d.push_back({a[1],t[a[0]]-1});
            }
        }

        sort(d.begin(),d.end());

        for (auto& [p, l] : d) {
            long long c = min(l, rem / p);
            ans += c * 2;
            rem -= c * p;
        }
        
        return ans+(rem/m);
    }
};