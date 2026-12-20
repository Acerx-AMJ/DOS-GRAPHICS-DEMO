#include <stdio.h>
#include <graph.h>
#include <stdlib.h>
#include <time.h>

// Based off _TEXTC40 macro
#define HEIGHT 25
#define WIDTH 40

int main(int argc, char *argv[]) {
    short size = HEIGHT * WIDTH, i;
    _setvideomode(_TEXTC40);
    srand(time(0));

    for (i = 0; i < size; i++) {
	_settextcolor(rand() % 16);
	_settextposition(i / WIDTH, i % WIDTH);
	_setbkcolor(rand() % 8);
	_outtext("X");
    }

    getch();
    _setvideomode(_DEFAULTMODE);
    return 0;
}