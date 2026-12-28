class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<pair<int,int>>ranges;
        int n=lights.size();
        for (int i=0;i<n;i++){
            if (lights[i]>0){
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                if (ranges.size()>0 && ranges.back().second>=left){
                    auto el=ranges.back();
                    ranges.pop_back();
                    ranges.push_back({min(el.first,left),max(el.second,right)});
                }
                else{
                    ranges.push_back({left,right});
                }
            }
        }
        vector<int>ans(n,0);
        for (auto range:ranges){
            for (int i=range.first;i<=range.second;i++){
                ans[i]=1;
            }
        }
        int extra=0;
        int cnt=0;
        for (int i=0;i<n;i++){
            if (ans[i]==0){
                cnt+=1;
            }
            else{
                extra+=(cnt+2)/3;
                cnt=0;
            }
        }
        if(cnt>0) extra+=(cnt+2)/3;
        return extra;
    }
};