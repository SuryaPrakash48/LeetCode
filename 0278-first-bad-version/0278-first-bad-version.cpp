// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if (n==1) {
            return 1;
        }
        int st=1;
        for (int end=n; end>st;) {
            int version=st+(end-st)/2;
            if (!isBadVersion(version)) {
                st=version+1;
            } else {
                end=version;
            }
        }
        return st;
    }
};