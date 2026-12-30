class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for (int i:nums) {
            if (i%2==0) {
                mpp[i]++;
            }
        }
        for (int j=0; j<nums.size(); j++) {
            if (nums[j]%2==0 && mpp[nums[j]]==1) {
                return nums[j];
            }
        }
        return -1;
    }
};