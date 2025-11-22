#include <stdio.h>

int isPrime(int x) {
    if (x <=1)
        return 0;
    for (int i=2; i*i <= x; i++) {
        if (x %i==0)
            return 0;
    }
    return 1;
}

int sumseries(int N) {
    int sum=1;
    for (int i=2; i<=N; i++) {
        if (isPrime(i)) {
            sum += i;
        }
    }
    return sum;
}

int main() {
    int N;

    printf("Enter the value of N: ");
    scanf("%d", &N);

    int result = sumseries(N);
    printf("Sum of the prime series up to %d is: %d\n", N, result);

    return 0;
}
