class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int,int>mp;
        vector<int>ans;
        for(int x:nums){
            mp[x]++;
        }
        for(auto ji:mp){
            if(ji.second==2){
                ans.push_back(ji.first);
            }
        }
        return ans;
    }
};