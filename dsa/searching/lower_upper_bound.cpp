#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

int lowerBoundIndex(const vector<int>& arr, int target) {
    int low = 0, high = static_cast<int>(arr.size());
    while (low < high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] < target) low = mid + 1;
        else high = mid;
    }
    return low;
}

int upperBoundIndex(const vector<int>& arr, int target) {
    int low = 0, high = static_cast<int>(arr.size());
    while (low < high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] <= target) low = mid + 1;
        else high = mid;
    }
    return low;
}

int main() {
    vector<int> nums = {1, 2, 2, 2, 4, 7};
    assert(lowerBoundIndex(nums, 2) == 1);
    assert(upperBoundIndex(nums, 2) == 4);
    cout << "Lower/Upper Bound tests passed.\n";
    return 0;
}
