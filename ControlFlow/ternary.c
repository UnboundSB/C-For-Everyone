#include <stdio.h>
int main() {
    int a = 10, b = 20;
    int max = (a > b) ? a : b;
    printf("Bada number: %d\n", max);

    int age = 17;
    printf("Tum ho: %s\n", (age >= 18) ? "Adult" : "Minor");
    return 0;
}