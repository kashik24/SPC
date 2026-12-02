#include <stdio.h>

int main() {
    // 1. Create an array with 4 elements (an even number)
    int arr[] = {10, 20, 30, 40};
    int size = 4;
    
    // 2. Find the two middle indices
    int mid1 = (size / 2) - 1; // (4 / 2) - 1 = 1
    int mid2 = size / 2;       // 4 / 2 = 2
    
    // 3. Print the results
    printf("The middle indices are %d and %d\n", mid1, mid2);
    printf("The middle values are: %d and %d\n", arr[mid1], arr[mid2]);
    
    return 0;
}