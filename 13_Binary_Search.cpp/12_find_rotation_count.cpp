#include<bits/stdc++.h>
using namespace std;

int findRotationCount(vector<int>& arr) {
    int low = 0;
    int high = arr.size() - 1;
    int ans = INT_MAX;
    int index = -1;
    while(low <= high) {
        int mid = low + (high - low) / 2;

        if(arr[low] <= arr[high]) {
            if(arr[low] < ans) {
                index = low;
                ans = arr[low];
            }
            break;
        }

        if(arr[low] <= arr[mid]) {
            if(arr[low] < ans) {
                index = low;
                ans = arr[low];
            }
            low = mid + 1;
        } else {
            high = mid - 1;
            if(arr[mid] < ans) {
                index = mid;
                ans = arr[mid];
            }
        }
    }
    return index;
}

// TC: O(log N) — Binary Search eliminates approximately half of the search space in each iteration.
// SC: O(1) — Uses only a constant number of extra variables (low, high, mid, ans, index).