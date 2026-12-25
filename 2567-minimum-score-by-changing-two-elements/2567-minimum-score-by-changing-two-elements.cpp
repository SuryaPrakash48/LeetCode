class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        int sz=nums.size();
        if (sz==3) {
            return 0;
        }
        sort(nums.begin(), nums.end());
        int ans1=nums[sz-3]-nums[0];
        int ans2=nums[sz-1]-nums[2];
        int ans3=nums[sz-2]-nums[1];
        return min({ans1, ans2, ans3});
        
    }
};