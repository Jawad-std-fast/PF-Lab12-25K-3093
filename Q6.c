#include <stdio.h>

int sumOfDigits(int num) {
    if (num == 0) {
        return 0;
    }
    return (num % 10) + sumOfDigits(num / 10);
}
int digitalRoot(int num) {
    if (num < 10) {
        return num;
    }
    int sum = sumOfDigits(num);
    return digitalRoot(sum);
}
int main() {
    int number;
    printf("Enter a positive number: ");
    scanf("%d", &number);
    if (number < 0) {
        printf("Error: Please enter a positive number.\n");
        return 1;
    }
    int result = digitalRoot(number);
    printf("Digital root of %d is: %d\n", number, result);
    printf("\nProcess:\n");
    int temp = number;
    while (temp >= 10) {
        int sum = 0;
        printf("%d -> ", temp);
        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }
        temp = sum;
    }
    printf("%d\n", temp);
    return 0;
}
