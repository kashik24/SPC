#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    
    // Calculate the number of elements in the array
    int size = sizeof(arr) / sizeof(arr[0]); // 5 elements
    
    // Find the middle index using integer division
    int mid_index = size / 2; // 5 / 2 = 2 (integer division)
    
    // Access the middle value
    int mid_value = arr[mid_index];
    
    printf("Middle Index: %d\n", mid_index);     // Output: 2
    printf("Middle Value: %d\n", mid_value);     // Output: 30
    
    return 0;
}