class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int largest = -1;
        int second = -1;
        for(char &ch :s){
            if(isdigit(ch)){
                int digit = ch-'0';
                if(digit>largest){
                    second = largest;
                    largest = digit;
                }

                else if(digit>second && digit<largest){
                    second = digit;
                }
            }
        }
        return second;
    }
};