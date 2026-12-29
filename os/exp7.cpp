#include <iostream>
using namespace std;

int main()
{
    int n = 6;

    int pid[6], at[6], bt[6], pr[6];
    int ct[6], tat[6], wt[6];
    bool done[6] = {false};

    for (int i = 0; i < n; i++)
    {
        pid[i] = i + 1;

        cout << "Enter Arrival Time, Burst Time and Priority for P"
             << pid[i] << ": ";

        cin >> at[i] >> bt[i] >> pr[i];
    }

    int completed = 0;
    int time = 0;

    while (completed < n)
    {
        int idx = -1;
        int bestPriority = 9999;

        // Find highest priority among arrived processes
        for (int i = 0; i < n; i++)
        {
            if (!done[i] && at[i] <= time)
            {
                if (pr[i] < bestPriority)
                {
                    bestPriority = pr[i];
                    idx = i;
                }
            }
        }

        // If no process has arrived
        if (idx == -1)
        {
            time++;
            continue;
        }

        // Execute process completely
        time = time + bt[idx];

        ct[idx] = time;
        tat[idx] = ct[idx] - at[idx];
        wt[idx] = tat[idx] - bt[idx];

        done[idx] = true;
        completed++;
    }

    float totalWT = 0;
    float totalTAT = 0;

    cout << "\nPID\tAT\tBT\tPR\tCT\tTAT\tWT\n";

    for (int i = 0; i < n; i++)
    {
        cout << "P" << pid[i] << "\t"
             << at[i] << "\t"
             << bt[i] << "\t"
             << pr[i] << "\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << endl;

        totalWT += wt[i];
        totalTAT += tat[i];
    }

    cout << "\nAverage Waiting Time = " << totalWT / n;
    cout << "\nAverage Turnaround Time = " << totalTAT / n;

    return 0;
}