class Solution {
public: 

    void solve(int start, int &n,int k, vector<int>& curr,vector<vector<int>> &result){
        if(k==0){
            result.push_back(curr);
            return;
        }

        if(start>n){
            return;
        }

        curr.push_back(start);
        solve(start+1,n,k-1,curr,result);
        curr.pop_back();

        solve(start+1,n,k,curr,result);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>curr;
        vector<vector<int>> result;

        solve(1,n,k,curr,result);

        return result;
    }
};