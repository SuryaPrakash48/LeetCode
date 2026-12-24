class Solution {
public:
    bool isPerfectSquare(int num) {
        bool isSquare=false;
        for (int st=1, end=num; end>=st;) {
            long long int mid=st+(end-st)/2;
            if (mid*mid>num) {
                end=mid-1;
            } else if (mid*mid<num) {
                st=mid+1;
            } else {
                isSquare=true;
                break;
            }
        }
        return isSquare;
    }
};