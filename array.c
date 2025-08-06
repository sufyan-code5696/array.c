#include <stdio.h>

int main() {
    int numbers[10];
    int sum = 0, max, min;
    float average;

    // Taking input
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    max = min = numbers[0];

    for (int i = 1; i < 10; i++) {
        if (numbers[i] > max)
            max = numbers[i];
        if (numbers[i] < min)
            min = numbers[i];
    }

    average = sum / 10.0;
    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", average);
    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    return 0;
}
