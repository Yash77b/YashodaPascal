#include <stdio.h>
#include "screen.h"

void clearScreen(void) {
    printf("\x1b[2J\x1b[H");  
}

void gotoXY(int x, int y) {
    printf("\x1b[%d;%dH", y, x);
}

void setFGcolor(int color) {
    printf("\x1b[%dm", color);
}
