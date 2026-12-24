class Solution {
public:
    long long appealSum(string s) {
        long long n=s.size();

        vector<long long>lastseen(26,-1);
        long long res=0;
        for (long long i=0;i<n;i++){
            res+=(i+1-(lastseen[s[i]-'a']+1))*(n-i);
            lastseen[s[i]-'a']=i;
        }
        return res;
    }
};