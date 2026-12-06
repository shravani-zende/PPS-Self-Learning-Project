
/*
  Assignment 2: File Handling - Single Student Record

  Changes Made:
  1. Added comments at the beginning to explain the modifications.
  2. Added a check to verify whether the file opens successfully.
  3. Used fprintf() to write student details into student.txt.
  4. Used fgets() to read and display the file contents.
  5. Added fclose() to close the file after reading and writing.
  6. Added a size limit to student name input for safer input handling.
*/

#include <stdio.h>

int main() {
    int rollNo;
    char name[50];
    char buffer[100];

    FILE *file = fopen("student.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%49s", name);

    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);

    fclose(file);

    printf("\nData successfully written to student.txt!\n");

    file = fopen("student.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Reading Student Record ---\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}
