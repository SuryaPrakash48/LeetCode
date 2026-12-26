class Solution {
public: // hashing
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for (int i:nums) {
            mpp[i]++;
        }
        int count=0;
        for (auto it:mpp) {
            if (it.second>=2) {
                count+=(it.second-1);
            }
        }
        return count;
    }
};