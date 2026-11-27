#include <stdio.h>
/*
 snipet C: Infinite Loop Debugging
 Changes Made:
 1. Changed 'count++' to 'count--' inside the while loop so count decreases toward 0
 2. Removed extra closing curly brace '}' so printf("Done!\n") and return 0 stay inside main()
 */

int main() {
    int count = 5;
    printf("Starting countdown:\n");
    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }
    printf("Done!\n");
    return 0;
}
