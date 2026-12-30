
class Solution {
public:
    int numberOfSteps(int num) {
        int sol;
        int count = 0;

        while (num > 0) {
            if (num % 2 == 0) {
                sol = num / 2;
            }
            else {
                sol = num - 1;
            }

            num = sol;
            count++;
        }

        return count;
    }
};
