#include <stdio.h>

int main() {
    int i, j, n = 4;

    // 1. Right Triangle Star Pattern
    printf("Right Triangle Star Pattern:\n");
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    // 2. Inverted Star Pattern
    printf("Inverted Star Pattern:\n");
    for(i = n; i >= 1; i--) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    // 3. Number Pattern
    printf("Number Pattern:\n");
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    printf("\n");

    // 4. Pyramid Star Pattern
    printf("Pyramid Star Pattern:\n");
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
