#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "pascal.h"
#include "screen.h"

int main(void) {
    int row;
    printf("Pascal Triangle, enter the number of rows: ");
    scanf("%d", &row);

    clearScreen();

    for (int i = 0; i < row; i++) {
        gotoXY(40 + (row - i) * 2, 10 + i);
        setFGcolor(31 + i % 7); 

        for (int j = 0; j <= i; j++) {
            printf("%4ld", n_choose_k(i, j));
        }

        printf("\n");
    }

    return 0;
}
