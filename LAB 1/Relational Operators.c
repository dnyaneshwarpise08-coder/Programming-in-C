#include <stdio.h>

int main() {
    int num1, num2;

    // 1. Prompt the user first, then read the input
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // 2. Perform comparisons and print results in the exact order requested
    printf("%d < %d: %s\n", num1, num2, (num1 < num2) ? "True" : "False");
    printf("%d <= %d: %s\n", num1, num2, (num1 <= num2) ? "True" : "False");
    printf("%d > %d: %s\n", num1, num2, (num1 > num2) ? "True" : "False");
    printf("%d >= %d: %s\n", num1, num2, (num1 >= num2) ? "True" : "False");
    printf("%d == %d: %s\n", num1, num2, (num1 == num2) ? "True" : "False");
    printf("%d != %d: %s\n", num1, num2, (num1 != num2) ? "True" : "False");

    return 0;
}
