#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

void moveZeroes(vector<int>& nums) {
    size_t writeIdx = 0;
    for (size_t i = 0; i < nums.size(); ++i) {
        if (nums[i] != 0) swap(nums[writeIdx++], nums[i]);
    }
}

int main() {
    vector<int> nums = {0, 1, 0, 3, 12};
    moveZeroes(nums);
    assert((nums == vector<int>{1, 3, 12, 0, 0}));
    cout << "Move Zeroes passed.\n";
    return 0;
}
