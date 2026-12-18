class Solution {
public:
    bool checkString(string s) {
        int sz=s.size();
        int b=0;
        for (int i=0; i<sz; i++) {
            if (s[i]=='b') {
                b++;
            }
            if (s[i]=='a' && b>=1) {
                return false;
            }
        }
        return true;
    }
};