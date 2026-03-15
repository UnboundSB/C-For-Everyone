/*#include <stdio.h>
int main() {
    int i;
    printf("Countdown:\n");

    for(i = 10; i >= 1; i--) {
        printf("%d ", i);
    }

    printf("\nBlast off!\n");
    return 0;
}*/
#include <stdio.h>
int main() {
    int n = 10, i, sum = 0;

    for(i = 1; i <= n; i++) {
        sum = sum + i;
    }

    printf("1 se %d ka sum: %d\n", n, sum);
    return 0;
}