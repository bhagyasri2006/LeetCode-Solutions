class Solution {
public:
    bool canEat(const vector<int>& piles, int hoursHave, int k) {
        long long hoursNeeded = 0;
        for (int pile : piles)  hoursNeeded += (1LL * pile + k - 1) / k;
        return hoursNeeded <= hoursHave;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (canEat(piles, h, mid))  high = mid;
             else   low = mid + 1;
        }
        return low;
    }
};
