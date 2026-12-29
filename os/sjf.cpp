#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    vector<int> at(n), bt(n), tat(n), wt(n);
    vector<bool> done(n, false);

    for (int i = 0; i < n; i++) {
        cin >> at[i] >> bt[i];
    }

    int time = 0, completed = 0;
    float t_tat = 0, t_wt = 0;

    while (completed < n) {
        int idx = -1;
        int min_bt = 1e9;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && !done[i] && bt[i] < min_bt) {
                min_bt = bt[i];
                idx = i;
            }
        }

        if (idx == -1) {
            int next_at = 1e9;
            for (int i = 0; i < n; i++) {
                if (!done[i]) next_at = min(next_at, at[i]);
            }
            time = next_at;
            continue;
        }

        time += bt[idx];
        tat[idx] = time - at[idx];
        wt[idx] = tat[idx] - bt[idx];
        t_tat += tat[idx];
        t_wt += wt[idx];
        done[idx] = true;
        completed++;
    }

    cout << "\nP\tAT\tBT\tTAT\tWT\n";
    for (int i = 0; i < n; i++) {
        cout << i + 1 << "\t" << at[i] << "\t" << bt[i] << "\t" << tat[i] << "\t" << wt[i] << "\n";
    }

    cout << "\nAvg TAT: " << t_tat / n << "\nAvg WT: " << t_wt / n << "\n";
    return 0;
}
sr