class Solution {
public:
    string removeOccurrences(string s, string part) {
        string result = "";
        int m= part.size();
        int n = s.size();
        for(int i=0;i<n;i++){
            result.push_back(s[i]);
            if(result.size()>=m &&  result.substr(result.length()-m) == part){
                result.erase(result.length()-m);
            }
        }
        return result;
    }
};