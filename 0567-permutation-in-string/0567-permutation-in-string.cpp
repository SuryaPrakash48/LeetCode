class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> mpp1;
        for (char i:s1) {
            mpp1[i]++;
        }
        unordered_map<char,int> mpp2;
        for (int k=0; k<s2.size(); k++) {
            mpp2[s2[k]]++;
            if (k+1>s1.size()) {
                char leftChar=s2[k-s1.size()];
                mpp2[leftChar]--;
                if (mpp2[leftChar]==0) {
                    mpp2.erase(leftChar);
                }
            }
            if (mpp1==mpp2) {
                return true;
            }
        }
        return false;
    }
};