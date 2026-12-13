class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = 1;
        int sum = 0, cnt = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            int remain = sum - k;
            if (mp.find(remain) != mp.end()) {
                cnt += mp[remain];
            }
            mp[sum]++;
        }

        return cnt;
    }
};