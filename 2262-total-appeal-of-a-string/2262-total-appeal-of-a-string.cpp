class Solution {
public:
    long long appealSum(string s) {
        long long ans=0,appeal=0;
        vector<int>last(26,-1);
        for(int i=0;i<s.size();i++){
            int idx=s[i]-'a';
            appeal+=i-last[idx];
            last[idx]=i;
            ans+=appeal;
        }
        return ans;
    }
};