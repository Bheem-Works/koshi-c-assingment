// To find the smallest among the three numbers
#include <stdio.h>

int main(void) {
    int firstNumber, secondNumber, thirdNumber;

    printf("Enter the first number value: ");
    scanf("%d", &firstNumber);

    printf("Enter the second number value: ");
    scanf("%d", &secondNumber);

    printf("Enter the third number value: ");
    scanf("%d", &thirdNumber);

    (firstNumber < secondNumber && firstNumber < thirdNumber)
        ? printf("The first value: %d is smaller than the second: %d & third: %d\n",
                 firstNumber, secondNumber, thirdNumber)
        : (secondNumber < firstNumber && secondNumber < thirdNumber)
            ? printf("The second value: %d is smaller than the first: %d & third: %d\n",
                     secondNumber, firstNumber, thirdNumber)
            : printf("The third value: %d is smaller than the first: %d & second: %d\n",
                     thirdNumber, firstNumber, secondNumber);

    return 0;
}
