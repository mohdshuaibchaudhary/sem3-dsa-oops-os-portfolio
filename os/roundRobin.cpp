#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <iomanip>

using namespace std;
struct Process {
    int id;             // Process ID
    int arrival_time;   // Arrival Time (AT)
    int burst_time;     // Burst Time (BT)
    int remaining_time; // Remaining Burst Time
    int completion_time;// Completion Time (CT)
    int turnaround_time;// Turnaround Time (TAT)
    int waiting_time;   // Waiting Time (WT)
};

// Comparator function to sort processes by arrival time
bool compareArrival(const Process& a, const Process& b) {
    if (a.arrival_time == b.arrival_time)
        return a.id < b.id;
    return a.arrival_time < b.arrival_time;
};

// Comparator function to sort processes back by ID for final output
bool compareID(const Process& a, const Process& b) {
    return a.id < b.id;
}

int main() {
    int n, quantum;
    
    cout << "Enter the number of processes: ";
    cin >> n;
    
    cout << "Enter the time quantum: ";
    cin >> quantum;
    
    vector<Process> proc(n);
    
    for (int i = 0; i < n; i++) {
        proc[i].id = i + 1;
        cout << "\nFor Process " << proc[i].id << ":\n";
        cout << "  Arrival Time: ";
        cin >> proc[i].arrival_time;
        cout << "  Burst Time: ";
        cin >> proc[i].burst_time;
        proc[i].remaining_time = proc[i].burst_time;
    }
    
    // Sort processes according to their arrival time
    sort(proc.begin(), proc.end(), compareArrival);
    
    queue<int> ready_queue;
    vector<bool> in_queue(n, false);
    
    int current_time = 0;
    int completed = 0;
    
    // Push the first process that arrives into the ready queue
    ready_queue.push(0);
    in_queue[0] = true;
    
    float total_tat = 0, total_wt = 0;
    
    while (completed < n) {
        // If ready queue is empty, advance time to the next available process's arrival time
        if (ready_queue.empty()) {
            for (int i = 0; i < n; i++) {
                if (proc[i].remaining_time > 0) {
                    current_time = proc[i].arrival_time;
                    ready_queue.push(i);
                    in_queue[i] = true;
                    break;
                }
            }
        }
        
        int idx = ready_queue.front();
        ready_queue.pop();
        
        // Execute process for either the time quantum or its remaining burst time
        if (proc[idx].remaining_time > quantum) {
            current_time += quantum;
            proc[idx].remaining_time -= quantum;
        } else {
            current_time += proc[idx].remaining_time;
            proc[idx].remaining_time = 0;
            proc[idx].completion_time = current_time;
            
            // Calculate Turnaround Time and Waiting Time
            proc[idx].turnaround_time = proc[idx].completion_time - proc[idx].arrival_time;
            proc[idx].waiting_time = proc[idx].turnaround_time - proc[idx].burst_time;
            
            total_tat += proc[idx].turnaround_time;
            total_wt += proc[idx].waiting_time;
            completed++;
        }
        
        // Check for newly arrived processes while the current process was executing
        for (int i = 0; i < n; i++) {
            if (proc[i].arrival_time <= current_time && proc[i].remaining_time > 0 && !in_queue[i]) {
                ready_queue.push(i);
                in_queue[i] = true;
            }
        }
        
        // If the current process is not finished, put it back into the ready queue
        if (proc[idx].remaining_time > 0) {
            ready_queue.push(idx);
        }
    }
    
    // Restore original ordering by Process ID for structured output display
    sort(proc.begin(), proc.end(), compareID);
    
    // Output table
    cout << "\n" << string(70, '-') << "\n";
    cout << left << setw(12) << "Process ID" 
         << setw(15) << "Arrival Time" 
         << setw(12) << "Burst Time" 
         << setw(18) << "Turnaround Time" 
         << "Waiting Time\n";
    cout << string(70, '-') << "\n";
    
    for (int i = 0; i < n; i++) {
        cout << left << setw(12) << proc[i].id
             << setw(15) << proc[i].arrival_time
             << setw(12) << proc[i].burst_time
             << setw(18) << proc[i].turnaround_time
             << proc[i].waiting_time << "\n";
    }
    cout << string(70, '-') << "\n";
    
    cout << fixed << setprecision(2);
    cout << "Average Turnaround Time = " << total_tat / n << "\n";
    cout << "Average Waiting Time    = " << total_wt / n << "\n";
    
    return 0;
}
