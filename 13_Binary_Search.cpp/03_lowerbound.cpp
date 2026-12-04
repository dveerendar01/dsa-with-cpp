#include<bits/stdc++.h>
using namespace std;

// Lower Bound = smallest index such that arr[index] >= target.

int lower_bound(vector<int>& arr, int n, int target) { // for C++ STL we write, Lb = lower_bound(arr.begin(), arr.end(), n) - arr.begin();
    int low = 0;
    int high = n-1;
    int ans = n; // Initialize ans to n, which is out of bounds
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(arr[mid] >= target) {
            ans = mid; // Update ans to the current mid index
            high = mid - 1; // Move left to find a smaller index
        } else {
            low = mid + 1; // Move right to find a larger value
        }
    }
    return ans;
}

// TC: O(log n), where 'n' is the size of nums. Each iteration halves the search space (low to high).
// SC: O(1), since only a constant number of integer variables (n, low, high, ans, mid) are used regardless of input size.