class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int second = -1;

        for(char c : s){
            if(isdigit(c)){
                int num = c - '0';
                if(num > maxi){
                    second = maxi;
                    maxi = num;
                }
                else if(num < maxi && num > second){
                    second = num;
                }
            }
        }
        return second;
    }
};