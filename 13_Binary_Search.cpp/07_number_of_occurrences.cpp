#include<bits/stdc++.h>
using namespace std;

int firstOccurrence(vector<int>& arr, int trgt) {
    int n = arr.size();
    int low = 0, high = n-1;
    int ans = -1;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(arr[mid] == trgt) {
            ans = mid;
            high = mid - 1;
        } else if(arr[mid] < trgt) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
}

int lastOccurrence(vector<int>& arr, int trgt) {
    int n = arr.size();
    int low = 0, high = n-1;
    int ans = -1;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(arr[mid] == trgt) {
            ans = mid;
            low = mid +1;
        } else if(arr[mid] < trgt) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
}

pair<int, int> firstAndLastOccurrences(vector<int>& arr, int trgt) {
    int first = firstOccurrence(arr, trgt);
    if(first == -1) return {-1, -1};
    int last = lastOccurrence(arr, trgt);
    return {first, last};
}

int count(vector<int>& arr, int trgt) {
    pair<int, int> ans = firstAndLastOccurrences(arr, trgt);
    if(ans.first == -1) return 0;
    return ans.second - ans.first + 1;
}

// TC: O(log n) + O(log n) = O(log n)
// SC: O(1)