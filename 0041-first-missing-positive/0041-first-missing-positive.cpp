class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int sz=nums.size();
        sort(nums.begin(), nums.end());
        if (nums[sz-1]<0) {
            return 1;
        }
        int count=0;
        for (int i=0; i<sz; i++) {
            if (nums[i]>0) {
                count++;
                if (count>=2 && nums[i]==nums[i-1]) {
                    continue;
                } else if (count>=2 && nums[i]!=nums[i-1]+1) {
                    return nums[i-1]+1;
                } else if (count==1 && nums[i]!=1) {
                    return 1;
                }
            }
        }
        return nums[sz-1]+1;
    }
};