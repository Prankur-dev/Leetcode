class Solution {
public:
    int n;
    void solve(int idx, int target, vector<int>& curr,vector<vector<int>> &result, vector<int> &candidates){
        if(target==0){
            result.push_back(curr);
            return;
        }
        if(idx==n || target<0){
            return;
        }

        curr.push_back(candidates[idx]);
        solve(idx,target-candidates[idx],curr,result,candidates);
        curr.pop_back();
        solve(idx+1,target,curr,result,candidates);


    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
         n = candidates.size();
        vector<int>curr;
        vector<vector<int>> result;
        solve(0,target,curr,result,candidates);

        return result;
    }
};