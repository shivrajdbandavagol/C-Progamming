#include <stdio.h>

int main() {
    float base, height, length, breadth, area_triangle, area_rectangle;

    printf("Enter base and height of the triangle: ");
    scanf("%f %f", &base, &height);

    area_triangle = 0.5 * base * height;
    printf("Area of Triangle = %.2f\n", area_triangle);

    printf("Enter length and breadth of the rectangle: ");
    scanf("%f %f", &length, &breadth);

    area_rectangle = length * breadth;
    printf("Area of Rectangle = %.2f\n", area_rectangle);

    return 0;
}
