class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> ans;
        vector<int> index(nums.size() + 1);
        for (int num : nums) {
            index[num] = 1;
        }
        for (int i = 1; i < index.size(); i++) {
            if (index[i] == 0)
                ans.push_back(i);
        }

        return ans;
    }
};