class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0;
        while (i < nums.size()) {
            if (nums[i] > 0) {
                break;
            }
            i++;
        }
        int cnt = 1;
        for (int j = i; j < nums.size(); j++) {
            while(j < nums.size()-1 && nums[j] == nums[j+1]){
                j++;
            }
            if (nums[j] != cnt) {
                return cnt;
            }

            cnt++;
        }
        return cnt;
    }
};