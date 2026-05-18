#include <stdio.h>

    printf("\nEnter number of frames: ");
    scanf("%d", &frames);

    int frame[frames], time[frames];

    // Initialize frames
    for(i = 0; i < frames; i++) {
        frame[i] = -1;
        time[i] = -1;
    }

    int hits = 0, faults = 0, counter = 0;

    for(i = 0; i < n; i++) {
        int found = 0;

        // Check for HIT
        for(j = 0; j < frames; j++) {
            if(frame[j] == ref[i]) {
                hits++;
                counter++;
                time[j] = counter; // update recent use
                found = 1;
                break;
            }
        }

        // If PAGE FAULT
        if(found == 0) {
            int lru_index = 0;

            // Find least recently used page
            for(j = 1; j < frames; j++) {
                if(time[j] < time[lru_index]) {
                    lru_index = j;
                }
            }

            frame[lru_index] = ref[i];
            counter++;
            time[lru_index] = counter;
            faults++;
        }
    }

    printf("\n\nTotal Page Faults: %d\n", faults);
    printf("Total Page Hits: %d\n", hits);

    return 0;
}