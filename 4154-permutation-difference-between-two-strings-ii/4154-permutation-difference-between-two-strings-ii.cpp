class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        vector<vector<long long>>sind(26),tind(26);

        for (int i=0;i<n;i++){
            char chs=s[i];
            char cht=t[i];
            sind[chs-'a'].push_back(i);
            tind[cht-'a'].push_back(i);
        }

        long long res=0;
        for (int i=0;i<26;i++){
            for (int j=0;j<sind[i].size();j++){
                res+=abs(sind[i][j]-tind[i][j]);
            }
        }
        return res;
    }
};