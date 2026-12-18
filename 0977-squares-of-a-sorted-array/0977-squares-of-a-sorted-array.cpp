class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int i = 0;
        int j = nums.size() - 1;
        int k = j;
        vector<int> square(nums.size(), 0);
        while (i <= j) {
            if (abs(nums[i]) > abs(nums[j])) {
                square[k] = nums[i] * nums[i];
                i++;
            } else {
                square[k] = nums[j] * nums[j];
                j--;
            }
            k--;
        }

        return square;
    }
};