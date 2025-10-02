#include <stdio.h>

void calculateWaitingTime(int PROCESSES[], int size, int BURST_TIME[], int WAITING_TIME[]) {
    WAITING_TIME[0] = 0;

    for(int i = 1; i < size; i++) {
        WAITING_TIME[i] = BURST_TIME[i-1] + WAITING_TIME[i-1];
    }
}

void calculateTurnAroundTime(int PROCESSES[], int size, int BURST_TIME[], int WAITING_TIME[], int TURNAROUND_TIME[]) {

    for(int i = 0; i < size; i++) {
        TURNAROUND_TIME[i] = BURST_TIME[i] + WAITING_TIME[i];
    }
}

void calculateAvgTime(int PROCESSES[], int size, int BURST_TIME[], int WAITING_TIME[], int TURNAROUND_TIME[]) {
    
    int TOTAL_WAITING_TIME = 0;
    int TOTAL_TURNAROUND_TIME = 0;

    calculateWaitingTime(PROCESSES, size, BURST_TIME, WAITING_TIME);
    calculateTurnAroundTime(PROCESSES, size, BURST_TIME, WAITING_TIME, TURNAROUND_TIME);

    printf("PROCESSES       BURST TIME       WAITING TIME       TURN AROUND TIME\n");
    for(int i = 0; i < size; i++) {
        TOTAL_WAITING_TIME += WAITING_TIME[i];
        TOTAL_TURNAROUND_TIME += TURNAROUND_TIME[i];

        printf("    %d", PROCESSES[i]);
        printf("                 %d", BURST_TIME[i]);
        printf("                 %d", WAITING_TIME[i]);
        printf("                 %d\n", TURNAROUND_TIME[i]);
    }

    float AVERAGE_WAITING_TIME = (float)TOTAL_WAITING_TIME / (float)size; 
    float AVERAGE_TURNAROUND_TIME = (float)TOTAL_TURNAROUND_TIME / (float)size;
    
    printf("Average Waiting Time : %.2f\n", AVERAGE_WAITING_TIME);
    printf("Average Turn Around Time : %.2f", AVERAGE_TURNAROUND_TIME);
}

int main() {
    int PROCESSES[] = {1, 2, 3};
    int size = sizeof(PROCESSES) / sizeof(PROCESSES[0]);

    int BURST_TIME[] = {10, 5, 8};
    int WAITING_TIME[size];
    int TURNAROUND_TIME[size];

    calculateAvgTime(PROCESSES, size, BURST_TIME, WAITING_TIME, TURNAROUND_TIME);

    return 0;
}