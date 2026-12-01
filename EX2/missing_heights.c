#include <stdio.h>

int main(void)
{
    double height1;
    double height2;
    double height3;
    double average;
    double missingHeight;
    double remainingHeight;

    printf("Enter the heights of the three known people: ");
    if (scanf("%lf %lf %lf", &height1, &height2, &height3) != 3) {
        fprintf(stderr, "Invalid height input.\n");
        return 1;
    }

    printf("Enter the calculated average height: ");
    if (scanf("%lf", &average) != 1) {
        fprintf(stderr, "Invalid average input.\n");
        return 1;
    }

    remainingHeight = (5.0 * average) - (height1 + height2 + height3);
    if (remainingHeight < 0.0) {
        fprintf(stderr, "The average is too low for the known heights.\n");
        return 1;
    }

    missingHeight = remainingHeight / 2.0;
    printf("The two missing heights are approximately %.2f and %.2f.\n",
           missingHeight, missingHeight);

    return 0;
}
