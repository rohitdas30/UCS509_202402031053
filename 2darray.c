#include <stdio.h>

#define ROWS 2
#define COLS 3

void transpose(int src[ROWS][COLS], int dst[COLS][ROWS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            dst[j][i] = src[i][j];
        }
    }
}

int main(void) {
    int a[ROWS][COLS] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    int t[COLS][ROWS];

    transpose(a, t);

    for (int i = 0; i < COLS; i++) {
        for (int j = 0; j < ROWS; j++) {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }
    return 0;
}