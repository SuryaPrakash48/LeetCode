class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int sz=nums.size();
        int g=INT_MIN;
        int s=INT_MAX;
        for (int i=0; i<sz; i++) {
            g=max(g, nums[i]);
            s=min(s, nums[i]);
        }
        vector<int> ans;
        for (int j=s; j<g; j++) {
            bool isPresent=false;
            for (int k=0; k<sz; k++) {
                if (j==nums[k]) {
                    isPresent=true;
                    break;
                }
            }
            if (!isPresent) {
                ans.push_back(j);
            }
        }
        return ans;
    }
};