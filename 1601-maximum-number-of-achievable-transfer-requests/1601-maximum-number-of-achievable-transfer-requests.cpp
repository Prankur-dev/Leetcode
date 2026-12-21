class Solution {
public:
    int result = INT_MIN;
    int m;
    void backTrack(int idx, int cnt, int n, vector<int> &resultant,vector<vector<int>>& requests ){
        if(idx>=m){// Base Condition
            bool allZero = true;
            for(int &x :resultant){
                if(x!=0){
                    allZero=false;
                    break;
                }
            }
            if(allZero == true){
                result = max(result,cnt);
            }
            return;
        }

        int from = requests[idx][0]; 
        int to = requests[idx][1];

        resultant[from]--;
        resultant[to]++;

        backTrack(idx+1,cnt+1,n,resultant,requests);// taken 

        resultant[from]++;
        resultant[to]--;
      
        backTrack(idx+1,cnt,n,resultant,requests); // Not Taken

    }


    int maximumRequests(int n, vector<vector<int>>& requests) {
        m = requests.size();
        vector<int>resultant(n,0);

        backTrack(0,0,n,resultant,requests);

        return result;
    }
};