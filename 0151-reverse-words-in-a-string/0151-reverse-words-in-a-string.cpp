class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        string ans = "";
        int i = 0;
        while (i < s.size()) {
            while (i < s.size() && s[i] == ' ') {
                i++;
            }
            int j = i;
            while (j < s.size() && s[j] != ' ') {
                j++;
            }
            reverse(s.begin() + i, s.begin() + j);
            if (i < j) {
                if (ans.size() > 0) {
                    ans += ' ';
                }
                ans += s.substr(i, j - i);
            }
            i = j;
        }

        return ans;
    }
};