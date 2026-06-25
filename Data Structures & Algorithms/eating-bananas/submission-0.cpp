class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int minRate = 1, maxRate = *max_element(piles.begin(), piles.end()), avgRate, totalTime;
        while(minRate < maxRate)
        {
            totalTime = 0;
            avgRate = minRate + (maxRate - minRate) / 2;
            for(auto &i : piles) totalTime += (i + avgRate - 1) / avgRate;
            if(totalTime <= h) maxRate = avgRate;
            else minRate = avgRate + 1;
        }
        return maxRate;
    }
};
