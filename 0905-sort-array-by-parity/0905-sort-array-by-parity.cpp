class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, 0);
        int l = 0, r = n - 1;
        for (int i = 0; i < n; i++) {
            if (nums[i] % 2 == 0) {
                res[l] = nums[i];
                l++;
            } else {
                res[r] = nums[i];
                r--;
            }
        }
        return res;
    }
};