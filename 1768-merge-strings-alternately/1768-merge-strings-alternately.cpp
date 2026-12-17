class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n = word1.length();
        int m = word2.length();
        string ans = "";

        int maxLength = std::max(word1.length(), word2.length());

        for (int i = 0; i < maxLength; i++) {

            if (i < word1.length()) {
                ans += word1[i];
            }
            if (i < word2.length()) {
                ans += word2[i];
            }
        }
        return ans;
    }
};