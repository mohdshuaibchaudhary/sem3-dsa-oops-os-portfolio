#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    for (int i = 0; i < n - 1; ++i) {
        int minIdx = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[minIdx]) minIdx = j;
        }
        swap(arr[i], arr[minIdx]);
    }
}

int main() {
    vector<int> nums = {29, 10, 14, 37, 13};
    selectionSort(nums);
    assert(is_sorted(nums.begin(), nums.end()));
    cout << "Selection Sort passed.\n";
    return 0;
}
