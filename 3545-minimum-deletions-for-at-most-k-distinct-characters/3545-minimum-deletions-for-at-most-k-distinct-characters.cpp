class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int>occur(26,0);

        for (int i=0;i<n;i++){
            occur[s[i]-'a']++;
        }

        sort(occur.rbegin(),occur.rend());

        int res=0;
        for (int i=k;k<26;k++){
            res+=occur[k];
        }

        return res;
    }
};