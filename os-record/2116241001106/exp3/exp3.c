#include <stdio.h>
        printf("\nEnter AT, BT and Priority for P%d: ", i + 1);
        scanf("%d %d %d", &at[i], &bt[i], &pr[i]);
        visited[i] = 0;
    }

    float total_tat = 0, total_wt = 0;

    // Scheduling
    while(completed < n) {
        int min_pr = 9999;
        int index = -1;

        // Select process with highest priority (lowest value)
        for(i = 0; i < n; i++) {
            if(at[i] <= time && visited[i] == 0) {
                if(pr[i] < min_pr) {
                    min_pr = pr[i];
                    index = i;
                }
            }
        }

        // If no process has arrived → CPU idle
        if(index == -1) {
            time++;
        } else {
            // Execute process
            ct[index] = time + bt[index];
            tat[index] = ct[index] - at[index];
            wt[index] = tat[index] - bt[index];

            total_tat += tat[index];
            total_wt += wt[index];

            time = ct[index];
            visited[index] = 1;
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