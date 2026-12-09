class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        int n = num.size();

        for(int i = n - 1; i >= 0; i--) {
            k = k + num[i];
            num[i] = k % 10;
            k = k / 10;
        }

        vector<int> ans;

        while(k > 0) {
            ans.push_back(k % 10);
            k = k / 10;
        }

        reverse(ans.begin(), ans.end());

        ans.insert(ans.end(), num.begin(), num.end());

        return ans;
    }
};