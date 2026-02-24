#include <stdio.h>

int main() {
    int n;
    printf("Сколько раз вывести? ");
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        printf("zdravstvuite mir!\n");
    }
    return 0;
}