class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        sort(nums.begin() , nums.end());

        int n = nums.size();

        int maximumProduct = nums[n-1]*nums[n-2];
        int minProduct = nums[0]*nums[1];

        int ans = maximumProduct - minProduct;

        return ans;
    }
};