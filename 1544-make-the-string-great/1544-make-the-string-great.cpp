class Solution {
public:
    string makeGood(string s) {
        int end = 0;
        for (char ch : s) {
            if (end > 0 && abs(ch - s[end - 1]) == 32) {
                end--;
            } else {
                s[end] = ch;
                end++;
            }
        }
        return s.substr(0, end);
    }
};
