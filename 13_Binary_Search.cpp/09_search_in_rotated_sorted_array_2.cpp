#include<bits/stdc++.h>
using namespace std;

bool searchInRotatedSortedArray(vector<int>& arr, int n, int target) {
    int low = 0, high = n-1;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(arr[mid] == target) return true;
        if(arr[low] == arr[mid] && arr[mid] == arr[high]) {
            low++;
            high--;
            continue;
        }
        if(arr[low] <= arr[mid]) {
            if(arr[low] <= target && target <= arr[mid]) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        else if(arr[mid] <= arr[high]) {
            if(arr[mid] <= target && target <= arr[high]) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
    }
    return false;
}

// Average TC: O(log n), Binary search eliminates half the search space.
// Worst-case TC: O(n), Duplicates can force us to shrink the boundaries one by one.
// Space TC: O(1), Only a few variables are used.