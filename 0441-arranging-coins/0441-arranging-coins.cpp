class Solution {
public:
    int arrangeCoins(int n) {
        int end=n;
        for (int st=1; end>=st;) {
            long long int mid=st+(end-st)/2;
            long long int stairs=mid*(mid+1)/2;
            if (stairs<n) {
                st=mid+1;
            } else if (stairs>n) {
                end=mid-1;
            } else {
                return mid;
            }
            
        }
        return end;
    }
};