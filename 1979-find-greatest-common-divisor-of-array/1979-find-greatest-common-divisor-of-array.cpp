class Solution {
public:
    int findGCD(vector<int>& nums) {
        int maximum = INT_MIN;
        int minimum = INT_MAX;

        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] > maximum){
                maximum = nums[i];
            }
            if(nums[i] < minimum){
                minimum = nums[i];
            }
        }

        for(int i = maximum ; i> 1 ; i--){
            if((maximum % i == 0) && (minimum % i == 0)){
                return i;
            }
        }

        return 1;
    }
};