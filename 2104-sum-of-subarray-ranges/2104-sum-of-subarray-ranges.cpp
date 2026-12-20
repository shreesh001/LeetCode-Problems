class Solution {
public:
    void nextgreaterel(vector<int>& nge ,vector<int>& arr){
        stack<int> st;
        int n=arr.size();
        for (int i=n-1;i>=0;i--){
            while(!st.empty() && arr[i]>=arr[st.top()]){
                st.pop();
            }
            if (st.empty()){
                nge[i]=n;
            }
            else{
                nge[i]=st.top();
            }
            st.push(i);
        }
    }
    void prevgreaterel(vector<int>& pge ,vector<int>& arr){
    stack<int> st;
    for (int i=0;i<arr.size();i++){
        while(!st.empty() && arr[i]>arr[st.top()]){        //pev smallest and equal element
            st.pop();
        }
        if (st.empty()){
            pge[i]=-1;
        }
        else{
            pge[i]=st.top();
        }
        st.push(i);
    }
    }
    void prevsmallerel(vector<int>& pse ,vector<int>& arr){
    stack<int> st;
    for (int i=0;i<arr.size();i++){
        while(!st.empty() && arr[i]<arr[st.top()]){        //pev smallest and equal element
            st.pop();
        }
        if (st.empty()){
            pse[i]=-1;
        }
        else{
            pse[i]=st.top();
        }
        st.push(i);
    }
    }
    void nextsmallerel(vector<int>& nse ,vector<int>& arr){
    stack<int> st;
    for (int i=arr.size()-1;i>=0;i--){
        while(!st.empty() && arr[i]<=arr[st.top()]){     //only next smallest element
            st.pop();
        }
        if (st.empty()){
            nse[i]=arr.size();
        }
        else{
            nse[i]=st.top();
        }
        st.push(i);
    }
    }
    long long subArrayRanges(vector<int>& arr) {
        int n=arr.size();
        vector<int> nse(n,0),pse(n,0),nge(n,0),pge(n,0);
        nextsmallerel(nse,arr);
        prevsmallerel(pse,arr);
        nextgreaterel(nge,arr);
        prevgreaterel(pge,arr);
        int left=0;
        int right=0;
        long long minsum=0;
        for (int i=0;i<n;i++){
            left=i-pse[i];
            right=nse[i]-i;
            minsum+=((left*right*1ll*arr[i]));
        }
        left=0;
        right=0;
        long long maxsum=0;
        for (int i=0;i<n;i++){
            left=i-pge[i];
            right=nge[i]-i;
            maxsum+=((left*right*1ll*arr[i]));
        }
        return maxsum-minsum;
    }
};