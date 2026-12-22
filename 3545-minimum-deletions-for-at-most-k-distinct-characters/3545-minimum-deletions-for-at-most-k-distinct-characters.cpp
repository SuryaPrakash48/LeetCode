class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mpp;
        for (char c:s) {
            mpp[c]++;
        }
        vector<int> frequency;
        for (auto it:mpp) {
            frequency.push_back(it.second);
        }
        sort(frequency.begin(), frequency.end());
        int count=0;
        if (frequency.size()<=k) {
            return count;
        }
        for (int i=0; i<frequency.size()-k; i++) {
            count+=frequency[i];
        }
        return count;
    }
};