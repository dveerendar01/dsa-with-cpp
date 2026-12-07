#include<bits/stdc++.h>
using namespace std;

int firstOccurrence(vector<int>& arr, int trgt) {
    int n = arr.size();

    int first = -1;
    int low = 0, high = n-1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == trgt) {
            first = mid;
            high = mid - 1;
        } else if(arr[mid] < trgt) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return first;
}

int lastOccurrence(vector<int>& arr, int trgt) {
    int n = arr.size();

    int last = -1;
    int low = 0, high = n-1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == trgt) {
            last = mid;
            low = mid + 1;
        } else if(arr[mid] < trgt) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return last;
}

pair<int, int> firstAndLastOccurrence(vector<int>& arr, int trgt) {
    int first = firstOccurrence(arr, trgt);
    if(first == -1) return {-1, -1};
    int last = lastOccurrence(arr, trgt);
    return {first, last};
}

// TC: O(log n) + O(log n) = O(log n)
// SC: O(1)