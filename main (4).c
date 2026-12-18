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

    // TODO:
    // 1) find the maximum value in arr[] and the index where it first occurs
    // 2) compute the average of all elements
    // 3) count how many elements are strictly greater than the average
    // then print exactly:
    // --- Result ---
    // Maximum value: <max> (at index <idx>)
    // Average: <average with 2 decimals>
    // Elements above average: <count>

    /* END OF YOUR CODE,
    DO NOT CHANGE ANYTHING AFTER THIS LINE */

    return 0;
}
