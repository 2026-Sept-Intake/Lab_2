#include <stdio.h>

int main(void)
{
    double perimeter;
    double length;
    double width;

    printf("Enter the fence perimeter: ");
    if (scanf("%lf", &perimeter) != 1 || perimeter <= 0.0) {
        fprintf(stderr, "Enter a valid positive perimeter.\n");
        return 1;
    }

    length = (2.0 * perimeter) / 7.0;
    width = (3.0 * perimeter) / 14.0;

    printf("Length: %.2f\n", length);
    printf("Width: %.2f\n", width);

    return 0;
}
