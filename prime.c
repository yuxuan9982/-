#include <stdio.h>
#include <stdbool.h>

#define MAX_N 1000000
#define PRINT_PRIMES 1

int main(void) {
    static bool is_prime[MAX_N + 1];

    for (int i = 0; i <= MAX_N; i++) {
        is_prime[i] = true;
    }
    is_prime[0] = false;
    is_prime[1] = false;

    for (int i = 2; i * i <= MAX_N; i++) {
        if (!is_prime[i]) {
            continue;
        }
        for (int j = i * i; j <= MAX_N; j += i) {
            is_prime[j] = false;
        }
    }

    int count = 0;
    for (int i = 2; i <= MAX_N; i++) {
        if (is_prime[i]) {
            count++;
#if PRINT_PRIMES
            printf("%d\n", i);
#endif
        }
    }

    printf("Total primes: %d\n", count);
    return 0;
}
