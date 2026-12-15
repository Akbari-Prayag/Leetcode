class TreeAncestor {
public:
    TreeAncestor(int n, vector<int>& parent) {
        
        dp = vector<vector<int>>(n, vector<int>(18, -1));

        for (int i = 0; i < n; ++i) {
            dp[i][0] = parent[i];
        }

        
        for (int j = 1; j < 18; ++j) {
            for (int i = 0; i < n; ++i) {
                if (dp[i][j - 1] == -1) {
                    continue;
                }
                dp[i][j] = dp[dp[i][j - 1]][j - 1];
            }
        }
    }

    int getKthAncestor(int node, int k) {
     
        for (int i = 17; i >= 0; --i) {
            if ((k >> i) & 1) {
                node = dp[node][i];
                if (node == -1) {
                    break;
                }
            }
        }
        return node;
    }

private:
    vector<vector<int>> dp;  
};