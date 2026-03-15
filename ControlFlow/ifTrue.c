#include <stdio.h>
int main() {
    if(1)   { printf("1 is true\n"); }
    if(5)   { printf("5 is also true\n"); }
    if(-10) { printf("-10 is also true\n"); }
    if(0)   { printf("This will NEVER print\n"); }
    printf("Done\n");
    return 0;
}