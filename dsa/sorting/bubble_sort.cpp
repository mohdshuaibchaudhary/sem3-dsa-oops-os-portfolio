#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

int main() {
    vector<int> nums = {64, 34, 25, 12, 22, 11, 90};
    bubbleSort(nums);
    assert(is_sorted(nums.begin(), nums.end()));
    cout << "Bubble Sort passed.\n";
    return 0;
}
