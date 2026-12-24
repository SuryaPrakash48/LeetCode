class Solution {
public:
    int bulbSwitch(int n) {
        // logic is insane
        if (n==0) {
            return 0;
        } else if (n>=1 && n<=3) {
            return 1;
        }
        int end=n;
        for (int st=0; st<=end;) {
            int mid=st+((end-st)/2);
            if (mid>n/mid) {
                end=mid-1;
            } else if (mid<n/mid) {
                st=mid+1;
            } else {
                return mid;
            }
            
        }
        return end;
    }
};