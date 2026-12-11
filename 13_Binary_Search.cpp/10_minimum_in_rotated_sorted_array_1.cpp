#include<bits/stdc++.h>
using namespace std;

int findMin(vector<int>& nums) {
    int n = nums.size();
    int low = 0, high = n-1;
    int ans = INT_MAX;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(nums[low] <= nums[mid]) {
            ans = min(ans, nums[low]);
            low = mid + 1;
        }
        else {
            ans = min(ans, nums[mid]);
            high = mid - 1;
        }
    }
    return ans;
}

// TC: O(log n), Each iteration halves the search interval
// SC: O(1), Constant space used for variables