
#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
int swap = a;
    a = b ;
    b = swap;
   

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
