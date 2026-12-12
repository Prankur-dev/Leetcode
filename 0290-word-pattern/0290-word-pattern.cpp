class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int n= pattern.size();
        vector<string>words;
        stringstream ss(s);
        string token;
        int cntWords=0;
        while(getline(ss,token,' ')){
            words.push_back(token);
            cntWords++;
        }
        // Base Case
        if(pattern.length()!=cntWords){
            return false;
        }

        unordered_map<string,char> mp;
        unordered_set<char>st;
        for(int i=0;i<n;i++){
            string word = words[i];
            char ch     = pattern[i];
            if(mp.find(word) == mp.end()  && st.find(ch) == st.end()){
                mp[word] = ch;
                st.insert(ch);
            }
            else if(mp[word] != pattern[i]){
                return false;
            }
        }
        return true;
    }
};