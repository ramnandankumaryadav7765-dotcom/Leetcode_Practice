class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int ans = numBottles;
        while(numBottles >= numExchange){
            int temp = numBottles/numExchange;
            ans += temp;
            int remaning = numBottles % numExchange;
            numBottles = temp+remaning;
        }
        return ans;
    }
};