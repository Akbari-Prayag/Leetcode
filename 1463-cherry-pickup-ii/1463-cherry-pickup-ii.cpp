class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
      
        int dp[rows][cols][cols];
        memset(dp, -1, sizeof(dp));
      
        dp[0][0][cols - 1] = grid[0][0] + grid[0][cols - 1];
      
        for (int row = 1; row < rows; ++row) {
            for (int col1 = 0; col1 < cols; ++col1) {
                for (int col2 = 0; col2 < cols; ++col2) {
                    int currentCherries = grid[row][col1] + (col1 == col2 ? 0 : grid[row][col2]);
                  
                    for (int prevCol1 = col1 - 1; prevCol1 <= col1 + 1; ++prevCol1) {
                        for (int prevCol2 = col2 - 1; prevCol2 <= col2 + 1; ++prevCol2) {
                            if (prevCol1 >= 0 && prevCol1 < cols && 
                                prevCol2 >= 0 && prevCol2 < cols && 
                                dp[row - 1][prevCol1][prevCol2] != -1) {
                                dp[row][col1][col2] = max(dp[row][col1][col2], 
                                                          dp[row - 1][prevCol1][prevCol2] + currentCherries);
                            }
                        }
                    }
                }
            }
        }
      
        int maxCherries = 0;
        for (int col1 = 0; col1 < cols; ++col1) {
            for (int col2 = 0; col2 < cols; ++col2) {
                maxCherries = max(maxCherries, dp[rows - 1][col1][col2]);
            }
        }
      
        return maxCherries;
    }
};
