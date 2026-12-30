class Solution {
public:
    int firstUniqChar(string s) {
        int sz=s.size();
        unordered_map<char, int> mpp;
        for (char c:s) {
            mpp[c]++;
        }
        for (int i=0; i<sz; i++) {
            if (mpp[s[i]]==1) {
                return i;
            }
        }
        return -1;
        
    }
};