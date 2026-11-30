class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char, int> mpp;
        for (char i:t) {
            mpp[i]++;
        }
        for (char j:s) {
            mpp[j]--;
        }
        for (auto it:mpp) {
            if (it.second>0) {
                return it.first;
            }
        }
        return '-1';
    }
}; 