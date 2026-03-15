#include <stdio.h>
int main() {
    int num = 0;
    printf("Start\n");

    if(num > 0) {
        goto positive;
    }

    printf("Yeh print nahi hoga\n");
    goto end;

positive:
    printf("Number positive hai\n");

end:
    printf("End\n");
    return 0;
}