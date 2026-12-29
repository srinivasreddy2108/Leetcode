class Solution {
public:
    long long ans(vector<int>& arr, long long x) {
        long long sum = 0;

        for (int i = 0; i < arr.size(); i++) {
            sum += (arr[i]  - 1) /x+1;
        }

        return sum;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi = INT_MIN;

        for (int i = 0; i < piles.size(); i++) {
            maxi = max(maxi, piles[i]);
        }

        int low = 1;
        int high = maxi;
        int store = maxi;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            if (ans(piles, mid) <= h) {
                store = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return store;
    }
};