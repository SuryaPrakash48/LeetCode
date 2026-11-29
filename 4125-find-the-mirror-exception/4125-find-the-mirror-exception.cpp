class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int sz=nums.size();
        for (int i=0; i<sz; i++) {
            int mirror=0;
            for (int j=nums[i]; j>0; j/=10) {
                mirror=mirror*10+(j%10);
            }
            bool isFound=false;
            for (int k=0; k<sz; k++) {
                if (mirror==nums[k]) {
                    isFound=true;
                }
            }
            if (isFound==false) {
                return nums[i];
            }
        }
        return -1;
    }
};