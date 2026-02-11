#include <stdio.h>

int main() {
    int N, i, j;
    scanf("%d", &N);

    for (i = 0; i < N; i++) {          // rows
        for (j = 0; j < N; j++) {      // columns
            // border condition
            if (i == 0 || i == N - 1 || j == 0 || j == N - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
