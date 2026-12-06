
/*
  Assignment 5: AI Code Documentation and Final Integration

  Changes Made:
  1. Added clear, line-by-line comments to explain the program.
  2. Explained the purpose of fopen() and file modes.
  3. Explained how fprintf() stores student records.
  4. Explained the use of the for loop for three students.
  5. Explained how fgets() reads records from the file.
  6. Explained the purpose of fclose() and file error checking.
  7. Improved code readability without changing the main functionality.

  AI Tool Used: ChatGPT
  AI Prompt Used:
  "Please add clear, professional, line-by-line comments
  to this C file-handling code so a beginner engineering
  student can easily understand every function like
  fopen, fprintf, fgets, and fclose."
*/

#include <stdio.h>

int main() {

    /* Declare the number of students */
    int n = 3;

    /* Declare variables to store student details */
    int rollNo;
    char name[50];
    float marks;

    /* Declare a character array to read file contents */
    char buffer[150];

    /* Open class_records.txt in write mode */
    /* The "w" mode creates the file if it does not exist */
    /* It replaces previous contents if the file already exists */
    FILE *file = fopen("class_records.txt", "w");

    /* Check whether the file opened successfully */
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    /* Display a message asking for student details */
    printf("--- Enter Details of Three Students ---\n");

    /* Repeat the input process for three students */
    for (int i = 0; i < n; i++) {

        /* Display the current student number */
        printf("\nStudent %d\n", i + 1);

        /* Accept the student's roll number */
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        /* Accept the student's name */
        printf("Enter Name: ");
        scanf("%49s", name);

        /* Accept the student's marks */
        printf("Enter Marks: ");
        scanf("%f", &marks);

        /* Write the student's details into the file */
        /* fprintf() stores formatted information in the file */
        fprintf(file,
                "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    /* Close the file after writing all three records */
    fclose(file);

    /* Display a success message */
    printf("\nAll records successfully written!\n");

    /* Open the same file in read mode */
    /* The "r" mode allows the program to read stored data */
    file = fopen("class_records.txt", "r");

    /* Check whether the file opened successfully */
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    /* Display a heading before showing student records */
    printf("\n--- Student Records ---\n");

    /* Read the file one line at a time */
    /* fgets() returns NULL when the end of the file is reached */
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        /* Display the current line read from the file */
        printf("%s", buffer);
    }

    /* Close the file after reading all records */
    fclose(file);

    /* Return 0 to indicate successful program execution */
    return 0;
}
