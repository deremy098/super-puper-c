#include <stdio.h>

int main() {
    float a = 15.1, b = 5.3;
    int n = (int)(a / b);
    float rem = a - n * b;
    printf("%.2f\n", rem);
    return 0;
}