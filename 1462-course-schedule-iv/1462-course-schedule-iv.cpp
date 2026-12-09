
class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        
        vector<vector<bool>> reach(n, vector<bool>(n, false));

        // Step 1: Mark direct prerequisites
        for(auto &p : prerequisites) {
            reach[p[0]][p[1]] = true;
        }

        // Step 2: Floyd-Warshall
        for(int k = 0; k < n; k++) {
            for(int i = 0; i < n; i++) {
                for(int j = 0; j < n; j++) {
                    if(reach[i][k] && reach[k][j]) {
                        reach[i][j] = true;
                    }
                }
            }
        }

        // Step 3: Answer queries
        vector<bool> ans;

        for(auto &q : queries) {
            ans.push_back(reach[q[0]][q[1]]);
        }

        return ans;
    }
};
