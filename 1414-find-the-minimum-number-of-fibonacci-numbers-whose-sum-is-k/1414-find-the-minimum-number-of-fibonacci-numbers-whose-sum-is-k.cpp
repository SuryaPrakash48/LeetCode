class Solution {
public:
    int findMinFibonacciNumbers(int k) {
        vector<int> fib;
        int a=0, b=1;
        int c=0;
        fib.push_back(1);
        for (int i=1; c<=k; i++) {
            c=a+b;
            fib.push_back(c);
            a=b;
            b=c;
        }
        int sz1=fib.size();
        int count=0;
        for (int st=sz1-1; st>=0; st--) {
            if (fib[st]<=k) {
                k-=fib[st];
                count++;
                if (k==0) {
                    break;
                }
            } 
        }
        return count;
    }
};