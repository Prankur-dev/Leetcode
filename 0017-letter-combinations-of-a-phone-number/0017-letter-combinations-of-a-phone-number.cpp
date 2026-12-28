class Solution {
public:

    int n;
    vector<string>result;
    void solve(int idx, string &digits,string &curr, unordered_map<char,string> &mp){
        if(idx==n){
            result.push_back(curr);
            return;
        }

        char ch =digits[idx];
        string val = mp[ch];
        for(int i=0;i<val.size();i++){
            curr.push_back(val[i]);
            solve(idx+1,digits,curr,mp);

            curr.pop_back();
        }

    }
    vector<string> letterCombinations(string digits) {
        n = digits.size();
        unordered_map<char,string> mp;
        mp['2']="abc";
        mp['3']="def";
        mp['4']="ghi";
        mp['5']="jkl";
        mp['6']="mno";
        mp['7']="pqrs";
        mp['8']="tuv";
        mp['9']="wxyz";
        string curr = "";
        solve(0,digits,curr,mp);

        return result;
    }
};