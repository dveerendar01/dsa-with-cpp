#include<bits/stdc++.h>
using namespace std;

int floorSqrt(int n) {
    int low = 1;
    int high = n;
    while(low <= high) {
        long long mid = low + (high-low) / 2;
        long long ans = (mid * mid);
        if(ans <= n) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return high;
}

// Time Complexity: O(log n). Each iteration halves the search space [1, n].
// Space Complexity: O(1). Uses only a fixed number of scalar variables (low, high, mid, ans).