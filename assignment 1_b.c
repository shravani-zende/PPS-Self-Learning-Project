#include <stdio.h>
/*
 snipet B :logical error debugging 
 Changes Made:
 1. Replaced '=' (assignment operator) with '>=' (comparison operator) in the if condition
 2. Prevents overwriting marks = 35 with 40 so pass/fail logic works properly
 */


int main() {
    int marks = 35;
    printf("Checking student result...\n");
    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }
    return 0;
}
