#include <stdio.h>
int main() {
    int age = 13;
    int hasLicense = 1;

    if(age >= 18) {
        if(hasLicense == 1) {
            printf("You can drive\n");
        } else {
            printf("You need a license first\n");
        }
    } else {
        printf("You are too young to drive\n");
    }

    return 0;
}