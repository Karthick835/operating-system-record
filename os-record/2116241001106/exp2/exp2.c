#include <stdio.h>

int main() {
    int n, i, j, completed = 0, time = 0, min_index;
    
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], ct[n], tat[n], wt[n], visited[n];

    // Input
    for(i = 0; i < n; i++) {
        printf("\nEnter Arrival Time and Burst Time for P%d: ", i + 1);
        scanf("%d %d", &at[i], &bt[i]);
        visited[i] = 0; // not completed
    }

    float total_tat = 0, total_wt = 0;

    // SJF Scheduling
    while(completed < n) {
        min_index = -1;
        int min_bt = 9999;

        // Find process with minimum BT among arrived processes
        for(i = 0; i < n; i++) {
            if(at[i] <= time && visited[i] == 0) {
                if(bt[i] < min_bt) {
                    min_bt = bt[i];
                    min_index = i;
                }
            }
        }

        // If no process is available, increment time (CPU idle)
        if(min_index == -1) {
            time++;
        } 
        else {
            // Execute selected process
            ct[min_index] = time + bt[min_index];
            tat[min_index] = ct[min_index] - at[min_index];
            wt[min_index] = tat[min_index] - bt[min_index];

            total_tat += tat[min_index];
            total_wt += wt[min_index];

            time = ct[min_index];
            visited[min_index] = 1;
            completed++;
        }
    }

    // Averages
    float avg_tat = total_tat / n;
    float avg_wt = total_wt / n;

    printf("\n\nAverage Turnaround Time = %.2f\n", avg_tat);
    printf("Average Waiting Time = %.2f\n", avg_wt);

    return 0;
}