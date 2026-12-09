#include <stdio.h>
int main() {
    int n, i;
    int data[100];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &data[i]);
    }

    for (i = 0; i < n; i++) {
        printf("%d", data[i] * (i + 1));
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}