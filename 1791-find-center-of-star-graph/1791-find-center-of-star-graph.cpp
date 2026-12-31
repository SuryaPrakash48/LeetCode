class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mpp;
        for (vector<int> i:edges) {
            mpp[i[0]]++;
            mpp[i[1]]++;
        }
        for (auto it:mpp) {
            if (it.second==edges.size()) {
                return it.first;
            }
        }
        return -1;
    }
};