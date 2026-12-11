
class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_set<int> st;

        int left = 0;
        int sum = 0;
        int ans = 0;

        for (int right = 0; right < nums.size(); right++) {

            // Remove duplicates
            while (st.count(nums[right])) {
                st.erase(nums[left]);
                sum -= nums[left];
                left++;
            }

            // Add current element
            st.insert(nums[right]);
            sum += nums[right];

            // Update maximum sum
            ans = max(ans, sum);
        }

        return ans;
    }
};
