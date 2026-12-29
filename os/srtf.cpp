#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int at[20], bt[20], rt[20], ct[20], tat[20], wt[20];
    int completed = 0, time = 0;

    for (int i = 0; i < n; i++) {
        cout << "Enter Arrival Time and Burst Time for P" << i + 1 << ": ";
        cin >> at[i] >> bt[i];
        rt[i] = bt[i];
    }

    while (completed < n) {
        int shortest = -1;
        int minRemaining = 9999;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && rt[i] > 0 && rt[i] < minRemaining) {
                minRemaining = rt[i];
                shortest = i;
            }
        }

        if (shortest == -1) {
            time++;
        } else {
            rt[shortest]--;
            time++;

            if (rt[shortest] == 0) {
                ct[shortest] = time;
                completed++;
            }
        }
    }

    cout << "\nProcess\tAT\tBT\tCT\tTAT\tWT\n";

    float avgTAT = 0, avgWT = 0;

    for (int i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgTAT += tat[i];
        avgWT += wt[i];

        cout << "P" << i + 1 << "\t"
             << at[i] << "\t"
             << bt[i] << "\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << endl;
    }

    cout << "\nAverage Turnaround Time = " << avgTAT / n;
    cout << "\nAverage Waiting Time = " << avgWT / n;

    return 0;
}