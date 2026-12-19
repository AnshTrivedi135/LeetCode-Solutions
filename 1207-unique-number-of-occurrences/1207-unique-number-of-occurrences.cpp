
class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {

        unordered_map<int, int> mp;

        // Step 1: Count frequency
        for(int x : arr) {
            mp[x]++;
        }

        // Step 2: Store unique frequencies
        unordered_set<int> st;

        for(auto it : mp) {
            st.insert(it.second);
        }

        // Step 3: Compare sizes
        return mp.size() == st.size();
    }
};
