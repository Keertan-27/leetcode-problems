class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        vector<int> ans;
        if (nums1.size() > nums2.size()) {
            swap(nums1, nums2);
        }
        for (int num : nums1) {
            mp[num]++;
        }

        for (int num : nums2) {
            if (mp.find(num) != mp.end() && mp[num] > 0) {
                ans.push_back(num);
                mp[num]--;
            }
        }

        return ans;
    }
};