class Solution {
public:
    int secondHighest(string s) {
        vector<int>mark(10,0);
        for (auto ch:s){
            int ind=ch-'0';
            if (ind<10) mark[ind]=1;
        }
        int flag=0;
        for (int i=9;i>=0;i--){
            flag+=mark[i];
            if (flag==2) return i;
        }
        return -1;
    }
};