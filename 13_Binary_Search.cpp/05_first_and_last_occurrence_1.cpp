#include<bits/stdc++.h>
using namespace std;

// First Occurrence = smallest index such that arr[index] == target.
// int firstOccurrence(vector<int>& arr, int target) {
//     int low = 0, high = arr.size() - 1;
//     while (low <= high) {
//         int mid = low + (high - low) / 2;
//         if (arr[mid] == target) {
//             if (mid == 0 || arr[mid - 1] < target)
//                 return mid;
//             high = mid - 1;
//         } else if (arr[mid] < target) {
//             low = mid + 1;
//         } else {
//             high = mid - 1;
//         }
//     }
//     return -1;
// }

// Last Occurrence = largest index such that arr[index] == target.
// int lastOccurrence(vector<int>& arr, int target) {
//     int low = 0, high = arr.size() - 1;
//     while (low <= high) {
//         int mid = low + (high - low) / 2;
//         if (arr[mid] == target) {
//             if (mid == arr.size() - 1 || arr[mid + 1] > target)
//                 return mid;
//             low = mid + 1;
//         } else if (arr[mid] < target) {
//             low = mid + 1;
//         } else {
//             high = mid - 1;
//         }
//     }
//     return -1;
// }

int lowerbound(vector<int>& arr, int n, int k) {
    int low = 0, high = n - 1;
    int ans = n; // Initialize ans to n, which is the size of the array
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(arr[mid] >= k) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int upperbound(vector<int>& arr, int n, int k) {
    int low = 0, high = n - 1;
    int ans = n;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(arr[mid] > k) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

pair<int, int> firstAndLastOccurrence(vector<int>& arr, int n, int k) {
    int lb = lowerbound(arr, n, k);
    if(lb == n || arr[lb] != k) {
        return {-1, -1}; // Target not found
    }
    return {lb, upperbound(arr, n, k) - 1}; // Return the first and last occurrence indices
}

// TC: 2*O(log n) = O(log n), because Big O ignores constant factors.
// SC: O(1)