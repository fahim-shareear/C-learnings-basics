#include <stdio.h>

#define LIGHT "\x1b[48;5;180m"   // light square
#define DARK  "\x1b[48;5;94m"    // dark square
#define WHITE "\x1b[97m"         // white pieces
#define BLACK "\x1b[30m"         // black pieces
#define RESET "\x1b[0m"

int main() {
    const char *back[] = {"♜", "♞", "♝", "♛", "♚", "♝", "♞", "♜"};

    printf("    a  b  c  d  e  f  g  h\n");

    for (int r = 0; r < 8; r++) {
        printf(" %d ", 8 - r);

        for (int c = 0; c < 8; c++) {
            const char *square = (r + c) % 2 == 0 ? LIGHT : DARK;
            const char *color = r < 2 ? BLACK : WHITE;
            const char *piece = " ";

            if (r == 0 || r == 7) piece = back[c];   // main pieces
            if (r == 1 || r == 6) piece = "♟";       // pawns

            printf("%s%s %s " RESET, square, color, piece);
        }

        printf(" %d\n", 8 - r);
    }

    printf("    a  b  c  d  e  f  g  h\n");

    return 0;
}