#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int KadanesMax(vector<int>& nums, int n) {
    int sum = nums[0];
    int maxSum = nums[0];

    for (int i = 1; i < n; i++) {
        sum = max(sum + nums[i], nums[i]);
        maxSum = max(maxSum, sum);
    }

    return maxSum;
}

int KadanesMin(vector<int>& nums, int n) {
    int sum = nums[0];
    int minSum = nums[0];

    for (int i = 1; i < n; i++) {
        sum = min(sum + nums[i], nums[i]);
        minSum = min(minSum, sum);
    }

    return minSum;
}

int maxSubarraySumCircular(vector<int>& nums) {
    int n = nums.size();

    // 1. Calculate total sum
    int SUM = accumulate(nums.begin(), nums.end(), 0);

    // 2. Minimum subarray sum
    int minSum = KadanesMin(nums, n);

    // 3. Maximum subarray sum
    int maxSum = KadanesMax(nums, n);

    // 4. Maximum circular subarray sum
    int circular_sum = SUM - minSum;

    if (maxSum > 0) {
        return max(maxSum, circular_sum);
    }

    return maxSum;
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Maximum Circular Subarray Sum: "
         << maxSubarraySumCircular(nums) << endl;

    return 0;
}