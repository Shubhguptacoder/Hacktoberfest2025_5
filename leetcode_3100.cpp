class Solution {
public:
    int maxBottlesDrunk(int curr, int exchange) {
        int ans = 0;
        while(curr>=exchange){
            ans+=exchange;
            curr-=(exchange-1);
            if(curr>=exchange){
               exchange++;
            }
        }
        return ans+curr;
    }
};
