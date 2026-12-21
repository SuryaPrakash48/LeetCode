class Solution {
public:
    int smallestNumber(int n, int t) {
        for (int j=n; j<=n+t; j++) {
            int product=1;
            for (int i=j; i>0; i/=10) {
                product*=(i%10);
            }
            if (product%t==0) {
                return j;
            }
        }
        return -1;
    }
};