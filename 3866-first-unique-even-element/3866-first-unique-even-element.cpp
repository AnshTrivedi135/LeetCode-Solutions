class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        int freq[101]={0};
        for(int c:nums){
            freq[c]++;
        }
        for(int c:nums)
            if(c%2==0&&freq[c]==1){
                return c;
            }
        
        return -1;
    }
};