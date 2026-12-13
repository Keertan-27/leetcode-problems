class Solution {
public:
    string replaceDigits(string s) {
        string k = s;
        for (int i = 1; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9'){
                char ch = s[i - 1];
                k[i] = ch + (s[i] - '0');
            }
        }
        return k;
    }
};