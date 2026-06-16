// Program to find nth Fibonacci terms

#include <stdio.h>

int main() {
    int n, first = 0, sec = 1, next;
    printf("Enter the term number: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Please enter a positive integern\n");
    } else if (n == 1) {
        printf("The %dth term in the Fibonacci series is: %d\n", n, first);
    } else if (n == 2) {
        printf("The %dth term in the Fibonacci series is: %d\n", n, sec);
    } else {
        for (int i = 3; i <= n; i++) {
            next = first + sec;
            first = sec;
            sec = next;
        }
        printf("The %dth term in the Fibonacci series is: %d\n", n, next);
    }
    return 0;
}