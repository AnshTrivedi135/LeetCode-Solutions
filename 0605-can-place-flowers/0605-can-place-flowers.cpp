class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowered, int n) {
       int count=0;
       int size=flowered.size();
       for(int i=0;i<size;i++){
        if(flowered[i]==0 &&(i==0 ||flowered[i-1]==0) && (i==size-1 ||flowered[i+1]==0)){
            flowered[i]=1;
            count++;
            if(count>=n)
                return true;
            
        }
       } 
       return count>=n;
    }
};