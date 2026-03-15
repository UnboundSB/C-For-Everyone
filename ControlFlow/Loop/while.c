#include <stdio.h>
int main() {
    int num, sum = 0, count = 0;

    printf("Positive numbers daalo (-1 dalo rokne ke liye):\n");
    scanf("%d", &num);

    while(num != -1) {
        sum += num;
        count++;
        printf("Abhi tak ka sum: %d\n", sum);
        scanf("%d", &num);
    }

    if(count > 0) {
        printf("\nTotal sum: %d\n", sum);
        printf("Average: %.2f\n", (float)sum / count);
    } else {
        printf("Koi number nahi diya\n");
    }

    return 0;
}