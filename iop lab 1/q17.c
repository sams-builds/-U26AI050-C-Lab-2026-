#include <stdio.h>

int main() {
    int a, b, c;
    
    printf("Enter three numbers separated by spaces: ");
    scanf("%d %d %d", &a, &b, &c);
    
    // Check if 'a' is greater than or equal to 'b'
    if (a >= b) {
        // If 'a' beat 'b', now compare 'a' with 'c'
        if (a >= c) {
            printf("a is MAX\n");
        } else {
            printf("c is MAX\n");
        }
    } 
    // If 'a' lost to 'b', then 'b' is bigger than 'a'
    else {
        // Now compare 'b' with 'c'
        if (b >= c) {
            printf("b is MAX\n");
        } else {
            printf("c is MAX\n");
        }
    }
    
    return 0;
}





