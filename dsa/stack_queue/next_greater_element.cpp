#include <cassert>
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

vector<int> nextGreaterElements(const vector<int>& nums) {
    vector<int> res(nums.size(), -1);
    stack<int> st;
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        while (!st.empty() && nums[i] > nums[st.top()]) {
            res[st.top()] = nums[i];
            st.pop();
        }
        st.push(i);
    }
    return res;
}

int main() {
    assert((nextGreaterElements({4, 5, 2, 10}) == vector<int>{5, 10, 10, -1}));
    cout << "Next Greater Element passed.\n";
    return 0;
}
