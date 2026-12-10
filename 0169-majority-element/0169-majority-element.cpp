class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int elm = 0;
        int cnt = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (cnt == 0) {
                elm = nums[i];
            }
            if (nums[i] == elm) {
                cnt++;
            } else {
                cnt--;
            }
        }
        return elm;
    }
};