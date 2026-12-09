class Solution {
public:
    string reverseStr(string s, int k) {
        int n = s.length();
        for (int i = 0; i < n; i += 2 * k) {
            int right = min(i + k - 1, n - 1);

            for (int j = i; j < (i + right + 1) / 2; j++) {
                swap(s[j], s[right - (j - i)]);
            }
        }
        return s;
        
    }
};