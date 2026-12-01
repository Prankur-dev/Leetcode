class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        vector<int>vec;
        for(int &a :asteroids){
            // when collision occurs
            while(!vec.empty() && a<0 && vec.back()>0){
                if(abs(a)>vec.back()){
                    vec.pop_back();
                }
                else if(abs(a)<vec.back()){
                    a=0;
                }
                else{
                    a=0;
                    vec.pop_back();
                }
            }
            if(a!=0){
                vec.push_back(a);
            }
        }
         
        vector<int>result;
        while(!vec.empty()){
            result.push_back(vec.back());
            vec.pop_back();
        } 

        reverse(result.begin(),result.end());
        return result;



    }
};