
#include <stdio.h>
#define SIZE 6 // Set the array size to 6

// Function that returns the highest score
int Highest(int score[]){
    int High = score[0]; // Assume the first element has the highest score
    for(int i = 0; i < SIZE; i++){
        if(score[i] > High){
            High = score[i]; // Replace High when a higher score is found
        }
    }
    return High;
}

// Function that returns the lowest score
int Lowest(int score[]){
    int Low = score[0]; // Assume the first element has the lowest score
    for(int i = 0; i < SIZE; i++){
        if(score[i] < Low){
            Low = score[i]; // Replace Low when a lower score is found
        }
    }
    return Low;
}

// Function that returns the index of the highest score
int HighIndex(int score[]){
    int High = score[0];
    int index = 0; // Set the initial highest score position
    for(int i = 0; i < SIZE; i++){
        if(score[i] > High){
            High = score[i]; // Update the highest score
            index = i; // Store the position of the new highest score
        }
    }
    return index;
}

// Function that returns the index of the lowest score
int LowIndex(int score[]){
    int Low = score[0];
    int index = 0; // Set the initial lowest score position
    for(int i = 0; i < SIZE; i++){
        if(score[i] < Low){
            Low = score[i]; // Update the lowest score
            index = i; // Store the position of the new lowest score
        }
    }
    return index;
}

void main(){
    int score[SIZE]; // Declare an array for the 6 quiz scores

    // Ask the user to enter 6 quiz scores
    printf("Enter 6 scores: ");
    for(int i = 0; i < SIZE; i++){
        scanf("%d", &score[i]);
    }

    // Find the total and average of all scores
    double sum = 0;
    for(int i = 0; i < SIZE; i++){
        sum += score[i];
    }
    double average = sum / SIZE;

    // Count the scores that are higher than the average
    int passed = 0;
    for(int i = 0; i < SIZE; i++){
        if(score[i] > average){
            passed++;
        }
    }

    // Display the calculated results
    printf("Sum: %.0f\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %i at index %d\n", Highest(score), HighIndex(score));
    printf("Lowest: %i at index %d\n", Lowest(score), LowIndex(score));
    printf("Scores above average: %d\n", passed);
}