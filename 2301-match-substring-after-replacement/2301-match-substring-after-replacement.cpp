class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size();
        int m=sub.size();

        bool mpp[257][257]={false};

        int k=mappings.size();
        for (int i=0;i<k;i++){
            mpp[mappings[i][0]][mappings[i][1]]=true;
        }
        
        int j=0;
        int i=0;
        int start=0;
        while (i<n){
            if (s[i]==sub[j]){
                j++;
            }
            else{
                if (mpp[sub[j]][s[i]]==true){
                    j++;
                }
                else{
                    j=0;
                    i=start;
                    start++;
                }
            }
            i++;

            if (j==m) return true;
        }
        return false;
    }
};