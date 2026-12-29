#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

int maxProfit(const vector<int>& prices) {
    int minPrice = prices[0], best = 0;
    for (size_t i = 1; i < prices.size(); ++i) {
        best = max(best, prices[i] - minPrice);
        minPrice = min(minPrice, prices[i]);
    }
    return best;
}

int main() {
    assert(maxProfit({7, 1, 5, 3, 6, 4}) == 5);
    assert(maxProfit({7, 6, 4, 3, 1}) == 0);
    cout << "Stock Buy & Sell passed.\n";
    return 0;
}
