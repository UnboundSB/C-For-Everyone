#include <stdio.h>

int main() {
    int unused_var = 10; // Warning: variable defined but not used
    int num;             // Warning: variable used without being initialized

    printf("This line is missing a semicolon");

    printf("\nValue of uninitialized num: %d\n", num);
    
    return 0;
}
