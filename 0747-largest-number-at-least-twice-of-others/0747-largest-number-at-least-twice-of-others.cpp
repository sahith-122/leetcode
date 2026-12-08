class Solution {
public:
    int dominantIndex(vector<int>& nums) { 
        int n = nums.size();
        int maxNum = nums[0];
        int index = 0;

        for(int i = 1; i < n; i++) {
            if(nums[i] > maxNum) {
                maxNum = nums[i];
                index = i;
            }
        }

        for(int i = 0; i < n; i++) {
            if(i != index && maxNum < 2 * nums[i]) {
                return -1;
            }
        }

        return index;
    }
};