class Solution {
public:
    int numberOfMatches(int n) {
        vector<int> M;

        while (n > 1) {
            if (n % 2 == 0) {
                M.push_back(n / 2);
                n = n / 2;
            }
            else {
                M.push_back((n - 1) / 2);
                n = (n - 1) / 2 + 1;
            }
        }

        return accumulate(M.begin(), M.end(), 0);
    }
};