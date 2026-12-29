#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

int maxSubArray(const vector<int>& nums) {
    int best = nums[0], current = nums[0];
    for (size_t i = 1; i < nums.size(); ++i) {
        current = max(nums[i], current + nums[i]);
        best = max(best, current);
    }
    return best;
}

int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    assert(maxSubArray(nums) == 6);
    cout << "Kadane Max Subarray passed.\n";
    return 0;
}
