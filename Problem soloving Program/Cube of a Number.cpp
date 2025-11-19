#include <stdio.h>
int main() {
    float meters;
    printf("Enter length in meters: ");
    scanf("%f", &meters);

    printf("%.2f meters = %.2f centimeters", meters, meters*100);
    return 0;
}

