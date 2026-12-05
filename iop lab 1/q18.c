#include <stdio.h>

int main() {
    int a, b, c, max;
    
    printf("Enter three numbers separated by spaces: ");
    scanf("%d %d %d", &a, &b, &c);
    
    // The conditional operator acts as a compact if-else shorthand
    // Logic: (Condition) ? (Value if True) : (Value if False)
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    
    printf("The maximum number is: %d\n", max);
    
    return 0;
}