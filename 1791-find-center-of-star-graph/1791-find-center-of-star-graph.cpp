class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int firstEdgeNode1 = edges[0][0];
        int firstEdgeNode2 = edges[0][1];
      
        int secondEdgeNode1 = edges[1][0];
        int secondEdgeNode2 = edges[1][1];
      
        if (firstEdgeNode1 == secondEdgeNode1 || firstEdgeNode1 == secondEdgeNode2) {
            return firstEdgeNode1;
        }
      
        return firstEdgeNode2;
    }
};
