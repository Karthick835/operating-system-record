#include <stdio.h>

int main() {
    int n, frames, i, j;

    printf("Enter number of pages in reference string: ");
    scanf("%d", &n);

    int ref[n];
    printf("\nEnter the reference string: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &ref[i]);
    }

    printf("\nEnter number of frames: ");
    scanf("%d", &frames);

    int frame[frames];
    int front = 0; // pointer for FIFO replacement

    // Initialize frames with -1 (empty)
    for(i = 0; i < frames; i++) {
        frame[i] = -1;
    }

    int hits = 0, faults = 0;

    for(i = 0; i < n; i++) {
        int found = 0;

        // Check if page is already in frame (HIT)
        for(j = 0; j < frames; j++) {
            if(frame[j] == ref[i]) {
                found = 1;
                hits++;
                break;
            }
        }

        // If not found → PAGE FAULT
        if(found == 0) {
            frame[front] = ref[i];
            front = (front + 1) % frames;
            faults++;
        }
    }

    printf("\n\nTotal Page Faults: %d\n", faults);
    printf("Total Page Hits: %d\n", hits);

    return 0;
}