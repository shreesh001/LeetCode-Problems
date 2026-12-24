class Solution {
public:
    int bulbSwitch(int n) {
        if (n<=1) return n;

        int res=1;
        for (int i=1;i*i<=n;i++){
            res=i;
        }
        return res;
        
    }
};