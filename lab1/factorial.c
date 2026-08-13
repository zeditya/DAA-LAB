//factorial using iterative and recursive algorithms

#include<stdio.h>
int iterative (int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
int recursive (int n) {
    if (n == 0) {
        return 1;
    }
    return n * recursive(n-1);
}
int main () {
    int n;
    printf("enter a number: ");
    scanf("%d", &n);
    printf("factorial of %d using iterative method is: %d\n", n, iterative(n));
    printf("factorial of %d using recursive method is: %d\n", n, recursive(n));
    return 0;
}
