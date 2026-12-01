class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        stack<int>st;
        for(int &a :asteroids){
            // when collision occurs
            while(!st.empty() && a<0 && st.top()>0){
                if(abs(a)>st.top()){
                    st.pop();
                }
                else if(abs(a)<st.top()){
                    a=0;
                }
                else{
                    a=0;
                    st.pop();
                }
            }
            if(a!=0){
                st.push(a);
            }
        }
         
        vector<int>result;
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        } 

        reverse(result.begin(),result.end());
        return result;



    }
};