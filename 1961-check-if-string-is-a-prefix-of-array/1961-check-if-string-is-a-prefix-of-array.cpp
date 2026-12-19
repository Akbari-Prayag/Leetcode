class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string concatenated = "";  
      
        for (const auto& word : words) {
            concatenated += word;
          
            if (concatenated.size() > s.size()) {
                return false;
            }
          
            if (concatenated.size() == s.size()) {
                return concatenated == s;
            }
        }
      
        return false;
    }
};
