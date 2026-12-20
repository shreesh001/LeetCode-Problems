class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low=1;
        long long high=1e12;

        while(low<=high){
            long long mid=(low+high)/2;

            long long cnta=mid/a;
            long long cntb=mid/b;
            long long cntc=mid/c;

            long long cntab=mid/lcm(1ll*a,1ll*b);
            long long cntbc=mid/lcm(1ll*b,1ll*c);
            long long cntca=mid/lcm(1ll*c,1ll*a);

            long long cntabc=mid/lcm(1ll*a,lcm(1ll*b,1ll*c));

            long long num=cnta+cntb+cntc-cntab-cntbc-cntca+cntabc;

            if (num==n){
                if (mid%a==0 || mid%b==0 || mid%c==0)
                    return mid;
                else high=mid-1;
            }
            else if (num>n){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return 0;
    }
};