class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int currLevel=x;
        for (int time=t; ;) {
            if (currLevel==100) {
                return 100; 
            }
            if (currLevel<70) {
                if (time<fastRate) {
                    return currLevel;
                }
            } else {
                if (time<slowRate) {
                    return currLevel;
                }
            }
            if (currLevel<70) {
                time-=fastRate;
                currLevel++;
            } else {
                time-=slowRate;
                currLevel++;
            }
        }
        return -1;
    }
};