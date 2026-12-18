
#include <stdio.h>

// Find the target value and return its position, or -1 if it does not exist
int linearSearch(const int data[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (data[i] == target) {
            return i; // Return the position once the target is located
        }
    }
    return -1; // Indicate that the target was not found
}

// Arrange the array elements from smallest to largest using Bubble Sort
void bubbleSort(int data[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            // Exchange neighboring elements when they are not in order
            if (data[j] > data[j + 1]) {
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}

// Display each array element with a space between values
void printArray(const int data[], int n){
    for(int i = 0; i < n; i++) {
        printf("%d", data[i]);
        if (i < n - 1) {
            printf(" "); // Separate the values without adding an extra space at the end
        }
    }
    printf("\n");
}

void main(){
    // Declare the array, number of elements, and target variable
    int data[6] = {42, 15, 8, 23, 4, 16};
    int n = 6;
    int target;

    // Show the array before arranging its elements
    printf("Original: ");
    printArray(data, n);

    // Let the user enter the value they want to find
    printf("Enter a number to search: ");
    scanf("%d", &target);

    // Check if the target exists and display its position
    int index = linearSearch(data, n, target);
    if(index != -1){
        printf("Found %d at index %d\n", target, index);
    }else{
        printf("%d not found\n", target);
    }

    // Arrange the elements in ascending order and display them
    bubbleSort(data, n);
    printf("Sorted: ");
    printArray(data, n);
}
