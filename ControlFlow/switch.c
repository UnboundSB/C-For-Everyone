/*#include <stdio.h>
int main() {
    int day = 4;
    printf("Day %d is: ", day);

    switch(day) {
        case 1: 
        printf("Monday\n");    
        break;
        case 2: 
        printf("Tuesday\n");   break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n");  break;
        case 5: printf("Friday\n");    break;
        case 6: printf("Saturday\n");  break;
        case 7: printf("Sunday\n");    break;
        default: printf("Invalid day\n");
    }

    return 0;
}*/
/*
#include <stdio.h>
int main() {
    int choice = 2;
    printf("Features unlocked:\n");

    switch(choice) {
        case 3: printf("- Advanced features\n");
        case 2: printf("- Standard features\n");
        case 1: printf("- Basic features\n"); break;
        default: printf("Invalid\n");
    }

    return 0;
}*/
/*
#include <stdio.h>
int main() {
    char op = '+';
    int a = 10, b = 5, result;

    switch(op) {
        case '+': result = a + b; printf("%d + %d = %d\n", a, b, result); break;
        case '-': result = a - b; printf("%d - %d = %d\n", a, b, result); break;
        case '*': result = a * b; printf("%d * %d = %d\n", a, b, result); break;
        case '/':
            if(b != 0) {
                result = a / b;
                printf("%d / %d = %d\n", a, b, result);
            } else {
                printf("Zero se divide nahi kar sakte!\n");
            }
            break;
        default: printf("Galat operator\n");
    }

    return 0;
}*/
#include <stdio.h>
int main() {
    char ch = 'G';

    switch(ch) {
        case 'A': case 'E': case 'I': case 'O': case 'U':
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c ek vowel hai\n", ch);
            break;
        default:
            printf("%c ek consonant hai\n", ch);
    }

    return 0;
}