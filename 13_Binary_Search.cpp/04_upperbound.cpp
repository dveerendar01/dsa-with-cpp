#include<bits/stdc++.h>
using namespace std;

// Upper Bound = smallest index such that arr[index] > target.

int upper_bound(vector<int>& nums, int target) { // for C++ STL we write, Ub = upper_bound(arr.begin(), arr.end(), n) - arr.begin();
    int n = nums.size();
    int low = 0, high = n-1;
    int ans = n; // Initialize ans to n, which is the size of the array
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(nums[mid] > target) {
            ans = mid; // Update ans to the current mid index
             high = mid - 1; // high = mid - 1; // Move to the left half
        } else {
            low = mid + 1;// low = mid + 1; // Move to the right half
        }
    }
    return ans;
}

// TC: O(log n)
// SC: O(1)