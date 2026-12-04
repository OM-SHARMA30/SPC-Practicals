#include <stdio.h>
// Defining a constant macro for the value of PI
#define PI 3.14159
int main() {
    /* Define a variable to store the radius 
       and another to store the calculated area */
    float radius = 5.0;
    float area;
    // Calculate area of a circle: PI * r^2
    area = PI * radius * radius;
    // Display the results
    printf("Radius of Circle: %.2f\n", radius);
    printf("Value of PI used: %.5f\n", PI);
    printf("Calculated Area: %.2f\n", area);
    return 0;
}
