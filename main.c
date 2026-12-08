
#include <stdio.h>

int main() {
    int a, b, sum;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    sum = a + b;

    printf("\n===== RESULT =====\n");
    printf("First Number: %d\n", a);
    printf("Second Number: %d\n", b);
    printf("Sum: %d\n", sum);
    printf("Successful");

    return 0;
}

