#include <stdio.h>
int main() {
    int i;
    printf("Odd numbers 1 se 10:\n");

    for(i = 1; i <= 10; i++) {
        if(i % 2 == 0) {
            continue;   // even hai → skip karo
        }
        printf("%d ", i);
    }

    printf("\nKhatam\n");
    return 0;
}