// Program to check Armstrong number

#include <stdio.h>

int main() {
    int n, original , rem , result = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    original = n;
    while (original != 0) {
        rem = original % 10;
        result =  result + rem * rem * rem;
        original = original / 10;
    }
    if (result == n) {
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is not an Armstrong number.\n", n);
    }
    return 0;
}