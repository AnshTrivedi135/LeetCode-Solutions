
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        if (n > t.size()) return false;

        int dp0 = 0; // No replacement used
        int dp1 = 0; // At most one replacement used

        for (char c : t) {

            int next = dp1;

            // Match the next character normally
            if (dp1 < n && s[dp1] == c) {
                next = dp1 + 1;
            }

            // Use one replacement
            if (dp0 < n) {
                next = max(next, dp0 + 1);
            }

            dp1 = next;

            // Match without replacement
            if (dp0 < n && s[dp0] == c) {
                dp0++;
            }

            if (dp1 == n) return true;
        }

        return false;
    }
};
