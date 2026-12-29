#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = key;
    }
}

int main() {
    vector<int> nums = {12, 11, 13, 5, 6};
    insertionSort(nums);
    assert(is_sorted(nums.begin(), nums.end()));
    cout << "Insertion Sort passed.\n";
    return 0;
}
