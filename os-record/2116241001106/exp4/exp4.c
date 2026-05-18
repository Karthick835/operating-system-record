#include <stdio.h>

int main() {
    int n, tq;

    printf("Enter number of processes: \n");
    scanf("%d", &n);

    printf("Enter Time Quantum: \n");
    scanf("%d", &tq);

    int at[n], bt[n], rem[n], ct[n];
    float tat[n], wt[n];

    for (int i = 0; i < n; i++) {
        printf("Enter AT and BT for P%d: \n", i + 1);
        scanf("%d %d", &at[i], &bt[i]);
        rem[i] = bt[i];
    }

    int time = 0, done = 0;
    while (done < n) {
        int progressed = 0;
        for (int i = 0; i < n; i++) {
            if (rem[i] > 0 && at[i] <= time) {
                progressed = 1;
                if (rem[i] <= tq) {
                    time += rem[i];
                    rem[i] = 0;
                    ct[i] = time;
                    done++;
                } else {
                    time += tq;
                    rem[i] -= tq;
                }
            }
        }
        // If no process was runnable, advance time
        if (!progressed) time++;
    }

    float avg_tat = 0, avg_wt = 0;
    for (int i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i]  = tat[i] - bt[i];
        avg_tat += tat[i];
        avg_wt  += wt[i];
    }

    printf("\nAverage Turnaround Time: %.2f\n", avg_tat / n);
    printf("Average Waiting Time: %.2f\n", avg_wt / n);

    return 0;
}