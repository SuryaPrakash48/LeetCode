class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;
        for (string s:arr) {
            mpp[s]++;
        }
        int sz=arr.size();
        int count=0;
        for (int i=0; i<sz; i++) {
            if (mpp[arr[i]]==1) {
                count++;
            }
            if (count==k) {
                return arr[i];
            }
        }
        return "";
    }
};