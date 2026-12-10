class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int i= 0;i<n;i++){
            mp[nums[i]]=i;
        }

        for(auto &val :operations){
            int num = val[0];
            int idx = mp[val[0]];
            nums[idx] = val[1];
            mp[val[1]] = idx;
        }
        return nums;
    }
};