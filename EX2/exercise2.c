#include <stdio.h>

int main(void)
{
    double height1;
    double height2;
    double height3;
    double average;
    double missingHeight;

    printf("Enter three known heights: ");
    if (scanf("%lf %lf %lf", &height1, &height2, &height3) != 3) {
        fprintf(stderr, "Invalid height input.\n");
        return 1;
    }

    printf("Enter average height: ");
    if (scanf("%lf", &average) != 1) {
        fprintf(stderr, "Invalid average input.\n");
        return 1;
    }

    missingHeight = (5.0 * average - height1 - height2 - height3) / 2.0;

    printf("First missing height: %.2f\n", missingHeight);
    printf("Second missing height: %.2f\n", missingHeight);
    return 0;
}
