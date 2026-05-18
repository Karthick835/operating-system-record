#include <stdio.h>

    int finish[n], safeSeq[n];
    for(i = 0; i < n; i++) {
        finish[i] = 0;
    }

    int count = 0;

    // Safety Algorithm
    while(count < n) {
        int found = 0;

        for(i = 0; i < n; i++) {
            if(finish[i] == 0) {

                // Check if need <= available
                int possible = 1;
                for(j = 0; j < m; j++) {
                    if(need[i][j] > avail[j]) {
                        possible = 0;
                        break;
                    }
                }

                if(possible) {
                    // Allocate resources
                    for(k = 0; k < m; k++) {
                        avail[k] += alloc[i][k];
                    }

                    safeSeq[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }

        if(found == 0) {
            break; // No process could be executed
        }
    }

    // Output result
    if(count == n) {
        printf("System is in a SAFE STATE.\nSafe Sequence: ");
        for(i = 0; i < n; i++) {
            printf("P%d ", safeSeq[i]);
        }
    } else {
        printf("System is NOT in a safe state (Deadlock may occur).\n");
    }

    return 0;
}