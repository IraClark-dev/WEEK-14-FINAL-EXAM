
#include <stdio.h>

// Exchange the values of two integers using their memory addresses
void swap(int *a, int *b){
    int temp = *a; // Save the value stored at address a
    *a = *b;       // Place the value from address b into address a
    *b = temp;     // Put the saved value into address b
}

int main(){
    int x, y;

    // Ask the user to enter two integer values
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Display the original values before swapping
    printf("Before: x=%d y=%d\n", x, y);

    // Send the addresses of x and y to exchange their values
    swap(&x, &y);

    // Display the values after swapping
    printf("After:  x=%d y=%d\n", x, y);

    // Show the memory address where x is stored
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}
