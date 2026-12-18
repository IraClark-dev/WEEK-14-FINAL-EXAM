
#include <stdio.h>
#include <string.h>

// Create a structure containing the student's name and score
struct Student {
    char name[30];
    int score;
};

// Create an array containing the information of three students
struct Student list[3] = {
    {"Ana Reyes", 88},
    {"Ben Cruz", 92},
    {"Carla Dizon", 79}
};

int main() {
    int i;
    int highest = 0; // Set the first student as the initial highest scorer
    char searchName[30];

    // Display each student's name, number of characters, and score
    for (i = 0; i < 3; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    // Determine which student has the highest score
    for (i = 1; i < 3; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    // Print the name and score of the highest-scoring student
    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    // Accept a student's name and remove the newline from the input
    printf("Enter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    // Check if the entered name matches any student in the array
    int found = 0;
    for (i = 0; i < 3; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1; // Indicate that a matching name was located
            break;
        }
    }

    // Display a message when the entered name does not exist
    if (found == 0) {
        printf("%s not found\n", searchName);
    }

    return 0; // Finish the program
}
