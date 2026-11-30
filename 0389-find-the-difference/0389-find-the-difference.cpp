class Solution {
public:
    char findTheDifference(string s, string t) {
        int bit=0;
        for (char i:s) {
            bit^=i;
        }
        for (char j:t) {
            bit^=j;        
        }
        return bit;
    }
}; 