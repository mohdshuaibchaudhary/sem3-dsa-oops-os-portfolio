#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

void rotateRight(vector<int>& nums, int k) {
    int n = static_cast<int>(nums.size());
    if (n == 0) return;
    k %= n;
    reverse(nums.begin(), nums.end());
    reverse(nums.begin(), nums.begin() + k);
    reverse(nums.begin() + k, nums.end());
}

int main() {
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    rotateRight(nums, 3);
    assert((nums == vector<int>{5, 6, 7, 1, 2, 3, 4}));
    cout << "Rotate Array passed.\n";
    return 0;
}
