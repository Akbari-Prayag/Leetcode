class Solution {
public:
    int secondHighest(string s) {
        int highest = -1;
        int secondHighest = -1;
      
        for (char& ch : s) {
            if (isdigit(ch)) {
                int digitValue = ch - '0';
              
                if (digitValue > highest) {
                    secondHighest = highest;
                    highest = digitValue;
                } else if (digitValue > secondHighest && digitValue < highest) {
                    secondHighest = digitValue;
                }
            }
        }
      
        return secondHighest;
    }
};
