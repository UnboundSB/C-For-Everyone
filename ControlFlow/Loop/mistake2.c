#include <stdio.h>
int main() {
    int i;

    printf("GALAT version:\n");
    for(i = 1; i <= 5; i++);   // <-- yahan semicolon kyun?!
    {
        printf("Yeh sirf ek baar print hoga! i = %d\n", i);
    }

    printf("\nSAHI version:\n");
    for(i = 1; i <= 5; i++) 
        printf("Yeh 5 baar print hoga! i = %d\n", i);
    

    return 0;
}