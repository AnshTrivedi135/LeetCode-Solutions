class Solution {
public:
    int brokenCalc(int starValue, int target) {
        int ans=0;
        while(target>starValue){
            if(target%2==0){
                target/=2;
            }
            else{
                target++;
            }
                
            ans++;
        }
        return ans+(starValue-target);
    }
};