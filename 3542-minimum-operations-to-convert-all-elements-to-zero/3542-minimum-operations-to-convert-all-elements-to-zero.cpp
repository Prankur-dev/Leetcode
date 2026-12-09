class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        stack<int>st;
        int ops=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                while(!st.empty()){
                    st.pop();
                }
                continue;
            }
            while(!st.empty() && st.top()>nums[i]){
                st.pop();
            }
            if(st.empty() || st.top()<nums[i]){
                st.push(nums[i]);
                ops++;
            }
        }
        return ops;
    }
};