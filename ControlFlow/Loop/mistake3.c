#include <stdio.h>
int main() {
    int x = 0;

start:
    x++;
    printf("x = %d\n", x);
    if(x < 3) { goto start; }

    printf("Pehla section khatam\n");
    if(x == 3) { goto another; }

    printf("Yeh print nahi hoga\n");

another:
    printf("Doosra section\n");
    if(x == 3) { x++; goto start; }

    printf("End\n");
    return 0;
}