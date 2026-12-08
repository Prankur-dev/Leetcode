class Solution {
public:
    int scoreOfParentheses(string s) {
        int n=s.size();
        stack<int>st;
        int score=0;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                st.push(score);
                score=0;
            }
            else{// ch == ')
                if(s[i-1]=='('){ //  simple plus 1 vala case
                    score = st.top()+1;
                }
                else{ // multiply by 2 vala case
                    score = st.top() +(score*2);
                }
            st.pop();
            }
        }
        return score;
    }
};