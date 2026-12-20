#include<bits/stdc++.h>
using namespace std;

int func(int mid, int n, int m) {
    long long ans = 1;
    for(int i=1; i<=n; i++) {
        ans = ans * mid;
        if(ans > mid / m) return 2;
    }
    if(ans == mid) return 1;
    return 0;
}

int findNthRoot(int n, int m) {
    if(n <= 0) return -1;
    if(m == 0) return 0;

    int low = 1, high = n-1;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        int midN = func(mid, n, m);

        if(midN == 1) return mid;
        else if(midN == 0) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

/* TC: O(n log m). Binary search takes O(log m) iterations,
and each call to func loops up to n times (with early exit on overflow). */

// SC: O(1). Only constant scalar variables are allocated.