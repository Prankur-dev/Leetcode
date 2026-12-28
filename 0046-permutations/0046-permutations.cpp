class Solution {
public:

    int n;
    vector<vector<int>> result;
    unordered_set<int>st;
    void solve(vector<int> &curr, vector<int> &nums){
        if(curr.size()==n){
            result.push_back(curr);
            return;
        }

        for(int i=0;i<n;i++){
            if(st.find(nums[i])==st.end()){
                curr.push_back(nums[i]);
                st.insert(nums[i]);

                solve(curr,nums);
                curr.pop_back();
                st.erase(nums[i]);
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> curr;
        n = nums.size();
        solve(curr,nums);

        return result;
    }
};