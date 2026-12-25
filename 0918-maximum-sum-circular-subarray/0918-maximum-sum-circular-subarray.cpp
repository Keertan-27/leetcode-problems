class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxVal = 0;
        int minVal = 0;
        int maxSum = nums[0];
        int minSum = nums[0];
        int totalSum = 0;
        for (int num : nums) {
            // maxSum
            maxVal = max(num, maxVal + num);
            maxSum = max(maxSum, maxVal);
            // minSum
            minVal = min(num, minVal + num);
            minSum = min(minVal, minSum);

            totalSum += num;
        }
        if (maxSum < 0)
            return maxSum;

        return max(maxSum, totalSum - minSum);
    }
};