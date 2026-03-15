#include <stdio.h>
int main() {
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Option A\n");
        printf("2. Option B\n");
        printf("3. Option C\n");
        printf("4. Bahar jao\n");
        printf("Apna choice daalo: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: printf("Option A choose kiya\n"); break;
            case 2: printf("Option B choose kiya\n"); break;
            case 3: printf("Option C choose kiya\n"); break;
            case 4: printf("Ja rahe hain...\n");      break;
            default: printf("Galat choice! Dobara try karo\n");
        }

    } while(choice != 4);

    printf("Program khatam\n");
    return 0;
}