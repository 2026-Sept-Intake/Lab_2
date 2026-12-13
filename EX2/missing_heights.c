#include <stdio.h>

int main(void)
{
    float h1, h2, h3, average, missing;

    printf("Enter three known heights: ");
    scanf("%f %f %f", &h1, &h2, &h3);

    printf("Enter average height: ");
    scanf("%f", &average);

    missing = (average * 5 - h1 - h2 - h3) / 2;

    printf("Missing height 1 = %.2f\n", missing);
    printf("Missing height 2 = %.2f\n", missing);

    return 0;
}
