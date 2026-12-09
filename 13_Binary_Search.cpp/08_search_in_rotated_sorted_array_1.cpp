#include<bits/stdc++.h>
using namespace std;

int search(vector<int>& nums, int n, int trgt) { // Identify sorted halfs
    int low = 0;
    int high = n-1;
    while(low <= high) {  // Elimination is the key to binary search
        int mid = low + (high - low) / 2;
        if(nums[mid] == trgt) return mid;

        if(nums[low] <= nums[mid]) {
            if(nums[low] <= trgt && trgt < nums[mid]) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        } 
        else if(nums[mid] <= nums[high]) {
            if(nums[mid] < trgt && trgt <= nums[high]) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
    }
    return -1;
}

// TC: O(log n) + O(log n) = O(2 log n) = O(log n), because constants are ignored in Big O notation
// SC: O(1)