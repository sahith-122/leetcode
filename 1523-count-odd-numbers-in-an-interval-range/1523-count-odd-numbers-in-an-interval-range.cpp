
class Solution {
public:
    int countOdds(int low, int high) {
        int sum = 0;

        while (low <= high) {
            if (low % 2 != 0) {
                sum++;
            }

            low++;
        }

        return sum;
    }
};
