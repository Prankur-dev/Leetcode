class Solution {
public:
    bool isPalindrome(string &s,int i, int j){
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    int n;
    void backTrack(string &s, int idx, vector<string>curr,vector<vector<string>>&result){
        if(idx==n){
            result.push_back(curr);
            return;
        }
        for(int i=idx;i<n;i++){
            if(isPalindrome(s,idx,i)){
                curr.push_back(s.substr(idx,i-idx+1));
                backTrack(s,i+1,curr,result);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        n= s.size();
        vector<vector<string>> result;
        vector<string>curr;

        backTrack(s,0,curr,result);
        return result;
    }
};