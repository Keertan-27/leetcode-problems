class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int maxCnt = 0;
        for (int num : st) {
            int cnt = 1;
            if (st.find(num - 1) == st.end()) {
                int curr = num;
                while (st.find(curr + 1) != st.end()) {
                    cnt++;
                    curr++;
                }
            }
            maxCnt = max(maxCnt, cnt);
        }

        return maxCnt;
    }
};