#include <cassert>
#include <iostream>
#include <unordered_map>
#include <utility>
#include <vector>
using namespace std;

pair<int, int> twoSum(const vector<int>& nums, int target) {
    unordered_map<int, int> seen;
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        int need = target - nums[i];
        if (seen.count(need)) return {seen[need], i};
        seen[nums[i]] = i;
    }
    return {-1, -1};
}

int main() {
    auto res = twoSum({2, 7, 11, 15}, 9);
    assert(res.first == 0 && res.second == 1);
    cout << "Two Sum Hashing passed.\n";
    return 0;
}
