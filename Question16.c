// Program to find Armstrong in a range

#include <stdio.h>

int main() {
    int lower, upper, n, original , rem , result = 0;
    printf("Enter lower limit: ");
    scanf("%d", &lower);
    printf("Enter upper limit: ");
    scanf("%d", &upper);
    printf("Armstrong numbers between %d and %d are: ", lower, upper);

    for (n = lower; n <= upper; n++) {
        original = n;
        result = 0;
        while (original != 0) {
            rem = original % 10;
            result =  result + rem * rem * rem;
            original = original / 10;
        }
        if (result == n) {
            printf("%d ", n);
        }
    }
    printf("\n");
    return 0;
}