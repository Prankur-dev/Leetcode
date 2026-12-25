class SmallestInfiniteSet {
public:

    int currSmallest;
    set<int>st; // take a ordered set
    SmallestInfiniteSet() {
        currSmallest = 1;
    }
    
    int popSmallest() {
        int result;
        if(!st.empty()){
            result = *st.begin();
            st.erase(result);
        }
        else{
            result=currSmallest;
            currSmallest+=1;
        }


        return result;
    }
    
    void addBack(int num) {
        if(num>=currSmallest || st.find(num)!=st.end()){
            return;
        }
        else{
            st.insert(num);
        }
    }
};

