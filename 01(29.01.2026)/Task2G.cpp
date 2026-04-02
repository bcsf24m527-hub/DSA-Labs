#include <iostream>
#include <vector>
using namespace std;

int findLCIS(vector<int>& nums) {
    if (nums.empty()) return 0;

    int currLen = 1, maxLen = 1;

    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] > nums[i - 1]) {
            currLen++;
        } else {
            currLen = 1;
        }
        maxLen = max(maxLen, currLen);
    }
    return maxLen;
}

int main() {
    vector<int> nums = {1, 3, 5, 4, 7};
    cout << findLCIS(nums);
    return 0;
}
