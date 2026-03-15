#include <stdio.h>
int main() {
    int a = 5, b = 10, c = 15;
    
    int result1 = a + b * c;
    printf("Without parentheses: %d\n", result1);  // 155 (not 225!)
    
    int result2 = (a + b) * c;
    printf("With parentheses: %d\n", result2);     // 225
    
    // Complex expression
    int x = 5;
    int y = ++x * 2 + x--;
    printf("y = %d, x = %d\n", y, x);  // Confusing! Avoid this
    
    return 0;
}