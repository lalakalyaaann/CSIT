#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int num1, num2;
    printf("Name: Kalyan | Roll no : 15 \n");

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    if (gcd(num1, num2) == 1) {
        printf("%d and %d are co-prime.\n", num1, num2);
    } else {
        printf("%d and %d are not co-prime.\n", num1, num2);
    }

    return 0;
}
