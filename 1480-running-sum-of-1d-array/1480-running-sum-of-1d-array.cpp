class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size();
        vector<int> sum;
        int sums=nums[0];
        sum.push_back(nums[0]);
        for(int i=0;i<n-1;i++){
            sum.push_back(sums+nums[i+1]);
            sums=sums+nums[i+1];
        }
        return sum;
    }
};