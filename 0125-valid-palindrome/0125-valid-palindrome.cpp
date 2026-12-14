class Solution {
public:
    bool isAlphaNumeric(char ch) {
        if ((ch>='0' && ch<='9') || (ch>='A' && ch<='Z') || (ch>='a' && ch<='z')) {
            return true;
        }
        return false;
    }

    bool isPalindrome(string s) {
        int sz=s.size();
        for (int st=0, end=sz-1; st<end;) {
            if (!isAlphaNumeric(s[st])) {
                st++;
                continue;
            }
            if (!isAlphaNumeric(s[end])) {
                end--;
                continue;
            }
            if (tolower(s[st])!=tolower(s[end])) {
                return false;
            } else {
                st++;
                end--;
            }
        }
        return true;
    }
};