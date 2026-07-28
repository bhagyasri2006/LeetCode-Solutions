class Solution {
public:
    string makeSmallestPalindrome(string s) {
         int left = 0;
        int right = s.length() - 1;
        while (left < right) {
            if (s[left] != s[right]) {
                char sm= min(s[left], s[right]);
                s[left] = sm;
                s[right] = sm;
            }
            left++;
            right--;
        }
        return s;
    }
};
