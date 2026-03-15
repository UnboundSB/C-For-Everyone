/*#include <stdio.h>
int main() {
    int percentage = 76;

    if(percentage >= 90) {
        printf("Grade: A+\n");
    } else if(percentage >= 80) {
        printf("Grade: A\n");
    } else if(percentage >= 70) {
        printf("Grade: B\n");
    } else if(percentage >= 60) {
        printf("Grade: C\n");
    } else if(percentage >= 50) {
        printf("Grade: D\n");
    } else {
        printf("Grade: F\n");
    }

    printf("Grade calculation done\n");
    return 0;
}*/
#include <stdio.h>
int main() {
    int num = 15;

    printf("Alag alag if:\n");
    if(num > 10) { printf("10 se bada\n"); }
    if(num > 5)  { printf("5 se bada\n"); }
    if(num < 20) { printf("20 se chota\n"); }

    printf("\nElse-if ladder:\n");
    if(num > 10)      { printf("10 se bada\n"); }
    else if(num > 5)  { printf("5 se bada\n"); }
    else if(num < 20) { printf("20 se chota\n"); }

    return 0;
}