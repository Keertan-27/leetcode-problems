class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result(nums.size());
        int sufProd = 1;
        for (int i = nums.size() - 1; i >= 0; i--) {
            result[i] = sufProd;
            sufProd *= nums[i];
        }

        int prefProd = 1;
        for (int i = 0; i < nums.size(); i++) {
            result[i] *= prefProd;
            prefProd *= nums[i];
        }

        return result;
    }
};