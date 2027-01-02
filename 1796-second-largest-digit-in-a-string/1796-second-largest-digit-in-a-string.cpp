class Solution {
public:
    int secondHighest(string s) {
        int firstlargest=-1;
        int secondlargest=-1;
        for (char c : s) {
            if (isdigit(c)) {
                int dig=c-'0';
                if (dig>firstlargest) {
                    secondlargest=firstlargest;
                    firstlargest=dig;
                } else if(dig<firstlargest && dig>secondlargest) {
                    secondlargest = dig;
                }
            }
        }
        
        return secondlargest;
    }
};
