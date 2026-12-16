class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int mx = *max_element(piles.begin(), piles.end());
        int k = ceil(mx / (double)(h / piles.size()));

        int left = 1, right = k, mid;

        while(left <= right) {
            mid = (left + right) / 2;
            if(check(piles, h, mid)) {
                k = mid;
                right = mid - 1;
            }
            else left = mid + 1;
        }
        
        return k;
    }
    bool check(vector<int>& piles, int h, int k) {
        long cost = 0;
        for(int pile: piles) {
            cost += ceil((double)pile / k);
            if(cost > h) return false;
        }
        return true;
    }
};