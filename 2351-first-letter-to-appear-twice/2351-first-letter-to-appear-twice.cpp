class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_map<char, int> mpp;
        for (char c:s) {
            mpp[c]++;
        }
        int sz=s.size();
        string repeat;
        for (int i=0; i<sz; i++) {
            if (mpp[s[i]]>=2) {
                repeat+=s[i];
            }
        }
        vector<int> index;
        for (int j=0; j<repeat.size(); j++) {
            int count=0;
            for (int k=0; k<sz; k++) {
                if (s[k]==repeat[j]) {
                    count++;
                }
                if (count==2) {
                    index.push_back(k);
                }
            }
        }
        sort(index.begin(), index.end());
        return s[index[0]];
    }
};