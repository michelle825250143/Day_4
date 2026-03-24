#include <stdio.h>

int main() {
    float grades[5] = {85.5, 90.0, 78.7, 92.1, 88.9};
    float sum;
    float average;

    sum = grades[0] + grades[1] + grades[2] + grades[3] + grades[4];
    average = sum / 5;
    printf("The sum of the grades is = %f\n", sum);
    printf("The average grade is = %f\n", average);

    return 0;
}