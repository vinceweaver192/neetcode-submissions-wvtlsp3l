class Solution {
public:
    string longestPalindrome(string s) {
        // aim for O(n^2) time
        // Need to check 2 types of palindromes:
        // - palindromes that are even ie baab
        // - odd ones: babab

        int res = 0;
        int size = s.size();
        int left = 0;

        // odd
        for (int i = 0; i < size; i++) {
            int l = i;
            int r = i;

            while (l >= 0 && r < size) {
                if (s[l] == s[r]) {
                    if (res < r - l + 1) {
                        left = l;
                        res = r - l + 1;
                    }
                }
                else {
                    break;
                }
                l--;
                r++;
            }
        }

        // even
        for (int i = 0; i < size; i++) {
            int l = i;
            int r = i+1;

            while (l >= 0 && r < size) {
                if (s[l] == s[r]) {
                    if (res < r - l + 1) {
                        left = l;
                        res = r - l + 1;
                    }
                }
                else {
                    break;
                }
                l--;
                r++;
            }
        }

        return s.substr(left, res);
    }
};
