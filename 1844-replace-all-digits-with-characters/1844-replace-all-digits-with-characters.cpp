class Solution {
public:
    string replaceDigits(string s) {
        int sz=s.size();
        string  replacedChar;
        for (int i=0; i<sz; i+=2) {
            replacedChar.push_back(s[i]);
            int a=s[i];
            if (i!=sz-1) {
                a+=s[i+1]-'0';
                replacedChar.push_back(a);
            }
        }
        return replacedChar;
    }
};