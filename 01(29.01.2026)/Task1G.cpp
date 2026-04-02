#include <iostream>
using namespace std;

int maxDifference(int arr[], int n) {
    if (n < 2) return -1;

    int minSoFar = arr[0];
    int maxDiff = -1;

    for (int i = 1; i < n; i++) {
        if (arr[i] > minSoFar) {
            maxDiff = max(maxDiff, arr[i] - minSoFar);
        } else {
            minSoFar = arr[i];
        }
    }

    return maxDiff;
}

int main() {
    int arr[] = {2, 3, 10, 6, 4, 8, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << maxDifference(arr, n);
    return 0;
}
