class Solution {
public:
    int maximum69Number (int num) {
        vector<int> n;
        for (int i=num; i>0; i/=10) {
            n.push_back(i%10);
        }
        int sz=n.size();
        for (int j=sz-1; j>=0; j--) {
            if (n[j]==6) {
                n[j]=9;
                break;
            }
        }
        int largestNum=0;
        int factor=1;
        for (int k=0; k<sz; k++) {
            largestNum+=(n[k]*factor);
            factor*=10;
        }
        return largestNum;
    }
};