class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mpp;
        for (int i:bulbs) {
            mpp[i]++;
        }
        vector<int> bulbsOn;
        for (auto it:mpp) {
            if (it.second%2!=0) {
                bulbsOn.push_back(it.first);
            }
        }
        sort(bulbsOn.begin(), bulbsOn.end());
        return bulbsOn;
    }
};