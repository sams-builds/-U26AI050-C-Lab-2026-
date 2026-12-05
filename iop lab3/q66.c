#include <stdio.h>

long long factorial(int number) {
    long long result = 1;
    int i;

    for (i = 2; i <= number; i++) {
        result *= i;
    }

    return result;
}

long long combination(int n, int r) {
    // nCr = n! / (r! * (n-r)!)
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main(void) {
    int n, r;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    if (n < 0 || r < 0 || r > n || n > 20) {
        printf("Use values where 0 <= r <= n <= 20.\n");
        return 0;
    }

    printf("%dC%d = %lld\n", n, r, combination(n, r));

    return 0;
}