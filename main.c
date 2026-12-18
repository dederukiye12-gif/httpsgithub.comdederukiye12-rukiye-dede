#include <stdio.h>

#define SIZE 50

int main(void) {
    int arr[SIZE];

    for (int i = 0; i < SIZE; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    /* DO NOT CHANGE ANYTING BEFORE THIS LINE,
    YOUR CODE GOES AFTER THIS LINE*/

    int max = arr[0];
    int max_index = 0;
    long long sum = arr[0];

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] > max) {
            max = arr[i];
            max_index = i;
        }
        sum += arr[i];
    }

    double avg = (double)sum / SIZE;
    int count = 0;

    for (int i = 0; i < SIZE; i++) {
        if (arr[i] > avg) {
            count++;
        }
    }

    printf("--- Result ---\n");
    printf("Maximum value: %d (at index %d)\n", max, max_index);
    printf("Average: %.2f\n", avg);
    printf("Elements above average: %d\n", count);

    /* END OF YOUR CODE,
    DO NOT CHANGE ANYTHING AFTER THIS LINE */

    return 0;
}