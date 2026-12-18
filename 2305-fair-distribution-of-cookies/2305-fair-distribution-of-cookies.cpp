class Solution {
public:

    int n;
    int result = INT_MAX;
    void backTrack(int idx, vector<int>&children, vector<int>&cookies, int k){
        if(idx>=n){
            int maxi= *max_element(children.begin(),children.end());// find the unfairness
            result = min(result,maxi);

            return;
        }
        for(int i=0;i<k;i++){
            children[i]+=cookies[idx];
            backTrack(idx+1,children,cookies,k);
            children[i]-=cookies[idx];
          
        }
    }
    int distributeCookies(vector<int>& cookies, int k) {
        n= cookies.size();
        vector<int>children(k,0);
        backTrack(0,children,cookies,k);
        return result;    
    }
};