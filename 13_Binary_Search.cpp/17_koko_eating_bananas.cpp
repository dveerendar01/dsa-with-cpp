#include<bits/stdc++.h>
using namespace std;

int findMax(vector<int>& arr) {
    int n = arr.size();
    int maxi = INT_MIN;
    for(int i=0; i<n; i++) {
        maxi = max(maxi, arr[i]);
    }
    return maxi;
}

long long calculateTotalHours(vector<int>& arr, int hourly) {
    int n = arr.size();
    long long totalH = 0;
    for(int i=0; i<n; i++) {
        totalH += ceil((double)arr[i] / (double)hourly);  // (OR) totalH += (arr[i] + (long long)hourly - 1) / hourly;
    }
    return totalH;
}

int minRateToEatBananas(vector<int>& arr, int h) {
    int n = arr.size();
    if(n == 0 || h < n) {
        return -1;
    }

    int low = 1, high = findMax(arr);
    while(low <= high) {
        int mid = low + (high - low) / 2;
        long long totalH = calculateTotalHours(arr, mid);
        if(totalH <= h) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return low;
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    if(n <= 0) {
        cout << "Invalid array size!" << endl;
        return 0;
    }

    vector<int> arr(n);
    cout << "Enter banana piles: ";
    for(int i=0; i<n; i++) {
        cin >> arr[i];

        if(arr[i] <= 0 ) {
            cout << "Invalid pile size!" << endl;
            return 0;
        }
    }

    int h;
    cout << "Enter available hours: ";
    cin >> h;

    if(h <= 0) {
        cout << "Invalid hours!" << endl;
        return 0;
    }

    int ans = minRateToEatBananas(arr, h);

    if(ans == -1) {
        cout << "Not possible to finish eating bananas." << endl;
    }
    else {
        cout << "Minimum eating speed: " << ans << endl;
    }
    return 0;
}

// TC: O(N*log M)
// SC: O(1)