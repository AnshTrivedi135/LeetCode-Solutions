
class Solution {
public:
    long long maxOutput(int n, vector<vector<int>>& edges, vector<int>& price) {
        vector<vector<int>> adj(n);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        long long ans = 0;

        function<pair<long long, long long>(int, int)> dfs =
        [&](int node, int parent) -> pair<long long, long long> {

            long long a = price[node];
            long long b = 0;

            for (int child : adj[node]) {
                if (child == parent) continue;

                auto [c, d] = dfs(child, node);

                ans = max({ans, a + d, b + c});

                a = max(a, (long long)price[node] + c);
                b = max(b, (long long)price[node] + d);
            }

            return {a, b};
        };

        dfs(0, -1);

        return ans;
    }
};
