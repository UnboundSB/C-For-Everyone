/*#include <stdio.h>
int main() {
    int i;
    printf("7 ko dhundh rahe hain:\n");

    for(i = 1; i <= 10; i++) {
        printf("Check kar raha hun %d...\n", i);

        if(i == 7) {
            printf("7 mil gaya! Ruk jao.\n");
            break;
        }
    }

    printf("Loop khatam. i ki value: %d\n", i);
    return 0;
}
#include <stdio.h>
int main() {
    int num, chances = 0;

    while(1) {   // hamesha chalne wala loop
        printf("Ek positive number daalo: ");
        scanf("%d", &num);
        chances++;

        if(num > 0) {
            printf("Sahi! Tumne dala: %d\n", num);
            break;
        }

        printf("Galat! Positive number chahiye.\n");

        if(chances >= 3) {
            printf("3 baar galat. Band ho raha hai.\n");
            break;
        }
    }

    printf("Program khatam\n");
    return 0;
}*/
#include <stdio.h>
int main() {
    int i, j;

    for(i = 1; i <= 3; i++) {
        printf("\nOuter loop: i = %d\n", i);

        for(j = 1; j <= 5; j++) {
            if(j == 3) {
                printf("  j = 3 pe andar wala loop ruka\n");
                break;
            }
            printf("  j = %d\n", j);
        }

        printf("Wapas outer loop mein\n");
    }

    printf("\nDono loops khatam\n");
    return 0;
}