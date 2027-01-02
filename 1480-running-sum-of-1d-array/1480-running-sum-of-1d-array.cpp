class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> prefixSum;
        for (int i=0; i<nums.size(); i++) {
            if (i==0) {
                prefixSum.push_back(nums[i]);
            } else {
                prefixSum.push_back(nums[i]+prefixSum[i-1]);
            }
        }
        return prefixSum;
    }
};