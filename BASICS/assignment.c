#include <stdio.h>
#include <math.h>
#define MAX_DEFINE 100

int main() {
    int n, i;
    double arr[MAX_DEFINE], sum = 0, dev = 0, mean;
    double *ptr;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter the elements of the array: ");
    for (i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
    }

    ptr = arr;  // Point to the first element of the array

    for (i = 0; i < n; i++) {
        sum += *ptr;
        ptr++;
    }

    mean = sum / n;

    ptr = arr;  // Reset the pointer to the first element of the array

    for (i = 0; i < n; i++) {
        dev += pow(*ptr - mean, 2);
        ptr++;
    }

    double std_dev = sqrt(dev / n);  // Use n for population standard deviation

    printf("Standard Deviation: %.2f\n", std_dev);

    return 0;
}
