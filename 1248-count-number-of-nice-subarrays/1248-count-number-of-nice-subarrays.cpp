class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int niceSub = 0;
        int cnt = 0;
        int j = 0;
        int prefixEven = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 != 0) {
                cnt++;
                prefixEven = 0;
            }
            while (j < nums.size() && cnt == k) {
                prefixEven++;
                if (nums[j] % 2 != 0)
                    cnt--;
                j++;
            }
            niceSub += prefixEven;
        }
        return niceSub;
    }
};