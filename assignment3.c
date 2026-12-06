
/*
  Assignment 3: File Handling - Multiple Student Records

  Changes Made:
  1. Added comments at the beginning to explain the modifications.
  2. Increased the program to accept records of three students.
  3. Used a for loop to accept student details repeatedly.
  4. Added Roll Number, Name and Marks for each student.
  5. Used fprintf() to store all three records in class_records.txt.
  6. Used fgets() to read and display all stored records.
  7. Added file-opening error checks and fclose() statements.
  8. Added a size limit to student name input for safer input handling.
*/

#include <stdio.h>

int main() {
    int n = 3;
    int rollNo;
    char name[50];
    float marks;
    char buffer[150];

    FILE *file = fopen("class_records.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details of Three Students ---\n");

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    fclose(file);

    printf("\nAll records successfully written!\n");

    file = fopen("class_records.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Student Records ---\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}
