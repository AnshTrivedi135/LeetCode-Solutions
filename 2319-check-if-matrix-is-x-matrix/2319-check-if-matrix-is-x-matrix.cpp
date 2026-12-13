
class Solution {
public:
    bool checkXMatrix(vector<vector<int>>& grid) {
        int n = grid.size();

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {

                // Check diagonal elements
                if(i == j || i + j == n - 1) {
                    if(grid[i][j] == 0)
                        return false;
                }

                // Check non-diagonal elements
                else {
                    if(grid[i][j] != 0)
                        return false;
                }
            }
        }

        return true;
    }
};
