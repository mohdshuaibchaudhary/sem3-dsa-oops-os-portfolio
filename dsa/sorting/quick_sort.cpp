#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

int partitionArr(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; ++j) {
        if (arr[j] <= pivot) {
            swap(arr[++i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if (low >= high) return;
    int p = partitionArr(arr, low, high);
    quickSort(arr, low, p - 1);
    quickSort(arr, p + 1, high);
}

int main() {
    vector<int> nums = {10, 7, 8, 9, 1, 5};
    quickSort(nums, 0, static_cast<int>(nums.size()) - 1);
    assert(is_sorted(nums.begin(), nums.end()));
    cout << "Quick Sort passed.\n";
    return 0;
}
