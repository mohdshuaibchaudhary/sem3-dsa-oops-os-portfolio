#include <bits/stdc++.h>
using namespace std;

int combination(int n, int k)
{
    // Base condition
    if (k == 0 || k == n)
        return 1;

    // Recursive call
    return combination(n - 1, k - 1) + combination(n - 1, k);
}

int main()
{
    int n, k;

    cout << "Enter n: ";
    cin >> n;

    cout << "Enter k: ";
    cin >> k;

    cout << "Number of sets = " << combination(n, k);

    return 0;
}