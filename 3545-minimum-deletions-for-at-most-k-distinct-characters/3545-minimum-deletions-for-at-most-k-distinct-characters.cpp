class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,char> freq;
        for(char c:s){
            freq[c]++;

        }
        if(freq.size()<=k){
            return 0;

        }
        vector<int> v;
        for(auto it:freq){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        int ans=0;
        int remove=freq.size()-k;
        for(int i=0;i<remove;i++){
            ans+=v[i];
        }
        return ans;
    }
};