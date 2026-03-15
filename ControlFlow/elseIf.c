#include <stdio.h>
int main() {
    int marks = 55;

    if(marks >= 60) {
        printf("You passed!\n");
        printf("Congratulations!\n");
    } else {
        printf("You failed!\n");
        printf("Better luck next time!\n");
    }

    printf("Result complete\n");
    return 0;
}