class Solution {
public:
    vector<int> replaceNonCoprimes(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans;
        for(int num : nums){
            while(!ans.empty()){
                int curr=num;
                int prev=ans.back();
                int GCD = gcd(curr,prev);
                if(GCD==1){
                    break;
                }
                else{
                    int LCM = prev/GCD * curr;
                    ans.pop_back();
                    num = LCM;
                }
            }
            ans.push_back(num);
        }   
        return ans;
    }
};