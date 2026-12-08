class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        if (n==1){
            if (hamsters[0]=='.') return 0;
            return -1;
        }

        int res=0;

        for (int i=0;i<n;i++){
            if (hamsters[i]=='#' || hamsters[i]=='.'){
                continue;
            }


            if (i==0){
                if (hamsters[i+1]=='H') return -1;
                hamsters[i+1]='#';
                res++;
            }
            else if (i==n-1){
                if (hamsters[i-1]=='H') return -1;
                else if (hamsters[i-1]=='.') {
                    hamsters[i-1]='#';
                    res++;
                }
            }

            else{
                if (hamsters[i-1]=='#') continue;
                if (hamsters[i+1]=='H' && hamsters[i-1]=='H'){
                    return -1;
                }

                if (hamsters[i+1]=='H'){
                    if (hamsters[i-1]=='.'){
                        hamsters[i-1]=='#';
                        res++;
                    }
                }

                else{
                    hamsters[i+1]='#';
                    res++;
                }

            }
        }
        cout<<hamsters<<"\n";
        return res;
    }
};