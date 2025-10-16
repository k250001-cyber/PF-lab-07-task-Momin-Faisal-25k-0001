#include <stdio.h>
#define N 10
#define MAX_VAL 10000

int main() {
    int a[N];
    int s[MAX_VAL] = {0};

    printf("Enter 10 integers:\n");

    for (int i = 0; i < N; i++) {
        scanf("%d", &a[i]);

        int v = a[i];

        if (v >= 0 && v < MAX_VAL) {
            if (s[v] == 1) {
                a[i] = -1;
            } else {
                s[v] = 1;
            }
        }
    }

    printf("Output:\n");
    for (int i = 0; i < N; i++) {
        printf("%d", a[i]);
        if (i < N - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}

