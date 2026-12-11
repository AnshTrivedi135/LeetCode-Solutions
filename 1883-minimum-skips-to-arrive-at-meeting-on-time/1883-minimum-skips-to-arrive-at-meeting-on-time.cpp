
class Solution {
public:
    int minSkips(vector<int>& dist, int speed, int hoursBefore) {
        int n = dist.size();
        const long long INF = 1e18;

        vector<long long> dp(n + 1, INF);
        dp[0] = 0;

        for (int i = 0; i < n; i++) {
            vector<long long> ndp(n + 1, INF);

            for (int j = 0; j <= i; j++) {
                if (dp[j] == INF) continue;

                long long curr = dp[j] + dist[i];

                // Skip the rest
                ndp[j + 1] = min(ndp[j + 1], curr);

                // Do not skip the rest
                if (i == n - 1) {
                    ndp[j] = min(ndp[j], curr);
                } else {
                    long long wait = ((curr + speed - 1) / speed) * speed;
                    ndp[j] = min(ndp[j], wait);
                }
            }

            dp = ndp;
        }

        long long limit = 1LL * hoursBefore * speed;

        for (int j = 0; j <= n; j++) {
            if (dp[j] <= limit) {
                return j;
            }
        }

        return -1;
    }
};
