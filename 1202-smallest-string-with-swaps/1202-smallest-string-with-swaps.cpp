class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
      
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
      
        vector<vector<char>> componentsChars(n);
      
        function<int(int)> findRoot = [&](int x) -> int {
            if (parent[x] != x) {
                parent[x] = findRoot(parent[x]); // Path compression
            }
            return parent[x];
        };
      
        for (const auto& pair : pairs) {
            int indexA = pair[0];
            int indexB = pair[1];
            parent[findRoot(indexA)] = findRoot(indexB);
        }
      
        for (int i = 0; i < n; ++i) {
            int root = findRoot(i);
            componentsChars[root].push_back(s[i]);
        }
      
        for (auto& componentChars : componentsChars) {
            sort(componentChars.rbegin(), componentChars.rend());
        }
      
        for (int i = 0; i < n; ++i) {
            int root = findRoot(i);
            vector<char>& componentChars = componentsChars[root];
            s[i] = componentChars.back();
            componentChars.pop_back();
        }
      
        return s;
    }
};
