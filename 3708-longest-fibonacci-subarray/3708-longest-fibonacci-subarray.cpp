class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int sz=nums.size();
        if (sz<=2) {
            return sz;
        }
        int a=nums[0];
        int b=nums[1];
        int c=0;
        int longest=INT_MIN;
        int count=2;
        for (int i=2; i<sz; i++) {
            c=a+b;
            if (c==nums[i]) {
                count++;
            } else {
                count=2;
            }
            longest=max(longest, count);
            a=nums[i-1];
            b=nums[i];
        }
        return longest;
    }
};