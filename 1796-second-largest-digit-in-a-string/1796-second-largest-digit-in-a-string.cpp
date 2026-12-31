class Solution {
public:
    bool isNum(char c) {
        if (c>='0' && c<='9') {
            return true;
        }
        return false;
    }

    int secondHighest(string s) {
        vector<int> digits;
        for (int i=0; i<s.size(); i++) {
            if (isNum(s[i])) {
                digits.push_back(s[i]-'0');
            }
        }
        sort(digits.begin(), digits.end());
        if (digits.size()==1) {
            return -1;
        }
        for (int j=digits.size()-2; j>=0; j--) {
            if (digits[j]<digits[j+1]) {
                return digits[j];
            }
        }
        return -1;
    }
};