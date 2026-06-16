// Program to generate Fibonacci series 

#include <stdio.h>

int main() {
    int n, first = 0, sec = 1, next;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci Series: ");
    for (int i = 0; i < n; i++) {
        if (i <= 1)
            next = i;
        else {
            next = first + sec;
            first = sec;
            sec = next;
        }
        printf("%d ", next);
    }
    
    return 0;
}