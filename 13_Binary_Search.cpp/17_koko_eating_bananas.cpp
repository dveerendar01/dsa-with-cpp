#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool canFinish(const vector<int>& piles, int h, int speed) {
        long long totalHours = 0; // long long prevents 32-bit overflow
        for (int p : piles) {
            totalHours += (p + speed - 1LL) / speed;
            if (totalHours > h) return false; // early exit optimization
        }
        return totalHours <= h;
    }

public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (canFinish(piles, h, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};

/* Time Complexity: O(n log M), where n is piles.size() and M is max(piles).
The binary search runs O(log M) iterations and each check scans all n piles. */

// Space Complexity: $O(1)$ extra space