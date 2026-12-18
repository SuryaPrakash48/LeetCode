class Solution {
public:
    int firstMatchingIndex(string s) {
        int sz=s.size();
        for (int i=0; 2*i<=sz; i++) {
            if (s[i]==s[sz-1-i]) {
                return i;
            }
        }
        return -1;
    }
};