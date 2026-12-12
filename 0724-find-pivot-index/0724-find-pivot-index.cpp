class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> suffix(nums.size(), 0);
        int sufSum = 0;
        for (int i = nums.size() - 1; i >= 0; i--) {
            sufSum += nums[i];
            suffix[i] = sufSum;
        }
        int prefSum = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (prefSum == suffix[i] - nums[i]) {
                return i;
            }
            prefSum += nums[i];
        }

        return -1;
    }
};