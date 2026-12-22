class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int sz=nums.size();
        if (nums[sz-1]<0) {
            return nums[sz-1]*nums[sz-2]*nums[sz-3];
        } else if (nums[0]*nums[1]>nums[sz-2]*nums[sz-3]) {
            return nums[0]*nums[1]*nums[sz-1];
        } else {
            return nums[sz-1]*nums[sz-2]*nums[sz-3];
        }
        return -1;
    }
};