#include <stdio.h>
int main() {
    int i, j;
    printf("2 se 5 tak ka table:\n\n");

    for(i = 2; i <= 5; i++) {
        for(j = 1; j <= 10; j++) {
            printf("%d x %d = %d\t", i, j, i*j);
        }
        printf("\n");
    }

    return 0;
}