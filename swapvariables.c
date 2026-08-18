#include <stdio.h>
int main() {
    int a =5;
    int b =7;
    int x;
    x = a;
    a = b;
    b = x;
    printf("a = %d, b = %d\n", a, b);
    return 0;
}