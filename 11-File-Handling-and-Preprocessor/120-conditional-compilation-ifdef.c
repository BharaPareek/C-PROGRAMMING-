/* Problem 120: Demonstrate conditional compilation with build flags. */
#include <stdio.h>

int main(void) {
    int x;
    if (scanf("%d", &x) != 1)
        return 1;

#ifdef DEBUG
    printf("[DEBUG] Input value = %d\n", x);
#endif

    printf("Square = %lld\n", (long long)x * x);

#ifdef RELEASE
    puts("Release build.");
#else
    puts("Built without RELEASE defined.");
#endif
    return 0;
}
