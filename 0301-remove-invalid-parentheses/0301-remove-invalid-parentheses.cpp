class Solution {
public:
    int n;
    unordered_set<string> st;
    void solve(int idx, string &s, string &curr,int cnt,int &maxLen){
        // Base condition
        if(cnt<0){
            return;
        }
        if(idx==n){
            if(cnt==0){
                if(curr.length()>maxLen){
                    maxLen=curr.length();
                    st.clear();
                }
                if(curr.length()==maxLen){
                    st.insert(curr);
                }
            }
        return;
        }

        if(s[idx]!='('  && s[idx]!=')'){
            curr.push_back(s[idx]);

            solve(idx+1,s,curr,cnt,maxLen);
            curr.pop_back();
            return;
        }

        curr.push_back(s[idx]);
        solve(idx+1,s,curr,cnt+(s[idx]=='('?1:-1),maxLen);

        curr.pop_back();
        solve(idx+1,s, curr,cnt,maxLen);

    }
    vector<string> removeInvalidParentheses(string s) {
        n = s.size();
        string curr="";
        int cnt=0;
        int maxLen=0;
        solve(0,s,curr,0,maxLen);

     return vector<string>(st.begin(),st.end());
    }
};