#include<bits/stdc++.h>
using namespace std;

int lower_bound(vector<int>& arr, int n, int target) { // for C++ we write, Lb = lower_bound(arr.begin(), arr.end(), n) - arr.begin();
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