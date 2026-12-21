class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int sz=nums.size();
        for (int i=k; i<=k*(sz+1); i+=k) {
            bool isThere=false;
            for (int j=0; j<sz; j++) {
                if (i==nums[j]) {
                    isThere=true;
                    break;
                }
            }
            if (isThere==false) {
                return i;
            }
        }
        return -1;
    }
};