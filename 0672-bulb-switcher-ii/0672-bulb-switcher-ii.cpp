class Solution {
public:
    int flipLights(int n, int m) {
        n=min(n,3);
        if (m==0){
            return 1;
        }
        else if (m==1){
            int arr[]={2,3,4};
            return arr[n-1];
        }
        else if (m==2){
            int arr[]={2,4,7};
            return arr[n-1];
        }
        int arr[]={2,4,8};
        return arr[n-1];
    }
};