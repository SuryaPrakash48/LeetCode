class Solution {
public:
    bool threeFibonacciSum(int n) {
        int a=0, b=1, c=0;
        for (int i=0; i<=n; i++) {
            c=a+b;
            if (a+b+c==n) {
                return true;
            } else if (a+b+c>n) {
                return false;
            }
            a=b;
            b=c;
        }
        return false;
    }
};