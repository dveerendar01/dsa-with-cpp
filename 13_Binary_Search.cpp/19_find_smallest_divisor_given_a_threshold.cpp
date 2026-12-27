#include<bits/stdc++.h>
using namespace std;

long long sumByD(vector<int>& arr, int div) {
    int n = arr.size();
    long long sum = 0;
    for(int i=0; i<n; i++) {
        sum += ceil(double(1LL*arr[i]) / double(div));
    }
    return sum;
}

int smallestDivisor(vector<int>& arr, int threshold) { // int limit - instead of threshold.
    int n = arr.size();
    if(n > threshold) return -1;

    int low = 1;
    int high = *max_element(arr.begin(), arr.end());
    int ans = -1;

    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(sumByD(arr, mid) <= threshold) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;
    if(!(cin >> n) || n <= 0) {
        cout << "Array size is Invalid." << endl; 
        return 1;
    }


    vector<int> arr(n);
    cout << "Enter array elements: ";
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        if(!(cin >> arr[i]) || arr[i] <= 0){
            cout << "Invalid array element." << endl;
            return 1;
        }
    }

    int threshold;
    cout << "Enter the threshold/limit value: " << endl;
    cin >> threshold;
    if(threshold < 0){
        cout << "Invalid threshold." << endl;
        return 1;
    }

    int ans = smallestDivisor(arr, threshold);
    if(ans == -1) {
        cout << "The divisor is not possible." << endl;
    } else {
        cout << "The possible smallest divisor is: " << ans << endl;
    }
    return 0;
}

// TC: O(log(max) * N)
// SC: O(1)