/* Problem 62: Calculate trapped rainwater using the two-pointer method. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *height = malloc((size_t)(n ? n : 1) * sizeof *height);
    if (height == NULL) {
        perror("malloc");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &height[i]) != 1 || height[i] < 0) {
            free(height);
            return 1;
        }
    }

    int left = 0, right = n - 1, leftMaximum = 0, rightMaximum = 0;
    long long water = 0;
    while (left <= right) {
        if (height[left] <= height[right]) {
            if (height[left] >= leftMaximum)
                leftMaximum = height[left];
            else
                water += leftMaximum - height[left];
            left++;
        } else {
            if (height[right] >= rightMaximum)
                rightMaximum = height[right];
            else
                water += rightMaximum - height[right];
            right--;
        }
    }

    printf("Trapped water=%lld units\n", water);
    free(height);
    return 0;
}
