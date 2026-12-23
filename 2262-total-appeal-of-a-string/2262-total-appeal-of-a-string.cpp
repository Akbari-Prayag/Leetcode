class Solution {
public:
    long long appealSum(string s) {
        long long totalAppealSum = 0;  
        long long currentContribution = 0;   
      
        vector<int> lastPosition(26, -1);
      
        for (int i = 0; i < s.size(); ++i) {
            int charIndex = s[i] - 'a';
          
            currentContribution += i - lastPosition[charIndex];
          
            totalAppealSum += currentContribution;
          
            lastPosition[charIndex] = i;
        }
      
        return totalAppealSum;
    }
};
