#include <iostream> 
#include <conio.h> 
#include <stdio.h> 
#include <windows.h> 
using namespace std;

//////////////////draw
void hero(char x[][1400], int r_hero, int c_hero, int h, int hh)
{
    x[r_hero - 2][h++] = 'H';
    x[r_hero - 2][h += 2] = 220;

    for (int i = 0; i < hh; i++)
    {
        x[r_hero - 2][h++] = 220;
    }

    x[r_hero][c_hero] = '.';
    x[r_hero][c_hero + 3] = '.';

    x[r_hero + 1][c_hero] = '|';
    x[r_hero + 1][c_hero + 1] = 92;
    x[r_hero + 1][c_hero + 2] = '_';
    x[r_hero + 1][c_hero + 3] = '|';
    x[r_hero + 1][c_hero + 4] = 92;

    x[r_hero + 2][c_hero] = '|';
    x[r_hero + 2][c_hero + 2] = 'a';
    x[r_hero + 2][c_hero + 3] = '_';
    x[r_hero + 2][c_hero + 4] = 'a';
    x[r_hero + 2][c_hero + 5] = 92;

    x[r_hero + 3][c_hero] = '|';
    x[r_hero + 3][c_hero + 2] = '|';
    x[r_hero + 3][c_hero + 4] = '"';
    x[r_hero + 3][c_hero + 5] = ']';

    x[r_hero + 4][c_hero - 4] = '_';
    x[r_hero + 4][c_hero - 3] = '_';
    x[r_hero + 4][c_hero - 2] = '_';
    x[r_hero + 4][c_hero - 1] = '_';
    x[r_hero + 4][c_hero] = '|';
    x[r_hero + 4][c_hero + 2] = '`';
    x[r_hero + 4][c_hero + 3] = '-';
    x[r_hero + 4][c_hero + 4] = 92;
    x[r_hero + 4][c_hero + 5] = '_';
    x[r_hero + 4][c_hero + 6] = '_';
    x[r_hero + 4][c_hero + 7] = '_';

    x[r_hero + 5][c_hero - 5] = '/';
    x[r_hero + 5][c_hero - 4] = '.';
    x[r_hero + 5][c_hero - 3] = '-';
    x[r_hero + 5][c_hero - 2] = '-';
    x[r_hero + 5][c_hero - 1] = '-';
    x[r_hero + 5][c_hero] = '-';
    x[r_hero + 5][c_hero + 1] = '.';
    x[r_hero + 5][c_hero + 2] = '_';
    x[r_hero + 5][c_hero + 3] = '_';
    x[r_hero + 5][c_hero + 4] = '_';
    x[r_hero + 5][c_hero + 5] = '.';
    x[r_hero + 5][c_hero + 6] = '-';
    x[r_hero + 5][c_hero + 7] = '`';
    x[r_hero + 5][c_hero + 8] = 92;

    x[r_hero + 6][c_hero - 5] = '/';
    x[r_hero + 6][c_hero + 4] = '_';
    x[r_hero + 6][c_hero + 9] = 92;

    x[r_hero + 7][c_hero - 6] = '/';
    x[r_hero + 7][c_hero - 2] = '.';
    x[r_hero + 7][c_hero - 1] = '-';
    x[r_hero + 7][c_hero] = '.';
    x[r_hero + 7][c_hero + 2] = '(';
    x[r_hero + 7][c_hero + 3] = '~';
    x[r_hero + 7][c_hero + 4] = 'v';
    x[r_hero + 7][c_hero + 5] = '~';
    x[r_hero + 7][c_hero + 6] = ')';
    x[r_hero + 7][c_hero + 8] = '/';
    x[r_hero + 7][c_hero + 9] = '|';

    x[r_hero + 8][c_hero - 6] = '|';
    x[r_hero + 8][c_hero - 3] = '/';
    x[r_hero + 8][c_hero - 2] = 92;
    x[r_hero + 8][c_hero - 1] = ':';
    x[r_hero + 8][c_hero + 2] = '.';
    x[r_hero + 8][c_hero + 3] = '-';
    x[r_hero + 8][c_hero + 4] = '-';
    x[r_hero + 8][c_hero + 7] = '/';
    x[r_hero + 8][c_hero + 8] = '_';
    x[r_hero + 8][c_hero + 9] = 92;
    x[r_hero + 8][c_hero + 10] = '_';
    x[r_hero + 8][c_hero + 11] = '_';
    x[r_hero + 8][c_hero + 12] = 169;
    x[r_hero + 8][c_hero + 13] = 170;
    x[r_hero + 8][c_hero + 14] = 191;

    x[r_hero + 9][c_hero - 6] = '|';
    x[r_hero + 9][c_hero - 5] = '-';
    x[r_hero + 9][c_hero - 4] = '/';
    x[r_hero + 9][c_hero - 1] = 92;
    x[r_hero + 9][c_hero] = '_';
    x[r_hero + 9][c_hero + 1] = '/';
    x[r_hero + 9][c_hero + 2] = '_';
    x[r_hero + 9][c_hero + 3] = '_';
    x[r_hero + 9][c_hero + 4] = '_';
    x[r_hero + 9][c_hero + 5] = '_';
    x[r_hero + 9][c_hero + 6] = '/';
    x[r_hero + 9][c_hero + 7] = 92;
    x[r_hero + 9][c_hero + 8] = '/';
    x[r_hero + 9][c_hero + 9] = '~';
    x[r_hero + 9][c_hero + 10] = '~';
    x[r_hero + 9][c_hero + 11] = '|';
    x[r_hero + 9][c_hero + 12] = 169;
    x[r_hero + 9][c_hero + 13] = 170;
    x[r_hero + 9][c_hero + 14] = 217;

    x[r_hero + 10][c_hero - 6] = 92;
    x[r_hero + 10][c_hero - 4] = '|';
    x[r_hero + 10][c_hero - 1] = '[';
    x[r_hero + 10][c_hero] = ']';
    x[r_hero + 10][c_hero + 1] = '_';
    x[r_hero + 10][c_hero + 2] = '|';
    x[r_hero + 10][c_hero + 3] = '_';
    x[r_hero + 10][c_hero + 4] = '|';
    x[r_hero + 10][c_hero + 5] = '_';
    x[r_hero + 10][c_hero + 6] = ']';

    x[r_hero + 11][c_hero - 5] = '|';
    x[r_hero + 11][c_hero - 3] = 92;
    x[r_hero + 11][c_hero - 1] = '|';
    x[r_hero + 11][c_hero] = '_';
    x[r_hero + 11][c_hero + 1] = '_';
    x[r_hero + 11][c_hero + 2] = '_';
    x[r_hero + 11][c_hero + 6] = '_';
    x[r_hero + 11][c_hero + 7] = 92;

    x[r_hero + 12][c_hero - 5] = '`';
    x[r_hero + 12][c_hero - 4] = '-';
    x[r_hero + 12][c_hero - 3] = '`';
    x[r_hero + 12][c_hero - 1] = '/';
    x[r_hero + 12][c_hero + 3] = '`';
    x[r_hero + 12][c_hero + 4] = '.';
    x[r_hero + 12][c_hero + 5] = '`';
    x[r_hero + 12][c_hero + 8] = '|';

    x[r_hero + 13][c_hero - 2] = '/';
    x[r_hero + 13][c_hero + 3] = '/';
    x[r_hero + 13][c_hero + 4] = '|';
    x[r_hero + 13][c_hero + 5] = ':';
    x[r_hero + 13][c_hero + 8] = '|';

    x[r_hero + 14][c_hero - 2] = '|';
    x[r_hero + 14][c_hero + 2] = '/';
    x[r_hero + 14][c_hero + 4] = '|';
    x[r_hero + 14][c_hero + 5] = ':';
    x[r_hero + 14][c_hero + 8] = '/';

    x[r_hero + 15][c_hero - 2] = '/';
    x[r_hero + 15][c_hero + 1] = '/';
    x[r_hero + 15][c_hero + 4] = '|';
    x[r_hero + 15][c_hero + 7] = '/';

    x[r_hero + 16][c_hero - 3] = '|';
    x[r_hero + 16][c_hero] = '/';
    x[r_hero + 16][c_hero + 3] = '/';
    x[r_hero + 16][c_hero + 6] = '|';

    x[r_hero + 17][c_hero - 3] = '|';
    x[r_hero + 17][c_hero] = '/';
    x[r_hero + 17][c_hero + 2] = '|';
    x[r_hero + 17][c_hero + 5] = '/';

    x[r_hero + 18][c_hero - 3] = '|';
    x[r_hero + 18][c_hero] = '|';
    x[r_hero + 18][c_hero + 2] = '|';
    x[r_hero + 18][c_hero + 4] = '/';

    x[r_hero + 19][c_hero - 3] = '|';
    x[r_hero + 19][c_hero - 1] = '/';
    x[r_hero + 19][c_hero + 2] = '|';
    x[r_hero + 19][c_hero + 4] = '|';
    x[r_hero + 19][c_hero + 5] = '_';
    x[r_hero + 19][c_hero + 6] = '_';

    x[r_hero + 20][c_hero - 3] = '/';
    x[r_hero + 20][c_hero - 1] = '|';
    x[r_hero + 20][c_hero + 2] = '|';
    x[r_hero + 20][c_hero + 3] = '_';
    x[r_hero + 20][c_hero + 4] = '_';
    x[r_hero + 20][c_hero + 5] = '_';
    x[r_hero + 20][c_hero + 6] = '_';
    x[r_hero + 20][c_hero + 7] = ')';

    x[r_hero + 21][c_hero - 3] = '|';
    x[r_hero + 21][c_hero - 2] = '_';
    x[r_hero + 21][c_hero - 1] = '/';


    //Gun

    x[r_hero + 4][c_hero + 13] = '_';
    x[r_hero + 4][c_hero + 14] = '=';
    x[r_hero + 4][c_hero + 15] = '_';
    x[r_hero + 4][c_hero + 16] = '_';
    x[r_hero + 4][c_hero + 17] = '_';
    x[r_hero + 4][c_hero + 18] = '_';
    x[r_hero + 4][c_hero + 19] = '_';
    x[r_hero + 4][c_hero + 20] = '_';
    x[r_hero + 4][c_hero + 21] = '_';
    x[r_hero + 4][c_hero + 22] = '_';
    x[r_hero + 4][c_hero + 23] = '_';
    x[r_hero + 4][c_hero + 24] = '_';
    x[r_hero + 4][c_hero + 25] = '_';
    x[r_hero + 4][c_hero + 26] = '_';
    x[r_hero + 4][c_hero + 27] = '-';

    x[r_hero + 5][c_hero + 12] = '/';
    x[r_hero + 5][c_hero + 13] = '/';
    x[r_hero + 5][c_hero + 14] = '/';
    x[r_hero + 5][c_hero + 15] = ' ';
    x[r_hero + 5][c_hero + 16] = '(';
    x[r_hero + 5][c_hero + 17] = '_';
    x[r_hero + 5][c_hero + 18] = ')';
    x[r_hero + 5][c_hero + 19] = 'R';
    x[r_hero + 5][c_hero + 20] = 'K';
    x[r_hero + 5][c_hero + 21] = 'B';
    x[r_hero + 5][c_hero + 22] = 'A';
    x[r_hero + 5][c_hero + 23] = '_';
    x[r_hero + 5][c_hero + 24] = '_';
    x[r_hero + 5][c_hero + 25] = '_';
    x[r_hero + 5][c_hero + 26] = ' ';
    x[r_hero + 5][c_hero + 27] = '|';

    x[r_hero + 6][c_hero + 11] = '_';
    x[r_hero + 6][c_hero + 12] = '|';
    x[r_hero + 6][c_hero + 13] = '_';
    x[r_hero + 6][c_hero + 14] = '/';
    x[r_hero + 6][c_hero + 15] = '/';
    x[r_hero + 6][c_hero + 16] = '/';
    x[r_hero + 6][c_hero + 17] = '_';
    x[r_hero + 6][c_hero + 18] = '(';
    x[r_hero + 6][c_hero + 19] = '_';
    x[r_hero + 6][c_hero + 20] = '_';
    x[r_hero + 6][c_hero + 21] = '_';
    x[r_hero + 6][c_hero + 22] = '_';
    x[r_hero + 6][c_hero + 23] = '_';
    x[r_hero + 6][c_hero + 24] = '_';
    x[r_hero + 6][c_hero + 25] = '_';
    x[r_hero + 6][c_hero + 26] = '|';

    x[r_hero + 7][c_hero + 14] = ')';
    x[r_hero + 7][c_hero + 15] = '/';
    x[r_hero + 7][c_hero + 16] = 'o';
    x[r_hero + 7][c_hero + 17] = '/';
    x[r_hero + 7][c_hero + 18] = ')';
    x[r_hero + 7][c_hero + 19] = '/';
    x[r_hero + 7][c_hero + 20] = ')';
    x[r_hero + 7][c_hero + 21] = '/';

    x[r_hero + 8][c_hero + 13] = '(';
    x[r_hero + 8][c_hero + 14] = '/';
    x[r_hero + 8][c_hero + 15] = ' ';
    x[r_hero + 8][c_hero + 16] = '/';
    x[r_hero + 8][c_hero + 17] = ')';
    x[r_hero + 8][c_hero + 18] = 92;
    x[r_hero + 8][c_hero + 19] = '_';
    x[r_hero + 8][c_hero + 20] = ')';

    x[r_hero + 9][c_hero + 12] = '(';
    x[r_hero + 9][c_hero + 13] = '/';
    x[r_hero + 9][c_hero + 14] = ' ';
    x[r_hero + 9][c_hero + 15] = '/';
    x[r_hero + 9][c_hero + 16] = ')';

    x[r_hero + 10][c_hero + 11] = '(';
    x[r_hero + 10][c_hero + 12] = '/';
    x[r_hero + 10][c_hero + 13] = 'o';
    x[r_hero + 10][c_hero + 14] = '/';
    x[r_hero + 10][c_hero + 15] = ')';
}
void hero2(char x[][1400], int r_hero, int c_hero, int h, int hh)
{
    x[r_hero - 2][h++] = 'H';
    x[r_hero - 2][h += 2] = 220;
    for (int i = 0; i < hh; i++)
    {
        x[r_hero - 2][h++] = 220;
    }

    x[r_hero][c_hero] = '.';
    x[r_hero][c_hero + 3] = '.';

    x[r_hero + 1][c_hero] = '|';
    x[r_hero + 1][c_hero + 1] = 92;
    x[r_hero + 1][c_hero + 2] = '_';
    x[r_hero + 1][c_hero + 3] = '|';
    x[r_hero + 1][c_hero + 4] = 92;

    x[r_hero + 2][c_hero] = '|';
    x[r_hero + 2][c_hero + 2] = 'a';
    x[r_hero + 2][c_hero + 3] = '_';
    x[r_hero + 2][c_hero + 4] = 'a';
    x[r_hero + 2][c_hero + 5] = 92;

    x[r_hero + 3][c_hero] = '|';
    x[r_hero + 3][c_hero + 2] = '|';
    x[r_hero + 3][c_hero + 4] = '"';
    x[r_hero + 3][c_hero + 5] = ']';

    x[r_hero + 4][c_hero - 4] = '_';
    x[r_hero + 4][c_hero - 3] = '_';
    x[r_hero + 4][c_hero - 2] = '_';
    x[r_hero + 4][c_hero - 1] = '_';
    x[r_hero + 4][c_hero] = '|';
    x[r_hero + 4][c_hero + 2] = '`';
    x[r_hero + 4][c_hero + 3] = '-';
    x[r_hero + 4][c_hero + 4] = 92;
    x[r_hero + 4][c_hero + 5] = '_';
    x[r_hero + 4][c_hero + 6] = '_';
    x[r_hero + 4][c_hero + 7] = '_';

    x[r_hero + 5][c_hero - 5] = '/';
    x[r_hero + 5][c_hero - 4] = '.';
    x[r_hero + 5][c_hero - 3] = '-';
    x[r_hero + 5][c_hero - 2] = '-';
    x[r_hero + 5][c_hero - 1] = '-';
    x[r_hero + 5][c_hero] = '-';
    x[r_hero + 5][c_hero + 1] = '.';
    x[r_hero + 5][c_hero + 2] = '_';
    x[r_hero + 5][c_hero + 3] = '_';
    x[r_hero + 5][c_hero + 4] = '_';
    x[r_hero + 5][c_hero + 5] = '.';
    x[r_hero + 5][c_hero + 6] = '-';
    x[r_hero + 5][c_hero + 7] = '`';
    x[r_hero + 5][c_hero + 8] = 92;

    x[r_hero + 6][c_hero - 5] = '/';
    x[r_hero + 6][c_hero + 4] = '_';
    x[r_hero + 6][c_hero + 9] = 92;

    x[r_hero + 7][c_hero - 6] = '/';
    x[r_hero + 7][c_hero - 2] = '.';
    x[r_hero + 7][c_hero - 1] = '-';
    x[r_hero + 7][c_hero] = '.';
    x[r_hero + 7][c_hero + 2] = '(';
    x[r_hero + 7][c_hero + 3] = '~';
    x[r_hero + 7][c_hero + 4] = 'v';
    x[r_hero + 7][c_hero + 5] = '~';
    x[r_hero + 7][c_hero + 6] = ')';
    x[r_hero + 7][c_hero + 8] = '/';
    x[r_hero + 7][c_hero + 9] = '|';

    x[r_hero + 8][c_hero - 6] = '|';
    x[r_hero + 8][c_hero - 3] = '/';
    x[r_hero + 8][c_hero - 2] = 92;
    x[r_hero + 8][c_hero - 1] = ':';
    x[r_hero + 8][c_hero + 2] = '.';
    x[r_hero + 8][c_hero + 3] = '-';
    x[r_hero + 8][c_hero + 4] = '-';
    x[r_hero + 8][c_hero + 7] = '/';
    x[r_hero + 8][c_hero + 8] = '_';
    x[r_hero + 8][c_hero + 9] = 92;
    x[r_hero + 8][c_hero + 10] = '_';
    x[r_hero + 8][c_hero + 11] = '_';
    x[r_hero + 8][c_hero + 12] = 169;
    x[r_hero + 8][c_hero + 13] = 170;
    x[r_hero + 8][c_hero + 14] = 191;

    x[r_hero + 9][c_hero - 6] = '|';
    x[r_hero + 9][c_hero - 5] = '-';
    x[r_hero + 9][c_hero - 4] = '/';
    x[r_hero + 9][c_hero - 1] = 92;
    x[r_hero + 9][c_hero] = '_';
    x[r_hero + 9][c_hero + 1] = '/';
    x[r_hero + 9][c_hero + 2] = '_';
    x[r_hero + 9][c_hero + 3] = '_';
    x[r_hero + 9][c_hero + 4] = '_';
    x[r_hero + 9][c_hero + 5] = '_';
    x[r_hero + 9][c_hero + 6] = '/';
    x[r_hero + 9][c_hero + 7] = 92;
    x[r_hero + 9][c_hero + 8] = '/';
    x[r_hero + 9][c_hero + 9] = '~';
    x[r_hero + 9][c_hero + 10] = '~';
    x[r_hero + 9][c_hero + 11] = '|';
    x[r_hero + 9][c_hero + 12] = 169;
    x[r_hero + 9][c_hero + 13] = 170;
    x[r_hero + 9][c_hero + 14] = 217;

    x[r_hero + 10][c_hero - 6] = 92;
    x[r_hero + 10][c_hero - 4] = '|';
    x[r_hero + 10][c_hero - 1] = '[';
    x[r_hero + 10][c_hero] = ']';
    x[r_hero + 10][c_hero + 1] = '_';
    x[r_hero + 10][c_hero + 2] = '|';
    x[r_hero + 10][c_hero + 3] = '_';
    x[r_hero + 10][c_hero + 4] = '|';
    x[r_hero + 10][c_hero + 5] = '_';
    x[r_hero + 10][c_hero + 6] = ']';

    x[r_hero + 11][c_hero - 5] = '|';
    x[r_hero + 11][c_hero - 3] = 92;
    x[r_hero + 11][c_hero - 1] = '|';
    x[r_hero + 11][c_hero] = '_';
    x[r_hero + 11][c_hero + 1] = '_';
    x[r_hero + 11][c_hero + 2] = '_';
    x[r_hero + 11][c_hero + 6] = '_';
    x[r_hero + 11][c_hero + 7] = 92;

    x[r_hero + 12][c_hero - 5] = '`';
    x[r_hero + 12][c_hero - 4] = '-';
    x[r_hero + 12][c_hero - 3] = '`';
    x[r_hero + 12][c_hero - 1] = '/';
    x[r_hero + 12][c_hero + 3] = '`';
    x[r_hero + 12][c_hero + 4] = '.';
    x[r_hero + 12][c_hero + 5] = '`';
    x[r_hero + 12][c_hero + 8] = '|';

    x[r_hero + 13][c_hero - 2] = '/';
    x[r_hero + 13][c_hero + 3] = '/';
    x[r_hero + 13][c_hero + 4] = '|';
    x[r_hero + 13][c_hero + 5] = ':';
    x[r_hero + 13][c_hero + 8] = '|';

    x[r_hero + 14][c_hero - 2] = '|';
    x[r_hero + 14][c_hero + 2] = '/';
    x[r_hero + 14][c_hero + 4] = '|';
    x[r_hero + 14][c_hero + 5] = ':';
    x[r_hero + 14][c_hero + 8] = '/';

    x[r_hero + 15][c_hero - 2] = '/';
    x[r_hero + 15][c_hero + 1] = '/';
    x[r_hero + 15][c_hero + 4] = '|';
    x[r_hero + 15][c_hero + 7] = '/';

    x[r_hero + 16][c_hero - 3] = '|';
    x[r_hero + 16][c_hero] = '/';
    x[r_hero + 16][c_hero + 3] = '/';
    x[r_hero + 16][c_hero + 6] = '|';

    x[r_hero + 17][c_hero - 3] = '|';
    x[r_hero + 17][c_hero] = '/';
    x[r_hero + 17][c_hero + 2] = '|';
    x[r_hero + 17][c_hero + 5] = '/';

    x[r_hero + 18][c_hero - 3] = '|';
    x[r_hero + 18][c_hero] = '|';
    x[r_hero + 18][c_hero + 2] = '|';
    x[r_hero + 18][c_hero + 4] = '/';

    x[r_hero + 19][c_hero - 3] = '|';
    x[r_hero + 19][c_hero - 1] = '/';
    x[r_hero + 19][c_hero + 2] = '|';
    x[r_hero + 19][c_hero + 4] = '|';

    x[r_hero + 20][c_hero - 3] = '|';
    x[r_hero + 20][c_hero - 2] = '_';
    x[r_hero + 20][c_hero - 1] = '/';
    x[r_hero + 20][c_hero + 2] = '|';
    x[r_hero + 20][c_hero + 4] = '|';
    x[r_hero + 20][c_hero + 5] = '_';
    x[r_hero + 20][c_hero + 6] = '_';

    x[r_hero + 21][c_hero + 2] = '|';
    x[r_hero + 21][c_hero + 3] = '_';
    x[r_hero + 21][c_hero + 4] = '_';
    x[r_hero + 21][c_hero + 5] = '_';
    x[r_hero + 21][c_hero + 6] = '_';
    x[r_hero + 21][c_hero + 7] = ')';

    //Gun 

    x[r_hero + 4][c_hero + 13] = '_';
    x[r_hero + 4][c_hero + 14] = '=';
    x[r_hero + 4][c_hero + 15] = '_';
    x[r_hero + 4][c_hero + 16] = '_';
    x[r_hero + 4][c_hero + 17] = '_';
    x[r_hero + 4][c_hero + 18] = '_';
    x[r_hero + 4][c_hero + 19] = '_';
    x[r_hero + 4][c_hero + 20] = '_';
    x[r_hero + 4][c_hero + 21] = '_';
    x[r_hero + 4][c_hero + 22] = '_';
    x[r_hero + 4][c_hero + 23] = '_';
    x[r_hero + 4][c_hero + 24] = '_';
    x[r_hero + 4][c_hero + 25] = '_';
    x[r_hero + 4][c_hero + 26] = '_';
    x[r_hero + 4][c_hero + 27] = '-';

    x[r_hero + 5][c_hero + 12] = '/';
    x[r_hero + 5][c_hero + 13] = '/';
    x[r_hero + 5][c_hero + 14] = '/';
    x[r_hero + 5][c_hero + 15] = ' ';
    x[r_hero + 5][c_hero + 16] = '(';
    x[r_hero + 5][c_hero + 17] = '_';
    x[r_hero + 5][c_hero + 18] = ')';
    x[r_hero + 5][c_hero + 19] = 'R';
    x[r_hero + 5][c_hero + 20] = 'K';
    x[r_hero + 5][c_hero + 21] = 'B';
    x[r_hero + 5][c_hero + 22] = 'A';
    x[r_hero + 5][c_hero + 23] = '_';
    x[r_hero + 5][c_hero + 24] = '_';
    x[r_hero + 5][c_hero + 25] = '_';
    x[r_hero + 5][c_hero + 26] = ' ';
    x[r_hero + 5][c_hero + 27] = '|';

    x[r_hero + 6][c_hero + 11] = '_';
    x[r_hero + 6][c_hero + 12] = '|';
    x[r_hero + 6][c_hero + 13] = '_';
    x[r_hero + 6][c_hero + 14] = '/';
    x[r_hero + 6][c_hero + 15] = '/';
    x[r_hero + 6][c_hero + 16] = '/';
    x[r_hero + 6][c_hero + 17] = '_';
    x[r_hero + 6][c_hero + 18] = '(';
    x[r_hero + 6][c_hero + 19] = '_';
    x[r_hero + 6][c_hero + 20] = '_';
    x[r_hero + 6][c_hero + 21] = '_';
    x[r_hero + 6][c_hero + 22] = '_';
    x[r_hero + 6][c_hero + 23] = '_';
    x[r_hero + 6][c_hero + 24] = '_';
    x[r_hero + 6][c_hero + 25] = '_';
    x[r_hero + 6][c_hero + 26] = '|';

    x[r_hero + 7][c_hero + 14] = ')';
    x[r_hero + 7][c_hero + 15] = '/';
    x[r_hero + 7][c_hero + 16] = 'o';
    x[r_hero + 7][c_hero + 17] = '/';
    x[r_hero + 7][c_hero + 18] = ')';
    x[r_hero + 7][c_hero + 19] = '/';
    x[r_hero + 7][c_hero + 20] = ')';
    x[r_hero + 7][c_hero + 21] = '/';

    x[r_hero + 8][c_hero + 13] = '(';
    x[r_hero + 8][c_hero + 14] = '/';
    x[r_hero + 8][c_hero + 15] = ' ';
    x[r_hero + 8][c_hero + 16] = '/';
    x[r_hero + 8][c_hero + 17] = ')';
    x[r_hero + 8][c_hero + 18] = 92;
    x[r_hero + 8][c_hero + 19] = '_';
    x[r_hero + 8][c_hero + 20] = ')';

    x[r_hero + 9][c_hero + 12] = '(';
    x[r_hero + 9][c_hero + 13] = '/';
    x[r_hero + 9][c_hero + 14] = ' ';
    x[r_hero + 9][c_hero + 15] = '/';
    x[r_hero + 9][c_hero + 16] = ')';

    x[r_hero + 10][c_hero + 11] = '(';
    x[r_hero + 10][c_hero + 12] = '/';
    x[r_hero + 10][c_hero + 13] = 'o';
    x[r_hero + 10][c_hero + 14] = '/';
    x[r_hero + 10][c_hero + 15] = ')';
}
void hero_frapped(char x[][1400], int r_hero, int c_hero, int h, int hh)
{
    x[r_hero - 2][h++] = 'H';
    x[r_hero - 2][h += 2] = 220;
    for (int i = 0; i < hh; i++)
    {
        x[r_hero - 2][h++] = 220;
    }

    x[r_hero][c_hero] = '.';
    x[r_hero][c_hero - 3] = '.';

    x[r_hero + 1][c_hero] = '|';
    x[r_hero + 1][c_hero - 1] = '/';
    x[r_hero + 1][c_hero - 2] = '_';
    x[r_hero + 1][c_hero - 3] = '|';
    x[r_hero + 1][c_hero - 4] = '/';

    x[r_hero + 2][c_hero] = '|';
    x[r_hero + 2][c_hero - 2] = 'a';
    x[r_hero + 2][c_hero - 3] = '_';
    x[r_hero + 2][c_hero - 4] = 'a';
    x[r_hero + 2][c_hero - 5] = '/';

    x[r_hero + 3][c_hero] = '|';
    x[r_hero + 3][c_hero - 2] = '|';
    x[r_hero + 3][c_hero - 4] = '"';
    x[r_hero + 3][c_hero - 5] = '[';

    x[r_hero + 4][c_hero + 4] = '_';
    x[r_hero + 4][c_hero + 3] = '_';
    x[r_hero + 4][c_hero + 2] = '_';
    x[r_hero + 4][c_hero + 1] = '_';
    x[r_hero + 4][c_hero] = '|';
    x[r_hero + 4][c_hero - 2] = '`';
    x[r_hero + 4][c_hero - 3] = '-';
    x[r_hero + 4][c_hero - 4] = '/';
    x[r_hero + 4][c_hero - 5] = '_';
    x[r_hero + 4][c_hero - 6] = '_';
    x[r_hero + 4][c_hero - 7] = '_';

    x[r_hero + 5][c_hero + 5] = 92;
    x[r_hero + 5][c_hero + 4] = '.';
    x[r_hero + 5][c_hero + 3] = '-';
    x[r_hero + 5][c_hero + 2] = '-';
    x[r_hero + 5][c_hero + 1] = '-';
    x[r_hero + 5][c_hero] = '-';
    x[r_hero + 5][c_hero - 1] = '.';
    x[r_hero + 5][c_hero - 2] = '_';
    x[r_hero + 5][c_hero - 3] = '_';
    x[r_hero + 5][c_hero - 4] = '_';
    x[r_hero + 5][c_hero - 5] = '.';
    x[r_hero + 5][c_hero - 6] = '-';
    x[r_hero + 5][c_hero - 7] = '`';
    x[r_hero + 5][c_hero - 8] = '/';

    x[r_hero + 6][c_hero + 5] = 92;
    x[r_hero + 6][c_hero - 4] = '_';
    x[r_hero + 6][c_hero - 9] = '/';

    x[r_hero + 7][c_hero + 6] = 92;
    x[r_hero + 7][c_hero + 2] = '.';
    x[r_hero + 7][c_hero + 1] = '-';
    x[r_hero + 7][c_hero] = '.';
    x[r_hero + 7][c_hero - 2] = ')';
    x[r_hero + 7][c_hero - 3] = '~';
    x[r_hero + 7][c_hero - 4] = 'v';
    x[r_hero + 7][c_hero - 5] = '~';
    x[r_hero + 7][c_hero - 6] = '(';
    x[r_hero + 7][c_hero - 8] = 92;
    x[r_hero + 7][c_hero - 9] = '|';

    x[r_hero + 8][c_hero + 6] = '|';
    x[r_hero + 8][c_hero + 3] = 92;
    x[r_hero + 8][c_hero + 2] = '/';
    x[r_hero + 8][c_hero + 1] = ':';
    x[r_hero + 8][c_hero - 2] = '.';
    x[r_hero + 8][c_hero - 3] = '-';
    x[r_hero + 8][c_hero - 4] = '-';
    x[r_hero + 8][c_hero - 7] = 92;
    x[r_hero + 8][c_hero - 8] = '_';
    x[r_hero + 8][c_hero - 9] = '/';
    x[r_hero + 8][c_hero - 10] = '_';
    x[r_hero + 8][c_hero - 11] = '_';
    x[r_hero + 8][c_hero - 12] = 169;
    x[r_hero + 8][c_hero - 13] = 170;
    x[r_hero + 8][c_hero - 14] = 218;

    x[r_hero + 9][c_hero + 6] = '|';
    x[r_hero + 9][c_hero + 5] = '-';
    x[r_hero + 9][c_hero + 4] = 92;
    x[r_hero + 9][c_hero + 1] = '/';
    x[r_hero + 9][c_hero] = '_';
    x[r_hero + 9][c_hero - 1] = 92;
    x[r_hero + 9][c_hero - 2] = '_';
    x[r_hero + 9][c_hero - 3] = '_';
    x[r_hero + 9][c_hero - 4] = '_';
    x[r_hero + 9][c_hero - 5] = '_';
    x[r_hero + 9][c_hero - 6] = '/';
    x[r_hero + 9][c_hero - 7] = '/';
    x[r_hero + 9][c_hero - 8] = 92;
    x[r_hero + 9][c_hero - 9] = '~';
    x[r_hero + 9][c_hero - 10] = '~';
    x[r_hero + 9][c_hero - 11] = '|';
    x[r_hero + 9][c_hero - 12] = 169;
    x[r_hero + 9][c_hero - 13] = 170;
    x[r_hero + 9][c_hero - 14] = 192;

    x[r_hero + 10][c_hero + 6] = '/';
    x[r_hero + 10][c_hero + 4] = '|';
    x[r_hero + 10][c_hero + 1] = ']';
    x[r_hero + 10][c_hero] = '[';
    x[r_hero + 10][c_hero - 1] = '_';
    x[r_hero + 10][c_hero - 2] = '|';
    x[r_hero + 10][c_hero - 3] = '_';
    x[r_hero + 10][c_hero - 4] = '|';
    x[r_hero + 10][c_hero - 5] = '_';
    x[r_hero + 10][c_hero - 6] = '[';

    x[r_hero + 11][c_hero + 5] = '|';
    x[r_hero + 11][c_hero + 3] = '/';
    x[r_hero + 11][c_hero + 1] = '|';
    x[r_hero + 11][c_hero] = '_';
    x[r_hero + 11][c_hero - 1] = '_';
    x[r_hero + 11][c_hero - 2] = '_';
    x[r_hero + 11][c_hero - 6] = '_';
    x[r_hero + 11][c_hero - 7] = '/';

    x[r_hero + 12][c_hero + 5] = '`';
    x[r_hero + 12][c_hero + 4] = '-';
    x[r_hero + 12][c_hero + 3] = '`';
    x[r_hero + 12][c_hero + 1] = 92;
    x[r_hero + 12][c_hero - 3] = '`';
    x[r_hero + 12][c_hero - 4] = '.';
    x[r_hero + 12][c_hero - 5] = '`';
    x[r_hero + 12][c_hero - 8] = '*';

    x[r_hero + 13][c_hero + 2] = 92;
    x[r_hero + 13][c_hero - 3] = 92;
    x[r_hero + 13][c_hero - 4] = '|';
    x[r_hero + 13][c_hero - 5] = ':';
    x[r_hero + 13][c_hero - 8] = '|';

    x[r_hero + 14][c_hero + 2] = '|';
    x[r_hero + 14][c_hero - 2] = 92;
    x[r_hero + 14][c_hero - 4] = '|';
    x[r_hero + 14][c_hero - 5] = ':';
    x[r_hero + 14][c_hero - 8] = 92;

    x[r_hero + 15][c_hero + 2] = 92;
    x[r_hero + 15][c_hero - 1] = 92;
    x[r_hero + 15][c_hero - 4] = '|';
    x[r_hero + 15][c_hero - 7] = 92;

    x[r_hero + 16][c_hero + 3] = '|';
    x[r_hero + 16][c_hero] = 92;
    x[r_hero + 16][c_hero - 3] = 92;
    x[r_hero + 16][c_hero - 6] = '|';

    x[r_hero + 17][c_hero + 3] = '|';
    x[r_hero + 17][c_hero] = 92;
    x[r_hero + 17][c_hero - 2] = '|';

    x[r_hero + 18][c_hero + 3] = '|';
    x[r_hero + 18][c_hero] = '|';
    x[r_hero + 18][c_hero - 2] = '|';
    x[r_hero + 18][c_hero - 4] = 92;

    x[r_hero + 19][c_hero + 3] = '|';
    x[r_hero + 19][c_hero + 1] = 92;
    x[r_hero + 19][c_hero - 2] = '|';
    x[r_hero + 19][c_hero - 4] = '|';
    x[r_hero + 19][c_hero - 5] = '_';
    x[r_hero + 19][c_hero - 6] = '_';

    x[r_hero + 20][c_hero + 3] = 92;
    x[r_hero + 20][c_hero + 1] = '|';
    x[r_hero + 20][c_hero - 2] = '|';
    x[r_hero + 20][c_hero - 3] = '_';
    x[r_hero + 20][c_hero - 4] = '_';
    x[r_hero + 20][c_hero - 5] = '_';
    x[r_hero + 20][c_hero - 6] = '_';
    x[r_hero + 20][c_hero - 7] = '(';

    x[r_hero + 21][c_hero + 3] = '|';
    x[r_hero + 21][c_hero + 2] = '_';
    x[r_hero + 21][c_hero + 1] = 92;

    //Gun 

    x[r_hero + 4][c_hero - 13] = '_';
    x[r_hero + 4][c_hero - 14] = '=';
    x[r_hero + 4][c_hero - 15] = '_';
    x[r_hero + 4][c_hero - 16] = '_';
    x[r_hero + 4][c_hero - 17] = '_';
    x[r_hero + 4][c_hero - 18] = '_';
    x[r_hero + 4][c_hero - 19] = '_';
    x[r_hero + 4][c_hero - 20] = '_';
    x[r_hero + 4][c_hero - 21] = '_';
    x[r_hero + 4][c_hero - 22] = '_';
    x[r_hero + 4][c_hero - 23] = '_';
    x[r_hero + 4][c_hero - 24] = '_';
    x[r_hero + 4][c_hero - 25] = '_';
    x[r_hero + 4][c_hero - 26] = '_';
    x[r_hero + 4][c_hero - 27] = '-';

    x[r_hero + 5][c_hero - 12] = 92;
    x[r_hero + 5][c_hero - 13] = 92;
    x[r_hero + 5][c_hero - 14] = 92;
    x[r_hero + 5][c_hero - 15] = ' ';
    x[r_hero + 5][c_hero - 16] = ')';
    x[r_hero + 5][c_hero - 17] = '_';
    x[r_hero + 5][c_hero - 18] = '(';
    x[r_hero + 5][c_hero - 19] = 'R';
    x[r_hero + 5][c_hero - 20] = 'K';
    x[r_hero + 5][c_hero - 21] = 'B';
    x[r_hero + 5][c_hero - 22] = 'A';
    x[r_hero + 5][c_hero - 23] = '_';
    x[r_hero + 5][c_hero - 24] = '_';
    x[r_hero + 5][c_hero - 25] = '_';
    x[r_hero + 5][c_hero - 26] = ' ';
    x[r_hero + 5][c_hero - 27] = '|';

    x[r_hero + 6][c_hero - 11] = '_';
    x[r_hero + 6][c_hero - 12] = '|';
    x[r_hero + 6][c_hero - 13] = '_';
    x[r_hero + 6][c_hero - 14] = 92;
    x[r_hero + 6][c_hero - 15] = 92;
    x[r_hero + 6][c_hero - 16] = 92;
    x[r_hero + 6][c_hero - 17] = '_';
    x[r_hero + 6][c_hero - 18] = ')';
    x[r_hero + 6][c_hero - 19] = '_';
    x[r_hero + 6][c_hero - 20] = '_';
    x[r_hero + 6][c_hero - 21] = '_';
    x[r_hero + 6][c_hero - 22] = '_';
    x[r_hero + 6][c_hero - 23] = '_';
    x[r_hero + 6][c_hero - 24] = '_';
    x[r_hero + 6][c_hero - 25] = '_';
    x[r_hero + 6][c_hero - 26] = '|';

    x[r_hero + 7][c_hero - 14] = '(';
    x[r_hero + 7][c_hero - 15] = 92;
    x[r_hero + 7][c_hero - 16] = 'o';
    x[r_hero + 7][c_hero - 17] = 92;
    x[r_hero + 7][c_hero - 18] = '(';
    x[r_hero + 7][c_hero - 19] = 92;
    x[r_hero + 7][c_hero - 20] = '(';
    x[r_hero + 7][c_hero - 21] = 92;

    x[r_hero + 8][c_hero - 13] = ')';
    x[r_hero + 8][c_hero - 14] = 92;
    x[r_hero + 8][c_hero - 15] = ' ';
    x[r_hero + 8][c_hero - 16] = 92;
    x[r_hero + 8][c_hero - 17] = '(';
    x[r_hero + 8][c_hero - 18] = '/';
    x[r_hero + 8][c_hero - 19] = '_';
    x[r_hero + 8][c_hero - 20] = '(';

    x[r_hero + 9][c_hero - 12] = ')';
    x[r_hero + 9][c_hero - 13] = 92;
    x[r_hero + 9][c_hero - 14] = ' ';
    x[r_hero + 9][c_hero - 15] = 92;
    x[r_hero + 9][c_hero - 16] = '(';

    x[r_hero + 10][c_hero - 11] = ')';
    x[r_hero + 10][c_hero - 12] = 92;
    x[r_hero + 10][c_hero - 13] = 'o';
    x[r_hero + 10][c_hero - 14] = 92;
    x[r_hero + 10][c_hero - 15] = '(';
}
void hero_frapped2(char x[][1400], int r_hero, int c_hero, int h, int hh)
{
    x[r_hero - 2][h++] = 'H';
    x[r_hero - 2][h += 2] = 220;
    for (int i = 0; i < hh; i++)
    {
        x[r_hero - 2][h++] = 220;
    }

    x[r_hero][c_hero] = '.';
    x[r_hero][c_hero - 3] = '.';

    x[r_hero + 1][c_hero] = '|';
    x[r_hero + 1][c_hero - 1] = '/';
    x[r_hero + 1][c_hero - 2] = '_';
    x[r_hero + 1][c_hero - 3] = '|';
    x[r_hero + 1][c_hero - 4] = '/';

    x[r_hero + 2][c_hero] = '|';
    x[r_hero + 2][c_hero - 2] = 'a';
    x[r_hero + 2][c_hero - 3] = '_';
    x[r_hero + 2][c_hero - 4] = 'a';
    x[r_hero + 2][c_hero - 5] = '/';

    x[r_hero + 3][c_hero] = '|';
    x[r_hero + 3][c_hero - 2] = '|';
    x[r_hero + 3][c_hero - 4] = '"';
    x[r_hero + 3][c_hero - 5] = '[';

    x[r_hero + 4][c_hero + 4] = '_';
    x[r_hero + 4][c_hero + 3] = '_';
    x[r_hero + 4][c_hero + 2] = '_';
    x[r_hero + 4][c_hero + 1] = '_';
    x[r_hero + 4][c_hero] = '|';
    x[r_hero + 4][c_hero - 2] = '`';
    x[r_hero + 4][c_hero - 3] = '-';
    x[r_hero + 4][c_hero - 4] = '/';
    x[r_hero + 4][c_hero - 5] = '_';
    x[r_hero + 4][c_hero - 6] = '_';
    x[r_hero + 4][c_hero - 7] = '_';

    x[r_hero + 5][c_hero + 5] = 92;
    x[r_hero + 5][c_hero + 4] = '.';
    x[r_hero + 5][c_hero + 3] = '-';
    x[r_hero + 5][c_hero + 2] = '-';
    x[r_hero + 5][c_hero + 1] = '-';
    x[r_hero + 5][c_hero] = '-';
    x[r_hero + 5][c_hero - 1] = '.';
    x[r_hero + 5][c_hero - 2] = '_';
    x[r_hero + 5][c_hero - 3] = '_';
    x[r_hero + 5][c_hero - 4] = '_';
    x[r_hero + 5][c_hero - 5] = '.';
    x[r_hero + 5][c_hero - 6] = '-';
    x[r_hero + 5][c_hero - 7] = '`';
    x[r_hero + 5][c_hero - 8] = '/';

    x[r_hero + 6][c_hero + 5] = 92;
    x[r_hero + 6][c_hero - 4] = '_';
    x[r_hero + 6][c_hero - 9] = '/';

    x[r_hero + 7][c_hero + 6] = 92;
    x[r_hero + 7][c_hero + 2] = '.';
    x[r_hero + 7][c_hero + 1] = '-';
    x[r_hero + 7][c_hero] = '.';
    x[r_hero + 7][c_hero - 2] = ')';
    x[r_hero + 7][c_hero - 3] = '~';
    x[r_hero + 7][c_hero - 4] = 'v';
    x[r_hero + 7][c_hero - 5] = '~';
    x[r_hero + 7][c_hero - 6] = '(';
    x[r_hero + 7][c_hero - 8] = 92;
    x[r_hero + 7][c_hero - 9] = '|';

    x[r_hero + 8][c_hero + 6] = '|';
    x[r_hero + 8][c_hero + 3] = 92;
    x[r_hero + 8][c_hero + 2] = '/';
    x[r_hero + 8][c_hero + 1] = ':';
    x[r_hero + 8][c_hero - 2] = '.';
    x[r_hero + 8][c_hero - 3] = '-';
    x[r_hero + 8][c_hero - 4] = '-';
    x[r_hero + 8][c_hero - 7] = 92;
    x[r_hero + 8][c_hero - 8] = '_';
    x[r_hero + 8][c_hero - 9] = '/';
    x[r_hero + 8][c_hero - 10] = '_';
    x[r_hero + 8][c_hero - 11] = '_';
    x[r_hero + 8][c_hero - 12] = 169;
    x[r_hero + 8][c_hero - 13] = 170;
    x[r_hero + 8][c_hero - 14] = 218;

    x[r_hero + 9][c_hero + 6] = '|';
    x[r_hero + 9][c_hero + 5] = '-';
    x[r_hero + 9][c_hero + 4] = 92;
    x[r_hero + 9][c_hero + 1] = '/';
    x[r_hero + 9][c_hero] = '_';
    x[r_hero + 9][c_hero - 1] = 92;
    x[r_hero + 9][c_hero - 2] = '_';
    x[r_hero + 9][c_hero - 3] = '_';
    x[r_hero + 9][c_hero - 4] = '_';
    x[r_hero + 9][c_hero - 5] = '_';
    x[r_hero + 9][c_hero - 6] = '/';
    x[r_hero + 9][c_hero - 7] = '/';
    x[r_hero + 9][c_hero - 8] = 92;
    x[r_hero + 9][c_hero - 9] = '~';
    x[r_hero + 9][c_hero - 10] = '~';
    x[r_hero + 9][c_hero - 11] = '|';
    x[r_hero + 9][c_hero - 12] = 169;
    x[r_hero + 9][c_hero - 13] = 170;
    x[r_hero + 9][c_hero - 14] = 192;

    x[r_hero + 10][c_hero + 6] = '/';
    x[r_hero + 10][c_hero + 4] = '|';
    x[r_hero + 10][c_hero + 1] = ']';
    x[r_hero + 10][c_hero] = '[';
    x[r_hero + 10][c_hero - 1] = '_';
    x[r_hero + 10][c_hero - 2] = '|';
    x[r_hero + 10][c_hero - 3] = '_';
    x[r_hero + 10][c_hero - 4] = '|';
    x[r_hero + 10][c_hero - 5] = '_';
    x[r_hero + 10][c_hero - 6] = '[';

    x[r_hero + 11][c_hero + 5] = '|';
    x[r_hero + 11][c_hero + 3] = '/';
    x[r_hero + 11][c_hero + 1] = '|';
    x[r_hero + 11][c_hero] = '_';
    x[r_hero + 11][c_hero - 1] = '_';
    x[r_hero + 11][c_hero - 2] = '_';
    x[r_hero + 11][c_hero - 6] = '_';
    x[r_hero + 11][c_hero - 7] = '/';

    x[r_hero + 12][c_hero + 5] = '`';
    x[r_hero + 12][c_hero + 4] = '-';
    x[r_hero + 12][c_hero + 3] = '`';
    x[r_hero + 12][c_hero + 1] = 92;
    x[r_hero + 12][c_hero - 3] = '`';
    x[r_hero + 12][c_hero - 4] = '.';
    x[r_hero + 12][c_hero - 5] = '`';
    x[r_hero + 12][c_hero - 8] = '|';

    x[r_hero + 13][c_hero + 2] = 92;
    x[r_hero + 13][c_hero - 3] = 92;
    x[r_hero + 13][c_hero - 4] = '|';
    x[r_hero + 13][c_hero - 5] = ':';
    x[r_hero + 13][c_hero - 8] = '|';

    x[r_hero + 14][c_hero + 2] = '|';
    x[r_hero + 14][c_hero - 2] = 92;
    x[r_hero + 14][c_hero - 4] = '|';
    x[r_hero + 14][c_hero - 5] = ':';
    x[r_hero + 14][c_hero - 8] = 92;

    x[r_hero + 15][c_hero + 2] = 92;
    x[r_hero + 15][c_hero - 1] = 92;
    x[r_hero + 15][c_hero - 4] = '|';
    x[r_hero + 15][c_hero - 7] = 92;

    x[r_hero + 16][c_hero + 3] = '|';
    x[r_hero + 16][c_hero] = 92;
    x[r_hero + 16][c_hero - 3] = 92;
    x[r_hero + 16][c_hero - 6] = '|';

    x[r_hero + 17][c_hero + 3] = '|';
    x[r_hero + 17][c_hero] = 92;
    x[r_hero + 17][c_hero - 2] = '|';

    x[r_hero + 18][c_hero + 3] = '|';
    x[r_hero + 18][c_hero] = '|';
    x[r_hero + 18][c_hero - 2] = '|';
    x[r_hero + 18][c_hero - 4] = 92;

    x[r_hero + 19][c_hero + 3] = '|';
    x[r_hero + 19][c_hero + 1] = 92;
    x[r_hero + 19][c_hero - 2] = '|';
    x[r_hero + 19][c_hero - 4] = '|';

    x[r_hero + 20][c_hero + 3] = '|';
    x[r_hero + 20][c_hero + 2] = '_';
    x[r_hero + 20][c_hero + 1] = 92;
    x[r_hero + 20][c_hero - 2] = '|';
    x[r_hero + 20][c_hero - 2] = '|';
    x[r_hero + 20][c_hero - 4] = '|';
    x[r_hero + 20][c_hero - 5] = '_';
    x[r_hero + 20][c_hero - 6] = '_';

    x[r_hero + 21][c_hero - 2] = '|';
    x[r_hero + 21][c_hero - 3] = '_';
    x[r_hero + 21][c_hero - 4] = '_';
    x[r_hero + 21][c_hero - 5] = '_';
    x[r_hero + 21][c_hero - 6] = '_';
    x[r_hero + 21][c_hero - 7] = '(';

    //Gun

    x[r_hero + 4][c_hero - 13] = '_';
    x[r_hero + 4][c_hero - 14] = '=';
    x[r_hero + 4][c_hero - 15] = '_';
    x[r_hero + 4][c_hero - 16] = '_';
    x[r_hero + 4][c_hero - 17] = '_';
    x[r_hero + 4][c_hero - 18] = '_';
    x[r_hero + 4][c_hero - 19] = '_';
    x[r_hero + 4][c_hero - 20] = '_';
    x[r_hero + 4][c_hero - 21] = '_';
    x[r_hero + 4][c_hero - 22] = '_';
    x[r_hero + 4][c_hero - 23] = '_';
    x[r_hero + 4][c_hero - 24] = '_';
    x[r_hero + 4][c_hero - 25] = '_';
    x[r_hero + 4][c_hero - 26] = '_';
    x[r_hero + 4][c_hero - 27] = '-';

    x[r_hero + 5][c_hero - 12] = 92;
    x[r_hero + 5][c_hero - 13] = 92;
    x[r_hero + 5][c_hero - 14] = 92;
    x[r_hero + 5][c_hero - 15] = ' ';
    x[r_hero + 5][c_hero - 16] = ')';
    x[r_hero + 5][c_hero - 17] = '_';
    x[r_hero + 5][c_hero - 18] = '(';
    x[r_hero + 5][c_hero - 19] = 'R';
    x[r_hero + 5][c_hero - 20] = 'K';
    x[r_hero + 5][c_hero - 21] = 'B';
    x[r_hero + 5][c_hero - 22] = 'A';
    x[r_hero + 5][c_hero - 23] = '_';
    x[r_hero + 5][c_hero - 24] = '_';
    x[r_hero + 5][c_hero - 25] = '_';
    x[r_hero + 5][c_hero - 26] = ' ';
    x[r_hero + 5][c_hero - 27] = '|';

    x[r_hero + 6][c_hero - 11] = '_';
    x[r_hero + 6][c_hero - 12] = '|';
    x[r_hero + 6][c_hero - 13] = '_';
    x[r_hero + 6][c_hero - 14] = 92;
    x[r_hero + 6][c_hero - 15] = 92;
    x[r_hero + 6][c_hero - 16] = 92;
    x[r_hero + 6][c_hero - 17] = '_';
    x[r_hero + 6][c_hero - 18] = ')';
    x[r_hero + 6][c_hero - 19] = '_';
    x[r_hero + 6][c_hero - 20] = '_';
    x[r_hero + 6][c_hero - 21] = '_';
    x[r_hero + 6][c_hero - 22] = '_';
    x[r_hero + 6][c_hero - 23] = '_';
    x[r_hero + 6][c_hero - 24] = '_';
    x[r_hero + 6][c_hero - 25] = '_';
    x[r_hero + 6][c_hero - 26] = '|';

    x[r_hero + 7][c_hero - 14] = '(';
    x[r_hero + 7][c_hero - 15] = 92;
    x[r_hero + 7][c_hero - 16] = 'o';
    x[r_hero + 7][c_hero - 17] = 92;
    x[r_hero + 7][c_hero - 18] = '(';
    x[r_hero + 7][c_hero - 19] = 92;
    x[r_hero + 7][c_hero - 20] = '(';
    x[r_hero + 7][c_hero - 21] = 92;

    x[r_hero + 8][c_hero - 13] = ')';
    x[r_hero + 8][c_hero - 14] = 92;
    x[r_hero + 8][c_hero - 15] = ' ';
    x[r_hero + 8][c_hero - 16] = 92;
    x[r_hero + 8][c_hero - 17] = '(';
    x[r_hero + 8][c_hero - 18] = '/';
    x[r_hero + 8][c_hero - 19] = '_';
    x[r_hero + 8][c_hero - 20] = '(';

    x[r_hero + 9][c_hero - 12] = ')';
    x[r_hero + 9][c_hero - 13] = 92;
    x[r_hero + 9][c_hero - 14] = ' ';
    x[r_hero + 9][c_hero - 15] = 92;
    x[r_hero + 9][c_hero - 16] = '(';

    x[r_hero + 10][c_hero - 11] = ')';
    x[r_hero + 10][c_hero - 12] = 92;
    x[r_hero + 10][c_hero - 13] = 'o';
    x[r_hero + 10][c_hero - 14] = 92;
    x[r_hero + 10][c_hero - 15] = '(';
}
void staircase(char x[][1400], int r_staircase, int c_staircase)
{
    x[r_staircase][c_staircase] = '|';
    x[r_staircase][c_staircase + 1] = '|';
    x[r_staircase][c_staircase + 2] = '_';
    x[r_staircase][c_staircase + 3] = '_';
    x[r_staircase][c_staircase + 4] = '_';
    x[r_staircase][c_staircase + 5] = '_';
    x[r_staircase][c_staircase + 6] = '_';
    x[r_staircase][c_staircase + 7] = '_';
    x[r_staircase][c_staircase + 8] = '_';
    x[r_staircase][c_staircase + 9] = '_';
    x[r_staircase][c_staircase + 10] = '_';
    x[r_staircase][c_staircase + 11] = '_';
    x[r_staircase][c_staircase + 12] = '_';
    x[r_staircase][c_staircase + 13] = '.';
    x[r_staircase][c_staircase + 14] = '|';
    x[r_staircase][c_staircase + 15] = '|';

    x[r_staircase + 1][c_staircase] = '|';
    x[r_staircase + 1][c_staircase + 1] = '|';
    x[r_staircase + 1][c_staircase + 2] = '_';
    x[r_staircase + 1][c_staircase + 3] = '_';
    x[r_staircase + 1][c_staircase + 4] = '_';
    x[r_staircase + 1][c_staircase + 5] = '_';
    x[r_staircase + 1][c_staircase + 6] = '_';
    x[r_staircase + 1][c_staircase + 7] = '_';
    x[r_staircase + 1][c_staircase + 8] = '_';
    x[r_staircase + 1][c_staircase + 9] = '_';
    x[r_staircase + 1][c_staircase + 10] = '_';
    x[r_staircase + 1][c_staircase + 11] = '_';
    x[r_staircase + 1][c_staircase + 12] = '_';
    x[r_staircase + 1][c_staircase + 13] = '.';
    x[r_staircase + 1][c_staircase + 14] = '|';
    x[r_staircase + 1][c_staircase + 15] = '|';

    x[r_staircase + 2][c_staircase] = '|';
    x[r_staircase + 2][c_staircase + 1] = '|';
    x[r_staircase + 2][c_staircase + 2] = '_';
    x[r_staircase + 2][c_staircase + 3] = '_';
    x[r_staircase + 2][c_staircase + 4] = '_';
    x[r_staircase + 2][c_staircase + 5] = '_';
    x[r_staircase + 2][c_staircase + 6] = '_';
    x[r_staircase + 2][c_staircase + 7] = '_';
    x[r_staircase + 2][c_staircase + 8] = '_';
    x[r_staircase + 2][c_staircase + 9] = '_';
    x[r_staircase + 2][c_staircase + 10] = '_';
    x[r_staircase + 2][c_staircase + 11] = '_';
    x[r_staircase + 2][c_staircase + 12] = '_';
    x[r_staircase + 2][c_staircase + 13] = '.';
    x[r_staircase + 2][c_staircase + 14] = '|';
    x[r_staircase + 2][c_staircase + 15] = '|';

    x[r_staircase + 3][c_staircase] = '|';
    x[r_staircase + 3][c_staircase + 1] = '|';
    x[r_staircase + 3][c_staircase + 2] = '_';
    x[r_staircase + 3][c_staircase + 3] = '_';
    x[r_staircase + 3][c_staircase + 4] = '_';
    x[r_staircase + 3][c_staircase + 5] = '_';
    x[r_staircase + 3][c_staircase + 6] = '_';
    x[r_staircase + 3][c_staircase + 7] = '_';
    x[r_staircase + 3][c_staircase + 8] = '_';
    x[r_staircase + 3][c_staircase + 9] = '_';
    x[r_staircase + 3][c_staircase + 10] = '_';
    x[r_staircase + 3][c_staircase + 11] = '_';
    x[r_staircase + 3][c_staircase + 12] = '_';
    x[r_staircase + 3][c_staircase + 13] = '.';
    x[r_staircase + 3][c_staircase + 14] = '|';
    x[r_staircase + 3][c_staircase + 15] = '|';

    x[r_staircase + 4][c_staircase] = '|';
    x[r_staircase + 4][c_staircase + 1] = '|';
    x[r_staircase + 4][c_staircase + 2] = '_';
    x[r_staircase + 4][c_staircase + 3] = '_';
    x[r_staircase + 4][c_staircase + 4] = '_';
    x[r_staircase + 4][c_staircase + 5] = '_';
    x[r_staircase + 4][c_staircase + 6] = '_';
    x[r_staircase + 4][c_staircase + 7] = '_';
    x[r_staircase + 4][c_staircase + 8] = '_';
    x[r_staircase + 4][c_staircase + 9] = '_';
    x[r_staircase + 4][c_staircase + 10] = '_';
    x[r_staircase + 4][c_staircase + 11] = '_';
    x[r_staircase + 4][c_staircase + 12] = '_';
    x[r_staircase + 4][c_staircase + 13] = '.';
    x[r_staircase + 4][c_staircase + 14] = '|';
    x[r_staircase + 4][c_staircase + 15] = '|';

    x[r_staircase + 5][c_staircase] = '|';
    x[r_staircase + 5][c_staircase + 1] = '|';
    x[r_staircase + 5][c_staircase + 2] = '_';
    x[r_staircase + 5][c_staircase + 3] = '_';
    x[r_staircase + 5][c_staircase + 4] = '_';
    x[r_staircase + 5][c_staircase + 5] = '_';
    x[r_staircase + 5][c_staircase + 6] = '_';
    x[r_staircase + 5][c_staircase + 7] = '_';
    x[r_staircase + 5][c_staircase + 8] = '_';
    x[r_staircase + 5][c_staircase + 9] = '_';
    x[r_staircase + 5][c_staircase + 10] = '_';
    x[r_staircase + 5][c_staircase + 11] = '_';
    x[r_staircase + 5][c_staircase + 12] = '_';
    x[r_staircase + 5][c_staircase + 13] = '.';
    x[r_staircase + 5][c_staircase + 14] = '|';
    x[r_staircase + 5][c_staircase + 15] = '|';

    x[r_staircase + 6][c_staircase] = '|';
    x[r_staircase + 6][c_staircase + 1] = '|';
    x[r_staircase + 6][c_staircase + 2] = '_';
    x[r_staircase + 6][c_staircase + 3] = '_';
    x[r_staircase + 6][c_staircase + 4] = '_';
    x[r_staircase + 6][c_staircase + 5] = '_';
    x[r_staircase + 6][c_staircase + 6] = '_';
    x[r_staircase + 6][c_staircase + 7] = '_';
    x[r_staircase + 6][c_staircase + 8] = '_';
    x[r_staircase + 6][c_staircase + 9] = '_';
    x[r_staircase + 6][c_staircase + 10] = '_';
    x[r_staircase + 6][c_staircase + 11] = '_';
    x[r_staircase + 6][c_staircase + 12] = '_';
    x[r_staircase + 6][c_staircase + 13] = '.';
    x[r_staircase + 6][c_staircase + 14] = '|';
    x[r_staircase + 6][c_staircase + 15] = '|';

    x[r_staircase + 7][c_staircase] = '|';
    x[r_staircase + 7][c_staircase + 1] = '|';
    x[r_staircase + 7][c_staircase + 2] = '_';
    x[r_staircase + 7][c_staircase + 3] = '_';
    x[r_staircase + 7][c_staircase + 4] = '_';
    x[r_staircase + 7][c_staircase + 5] = '_';
    x[r_staircase + 7][c_staircase + 6] = '_';
    x[r_staircase + 7][c_staircase + 7] = '_';
    x[r_staircase + 7][c_staircase + 8] = '_';
    x[r_staircase + 7][c_staircase + 9] = '_';
    x[r_staircase + 7][c_staircase + 10] = '_';
    x[r_staircase + 7][c_staircase + 11] = '_';
    x[r_staircase + 7][c_staircase + 12] = '_';
    x[r_staircase + 7][c_staircase + 13] = '.';
    x[r_staircase + 7][c_staircase + 14] = '|';
    x[r_staircase + 7][c_staircase + 15] = '|';

    x[r_staircase + 8][c_staircase] = '|';
    x[r_staircase + 8][c_staircase + 1] = '|';
    x[r_staircase + 8][c_staircase + 2] = '_';
    x[r_staircase + 8][c_staircase + 3] = '_';
    x[r_staircase + 8][c_staircase + 4] = '_';
    x[r_staircase + 8][c_staircase + 5] = '_';
    x[r_staircase + 8][c_staircase + 6] = '_';
    x[r_staircase + 8][c_staircase + 7] = '_';
    x[r_staircase + 8][c_staircase + 8] = '_';
    x[r_staircase + 8][c_staircase + 9] = '_';
    x[r_staircase + 8][c_staircase + 10] = '_';
    x[r_staircase + 8][c_staircase + 11] = '_';
    x[r_staircase + 8][c_staircase + 12] = '_';
    x[r_staircase + 8][c_staircase + 13] = '.';
    x[r_staircase + 8][c_staircase + 14] = '|';
    x[r_staircase + 8][c_staircase + 15] = '|';

    x[r_staircase + 9][c_staircase] = '|';
    x[r_staircase + 9][c_staircase + 1] = '|';
    x[r_staircase + 9][c_staircase + 2] = '_';
    x[r_staircase + 9][c_staircase + 3] = '_';
    x[r_staircase + 9][c_staircase + 4] = '_';
    x[r_staircase + 9][c_staircase + 5] = '_';
    x[r_staircase + 9][c_staircase + 6] = '_';
    x[r_staircase + 9][c_staircase + 7] = '_';
    x[r_staircase + 9][c_staircase + 8] = '_';
    x[r_staircase + 9][c_staircase + 9] = '_';
    x[r_staircase + 9][c_staircase + 10] = '_';
    x[r_staircase + 9][c_staircase + 11] = '_';
    x[r_staircase + 9][c_staircase + 12] = '_';
    x[r_staircase + 9][c_staircase + 13] = '.';
    x[r_staircase + 9][c_staircase + 14] = '|';
    x[r_staircase + 9][c_staircase + 15] = '|';

    x[r_staircase + 10][c_staircase] = '|';
    x[r_staircase + 10][c_staircase + 1] = '|';
    x[r_staircase + 10][c_staircase + 2] = '_';
    x[r_staircase + 10][c_staircase + 3] = '_';
    x[r_staircase + 10][c_staircase + 4] = '_';
    x[r_staircase + 10][c_staircase + 5] = '_';
    x[r_staircase + 10][c_staircase + 6] = '_';
    x[r_staircase + 10][c_staircase + 7] = '_';
    x[r_staircase + 10][c_staircase + 8] = '_';
    x[r_staircase + 10][c_staircase + 9] = '_';
    x[r_staircase + 10][c_staircase + 10] = '_';
    x[r_staircase + 10][c_staircase + 11] = '_';
    x[r_staircase + 10][c_staircase + 12] = '_';
    x[r_staircase + 10][c_staircase + 13] = '.';
    x[r_staircase + 10][c_staircase + 14] = '|';
    x[r_staircase + 10][c_staircase + 15] = '|';

    x[r_staircase + 11][c_staircase] = '|';
    x[r_staircase + 11][c_staircase + 1] = '|';
    x[r_staircase + 11][c_staircase + 2] = '_';
    x[r_staircase + 11][c_staircase + 3] = '_';
    x[r_staircase + 11][c_staircase + 4] = '_';
    x[r_staircase + 11][c_staircase + 5] = '_';
    x[r_staircase + 11][c_staircase + 6] = '_';
    x[r_staircase + 11][c_staircase + 7] = '_';
    x[r_staircase + 11][c_staircase + 8] = '_';
    x[r_staircase + 11][c_staircase + 9] = '_';
    x[r_staircase + 11][c_staircase + 10] = '_';
    x[r_staircase + 11][c_staircase + 11] = '_';
    x[r_staircase + 11][c_staircase + 12] = '_';
    x[r_staircase + 11][c_staircase + 13] = '.';
    x[r_staircase + 11][c_staircase + 14] = '|';
    x[r_staircase + 11][c_staircase + 15] = '|';

    x[r_staircase + 12][c_staircase] = '|';
    x[r_staircase + 12][c_staircase + 1] = '|';
    x[r_staircase + 12][c_staircase + 2] = '_';
    x[r_staircase + 12][c_staircase + 3] = '_';
    x[r_staircase + 12][c_staircase + 4] = '_';
    x[r_staircase + 12][c_staircase + 5] = '_';
    x[r_staircase + 12][c_staircase + 6] = '_';
    x[r_staircase + 12][c_staircase + 7] = '_';
    x[r_staircase + 12][c_staircase + 8] = '_';
    x[r_staircase + 12][c_staircase + 9] = '_';
    x[r_staircase + 12][c_staircase + 10] = '_';
    x[r_staircase + 12][c_staircase + 11] = '_';
    x[r_staircase + 12][c_staircase + 12] = '_';
    x[r_staircase + 12][c_staircase + 13] = '.';
    x[r_staircase + 12][c_staircase + 14] = '|';
    x[r_staircase + 12][c_staircase + 15] = '|';

    x[r_staircase + 13][c_staircase] = '|';
    x[r_staircase + 13][c_staircase + 1] = '|';
    x[r_staircase + 13][c_staircase + 2] = '_';
    x[r_staircase + 13][c_staircase + 3] = '_';
    x[r_staircase + 13][c_staircase + 4] = '_';
    x[r_staircase + 13][c_staircase + 5] = '_';
    x[r_staircase + 13][c_staircase + 6] = '_';
    x[r_staircase + 13][c_staircase + 7] = '_';
    x[r_staircase + 13][c_staircase + 8] = '_';
    x[r_staircase + 13][c_staircase + 9] = '_';
    x[r_staircase + 13][c_staircase + 10] = '_';
    x[r_staircase + 13][c_staircase + 11] = '_';
    x[r_staircase + 13][c_staircase + 12] = '_';
    x[r_staircase + 13][c_staircase + 13] = '.';
    x[r_staircase + 13][c_staircase + 14] = '|';
    x[r_staircase + 13][c_staircase + 15] = '|';

    x[r_staircase + 14][c_staircase] = '|';
    x[r_staircase + 14][c_staircase + 1] = '|';
    x[r_staircase + 14][c_staircase + 2] = '_';
    x[r_staircase + 14][c_staircase + 3] = '_';
    x[r_staircase + 14][c_staircase + 4] = '_';
    x[r_staircase + 14][c_staircase + 5] = '_';
    x[r_staircase + 14][c_staircase + 6] = '_';
    x[r_staircase + 14][c_staircase + 7] = '_';
    x[r_staircase + 14][c_staircase + 8] = '_';
    x[r_staircase + 14][c_staircase + 9] = '_';
    x[r_staircase + 14][c_staircase + 10] = '_';
    x[r_staircase + 14][c_staircase + 11] = '_';
    x[r_staircase + 14][c_staircase + 12] = '_';
    x[r_staircase + 14][c_staircase + 13] = '.';
    x[r_staircase + 14][c_staircase + 14] = '|';
    x[r_staircase + 14][c_staircase + 15] = '|';

    x[r_staircase + 15][c_staircase] = '|';
    x[r_staircase + 15][c_staircase + 1] = '|';
    x[r_staircase + 15][c_staircase + 2] = '_';
    x[r_staircase + 15][c_staircase + 3] = '_';
    x[r_staircase + 15][c_staircase + 4] = '_';
    x[r_staircase + 15][c_staircase + 5] = '_';
    x[r_staircase + 15][c_staircase + 6] = '_';
    x[r_staircase + 15][c_staircase + 7] = '_';
    x[r_staircase + 15][c_staircase + 8] = '_';
    x[r_staircase + 15][c_staircase + 9] = '_';
    x[r_staircase + 15][c_staircase + 10] = '_';
    x[r_staircase + 15][c_staircase + 11] = '_';
    x[r_staircase + 15][c_staircase + 12] = '_';
    x[r_staircase + 15][c_staircase + 13] = '.';
    x[r_staircase + 15][c_staircase + 14] = '|';
    x[r_staircase + 15][c_staircase + 15] = '|';

    x[r_staircase + 16][c_staircase] = '|';
    x[r_staircase + 16][c_staircase + 1] = '|';
    x[r_staircase + 16][c_staircase + 2] = '_';
    x[r_staircase + 16][c_staircase + 3] = '_';
    x[r_staircase + 16][c_staircase + 4] = '_';
    x[r_staircase + 16][c_staircase + 5] = '_';
    x[r_staircase + 16][c_staircase + 6] = '_';
    x[r_staircase + 16][c_staircase + 7] = '_';
    x[r_staircase + 16][c_staircase + 8] = '_';
    x[r_staircase + 16][c_staircase + 9] = '_';
    x[r_staircase + 16][c_staircase + 10] = '_';
    x[r_staircase + 16][c_staircase + 11] = '_';
    x[r_staircase + 16][c_staircase + 12] = '_';
    x[r_staircase + 16][c_staircase + 13] = '.';
    x[r_staircase + 16][c_staircase + 14] = '|';
    x[r_staircase + 16][c_staircase + 15] = '|';

    x[r_staircase + 17][c_staircase] = '|';
    x[r_staircase + 17][c_staircase + 1] = '|';
    x[r_staircase + 17][c_staircase + 2] = '_';
    x[r_staircase + 17][c_staircase + 3] = '_';
    x[r_staircase + 17][c_staircase + 4] = '_';
    x[r_staircase + 17][c_staircase + 5] = '_';
    x[r_staircase + 17][c_staircase + 6] = '_';
    x[r_staircase + 17][c_staircase + 7] = '_';
    x[r_staircase + 17][c_staircase + 8] = '_';
    x[r_staircase + 17][c_staircase + 9] = '_';
    x[r_staircase + 17][c_staircase + 10] = '_';
    x[r_staircase + 17][c_staircase + 11] = '_';
    x[r_staircase + 17][c_staircase + 12] = '_';
    x[r_staircase + 17][c_staircase + 13] = '.';
    x[r_staircase + 17][c_staircase + 14] = '|';
    x[r_staircase + 17][c_staircase + 15] = '|';

    x[r_staircase + 18][c_staircase] = '|';
    x[r_staircase + 18][c_staircase + 1] = '|';
    x[r_staircase + 18][c_staircase + 2] = '_';
    x[r_staircase + 18][c_staircase + 3] = '_';
    x[r_staircase + 18][c_staircase + 4] = '_';
    x[r_staircase + 18][c_staircase + 5] = '_';
    x[r_staircase + 18][c_staircase + 6] = '_';
    x[r_staircase + 18][c_staircase + 7] = '_';
    x[r_staircase + 18][c_staircase + 8] = '_';
    x[r_staircase + 18][c_staircase + 9] = '_';
    x[r_staircase + 18][c_staircase + 10] = '_';
    x[r_staircase + 18][c_staircase + 11] = '_';
    x[r_staircase + 18][c_staircase + 12] = '_';
    x[r_staircase + 18][c_staircase + 13] = '.';
    x[r_staircase + 18][c_staircase + 14] = '|';
    x[r_staircase + 18][c_staircase + 15] = '|';

    x[r_staircase + 19][c_staircase] = '|';
    x[r_staircase + 19][c_staircase + 1] = '|';
    x[r_staircase + 19][c_staircase + 2] = '_';
    x[r_staircase + 19][c_staircase + 3] = '_';
    x[r_staircase + 19][c_staircase + 4] = '_';
    x[r_staircase + 19][c_staircase + 5] = '_';
    x[r_staircase + 19][c_staircase + 6] = '_';
    x[r_staircase + 19][c_staircase + 7] = '_';
    x[r_staircase + 19][c_staircase + 8] = '_';
    x[r_staircase + 19][c_staircase + 9] = '_';
    x[r_staircase + 19][c_staircase + 10] = '_';
    x[r_staircase + 19][c_staircase + 11] = '_';
    x[r_staircase + 19][c_staircase + 12] = '_';
    x[r_staircase + 19][c_staircase + 13] = '.';
    x[r_staircase + 19][c_staircase + 14] = '|';
    x[r_staircase + 19][c_staircase + 15] = '|';

    x[r_staircase + 20][c_staircase] = '|';
    x[r_staircase + 20][c_staircase + 1] = '|';
    x[r_staircase + 20][c_staircase + 2] = '_';
    x[r_staircase + 20][c_staircase + 3] = '_';
    x[r_staircase + 20][c_staircase + 4] = '_';
    x[r_staircase + 20][c_staircase + 5] = '_';
    x[r_staircase + 20][c_staircase + 6] = '_';
    x[r_staircase + 20][c_staircase + 7] = '_';
    x[r_staircase + 20][c_staircase + 8] = '_';
    x[r_staircase + 20][c_staircase + 9] = '_';
    x[r_staircase + 20][c_staircase + 10] = '_';
    x[r_staircase + 20][c_staircase + 11] = '_';
    x[r_staircase + 20][c_staircase + 12] = '_';
    x[r_staircase + 20][c_staircase + 13] = '.';
    x[r_staircase + 20][c_staircase + 14] = '|';
    x[r_staircase + 20][c_staircase + 15] = '|';

    x[r_staircase + 21][c_staircase] = '|';
    x[r_staircase + 21][c_staircase + 1] = '|';
    x[r_staircase + 21][c_staircase + 2] = '_';
    x[r_staircase + 21][c_staircase + 3] = '_';
    x[r_staircase + 21][c_staircase + 4] = '_';
    x[r_staircase + 21][c_staircase + 5] = '_';
    x[r_staircase + 21][c_staircase + 6] = '_';
    x[r_staircase + 21][c_staircase + 7] = '_';
    x[r_staircase + 21][c_staircase + 8] = '_';
    x[r_staircase + 21][c_staircase + 9] = '_';
    x[r_staircase + 21][c_staircase + 10] = '_';
    x[r_staircase + 21][c_staircase + 11] = '_';
    x[r_staircase + 21][c_staircase + 12] = '_';
    x[r_staircase + 21][c_staircase + 13] = '.';
    x[r_staircase + 21][c_staircase + 14] = '|';
    x[r_staircase + 21][c_staircase + 15] = '|';

    x[r_staircase + 22][c_staircase] = '|';
    x[r_staircase + 22][c_staircase + 1] = '|';
    x[r_staircase + 22][c_staircase + 2] = '_';
    x[r_staircase + 22][c_staircase + 3] = '_';
    x[r_staircase + 22][c_staircase + 4] = '_';
    x[r_staircase + 22][c_staircase + 5] = '_';
    x[r_staircase + 22][c_staircase + 6] = '_';
    x[r_staircase + 22][c_staircase + 7] = '_';
    x[r_staircase + 22][c_staircase + 8] = '_';
    x[r_staircase + 22][c_staircase + 9] = '_';
    x[r_staircase + 22][c_staircase + 10] = '_';
    x[r_staircase + 22][c_staircase + 11] = '_';
    x[r_staircase + 22][c_staircase + 12] = '_';
    x[r_staircase + 22][c_staircase + 13] = '.';
    x[r_staircase + 22][c_staircase + 14] = '|';
    x[r_staircase + 22][c_staircase + 15] = '|';

    x[r_staircase + 23][c_staircase] = '|';
    x[r_staircase + 23][c_staircase + 1] = '|';
    x[r_staircase + 23][c_staircase + 2] = '_';
    x[r_staircase + 23][c_staircase + 3] = '_';
    x[r_staircase + 23][c_staircase + 4] = '_';
    x[r_staircase + 23][c_staircase + 5] = '_';
    x[r_staircase + 23][c_staircase + 6] = '_';
    x[r_staircase + 23][c_staircase + 7] = '_';
    x[r_staircase + 23][c_staircase + 8] = '_';
    x[r_staircase + 23][c_staircase + 9] = '_';
    x[r_staircase + 23][c_staircase + 10] = '_';
    x[r_staircase + 23][c_staircase + 11] = '_';
    x[r_staircase + 23][c_staircase + 12] = '_';
    x[r_staircase + 23][c_staircase + 13] = '.';
    x[r_staircase + 23][c_staircase + 14] = '|';
    x[r_staircase + 23][c_staircase + 15] = '|';

    x[r_staircase + 24][c_staircase] = '|';
    x[r_staircase + 24][c_staircase + 1] = '|';
    x[r_staircase + 24][c_staircase + 2] = '_';
    x[r_staircase + 24][c_staircase + 3] = '_';
    x[r_staircase + 24][c_staircase + 4] = '_';
    x[r_staircase + 24][c_staircase + 5] = '_';
    x[r_staircase + 24][c_staircase + 6] = '_';
    x[r_staircase + 24][c_staircase + 7] = '_';
    x[r_staircase + 24][c_staircase + 8] = '_';
    x[r_staircase + 24][c_staircase + 9] = '_';
    x[r_staircase + 24][c_staircase + 10] = '_';
    x[r_staircase + 24][c_staircase + 11] = '_';
    x[r_staircase + 24][c_staircase + 12] = '_';
    x[r_staircase + 24][c_staircase + 13] = '.';
    x[r_staircase + 24][c_staircase + 14] = '|';
    x[r_staircase + 24][c_staircase + 15] = '|';

    x[r_staircase + 25][c_staircase] = '|';
    x[r_staircase + 25][c_staircase + 1] = '|';
    x[r_staircase + 25][c_staircase + 2] = '_';
    x[r_staircase + 25][c_staircase + 3] = '_';
    x[r_staircase + 25][c_staircase + 4] = '_';
    x[r_staircase + 25][c_staircase + 5] = '_';
    x[r_staircase + 25][c_staircase + 6] = '_';
    x[r_staircase + 25][c_staircase + 7] = '_';
    x[r_staircase + 25][c_staircase + 8] = '_';
    x[r_staircase + 25][c_staircase + 9] = '_';
    x[r_staircase + 25][c_staircase + 10] = '_';
    x[r_staircase + 25][c_staircase + 11] = '_';
    x[r_staircase + 25][c_staircase + 12] = '_';
    x[r_staircase + 25][c_staircase + 13] = '.';
    x[r_staircase + 25][c_staircase + 14] = '|';
    x[r_staircase + 25][c_staircase + 15] = '|';

    x[r_staircase + 26][c_staircase] = '|';
    x[r_staircase + 26][c_staircase + 1] = '|';
    x[r_staircase + 26][c_staircase + 2] = '_';
    x[r_staircase + 26][c_staircase + 3] = '_';
    x[r_staircase + 26][c_staircase + 4] = '_';
    x[r_staircase + 26][c_staircase + 5] = '_';
    x[r_staircase + 26][c_staircase + 6] = '_';
    x[r_staircase + 26][c_staircase + 7] = '_';
    x[r_staircase + 26][c_staircase + 8] = '_';
    x[r_staircase + 26][c_staircase + 9] = '_';
    x[r_staircase + 26][c_staircase + 10] = '_';
    x[r_staircase + 26][c_staircase + 11] = '_';
    x[r_staircase + 26][c_staircase + 12] = '_';
    x[r_staircase + 26][c_staircase + 13] = '.';
    x[r_staircase + 26][c_staircase + 14] = '|';
    x[r_staircase + 26][c_staircase + 15] = '|';

    x[r_staircase + 27][c_staircase] = '|';
    x[r_staircase + 27][c_staircase + 1] = '|';
    x[r_staircase + 27][c_staircase + 2] = '_';
    x[r_staircase + 27][c_staircase + 3] = '_';
    x[r_staircase + 27][c_staircase + 4] = '_';
    x[r_staircase + 27][c_staircase + 5] = '_';
    x[r_staircase + 27][c_staircase + 6] = '_';
    x[r_staircase + 27][c_staircase + 7] = '_';
    x[r_staircase + 27][c_staircase + 8] = '_';
    x[r_staircase + 27][c_staircase + 9] = '_';
    x[r_staircase + 27][c_staircase + 10] = '_';
    x[r_staircase + 27][c_staircase + 11] = '_';
    x[r_staircase + 27][c_staircase + 12] = '_';
    x[r_staircase + 27][c_staircase + 13] = '.';
    x[r_staircase + 27][c_staircase + 14] = '|';
    x[r_staircase + 27][c_staircase + 15] = '|';

    x[r_staircase + 28][c_staircase] = '|';
    x[r_staircase + 28][c_staircase + 1] = '|';
    x[r_staircase + 28][c_staircase + 2] = '_';
    x[r_staircase + 28][c_staircase + 3] = '_';
    x[r_staircase + 28][c_staircase + 4] = '_';
    x[r_staircase + 28][c_staircase + 5] = '_';
    x[r_staircase + 28][c_staircase + 6] = '_';
    x[r_staircase + 28][c_staircase + 7] = '_';
    x[r_staircase + 28][c_staircase + 8] = '_';
    x[r_staircase + 28][c_staircase + 9] = '_';
    x[r_staircase + 28][c_staircase + 10] = '_';
    x[r_staircase + 28][c_staircase + 11] = '_';
    x[r_staircase + 28][c_staircase + 12] = '_';
    x[r_staircase + 28][c_staircase + 13] = '.';
    x[r_staircase + 28][c_staircase + 14] = '|';
    x[r_staircase + 28][c_staircase + 15] = '|';

    x[r_staircase + 29][c_staircase] = '|';
    x[r_staircase + 29][c_staircase + 1] = '|';
    x[r_staircase + 29][c_staircase + 2] = '_';
    x[r_staircase + 29][c_staircase + 3] = '_';
    x[r_staircase + 29][c_staircase + 4] = '_';
    x[r_staircase + 29][c_staircase + 5] = '_';
    x[r_staircase + 29][c_staircase + 6] = '_';
    x[r_staircase + 29][c_staircase + 7] = '_';
    x[r_staircase + 29][c_staircase + 8] = '_';
    x[r_staircase + 29][c_staircase + 9] = '_';
    x[r_staircase + 29][c_staircase + 10] = '_';
    x[r_staircase + 29][c_staircase + 11] = '_';
    x[r_staircase + 29][c_staircase + 12] = '_';
    x[r_staircase + 29][c_staircase + 13] = '.';
    x[r_staircase + 29][c_staircase + 14] = '|';
    x[r_staircase + 29][c_staircase + 15] = '|';

    x[r_staircase + 30][c_staircase] = '|';
    x[r_staircase + 30][c_staircase + 1] = '|';
    x[r_staircase + 30][c_staircase + 2] = '_';
    x[r_staircase + 30][c_staircase + 3] = '_';
    x[r_staircase + 30][c_staircase + 4] = '_';
    x[r_staircase + 30][c_staircase + 5] = '_';
    x[r_staircase + 30][c_staircase + 6] = '_';
    x[r_staircase + 30][c_staircase + 7] = '_';
    x[r_staircase + 30][c_staircase + 8] = '_';
    x[r_staircase + 30][c_staircase + 9] = '_';
    x[r_staircase + 30][c_staircase + 10] = '_';
    x[r_staircase + 30][c_staircase + 11] = '_';
    x[r_staircase + 30][c_staircase + 12] = '_';
    x[r_staircase + 30][c_staircase + 13] = '.';
    x[r_staircase + 30][c_staircase + 14] = '|';
    x[r_staircase + 30][c_staircase + 15] = '|';

    x[r_staircase + 31][c_staircase] = '|';
    x[r_staircase + 31][c_staircase + 1] = '|';
    x[r_staircase + 31][c_staircase + 2] = '_';
    x[r_staircase + 31][c_staircase + 3] = '_';
    x[r_staircase + 31][c_staircase + 4] = '_';
    x[r_staircase + 31][c_staircase + 5] = '_';
    x[r_staircase + 31][c_staircase + 6] = '_';
    x[r_staircase + 31][c_staircase + 7] = '_';
    x[r_staircase + 31][c_staircase + 8] = '_';
    x[r_staircase + 31][c_staircase + 9] = '_';
    x[r_staircase + 31][c_staircase + 10] = '_';
    x[r_staircase + 31][c_staircase + 11] = '_';
    x[r_staircase + 31][c_staircase + 12] = '_';
    x[r_staircase + 31][c_staircase + 13] = '.';
    x[r_staircase + 31][c_staircase + 14] = '|';
    x[r_staircase + 31][c_staircase + 15] = '|';

    x[r_staircase + 32][c_staircase] = '|';
    x[r_staircase + 32][c_staircase + 1] = '|';
    x[r_staircase + 32][c_staircase + 2] = '_';
    x[r_staircase + 32][c_staircase + 3] = '_';
    x[r_staircase + 32][c_staircase + 4] = '_';
    x[r_staircase + 32][c_staircase + 5] = '_';
    x[r_staircase + 32][c_staircase + 6] = '_';
    x[r_staircase + 32][c_staircase + 7] = '_';
    x[r_staircase + 32][c_staircase + 8] = '_';
    x[r_staircase + 32][c_staircase + 9] = '_';
    x[r_staircase + 32][c_staircase + 10] = '_';
    x[r_staircase + 32][c_staircase + 11] = '_';
    x[r_staircase + 32][c_staircase + 12] = '_';
    x[r_staircase + 32][c_staircase + 13] = '.';
    x[r_staircase + 32][c_staircase + 14] = '|';
    x[r_staircase + 32][c_staircase + 15] = '|';

    x[r_staircase + 33][c_staircase] = '|';
    x[r_staircase + 33][c_staircase + 1] = '|';
    x[r_staircase + 33][c_staircase + 2] = '_';
    x[r_staircase + 33][c_staircase + 3] = '_';
    x[r_staircase + 33][c_staircase + 4] = '_';
    x[r_staircase + 33][c_staircase + 5] = '_';
    x[r_staircase + 33][c_staircase + 6] = '_';
    x[r_staircase + 33][c_staircase + 7] = '_';
    x[r_staircase + 33][c_staircase + 8] = '_';
    x[r_staircase + 33][c_staircase + 9] = '_';
    x[r_staircase + 33][c_staircase + 10] = '_';
    x[r_staircase + 33][c_staircase + 11] = '_';
    x[r_staircase + 33][c_staircase + 12] = '_';
    x[r_staircase + 33][c_staircase + 13] = '.';
    x[r_staircase + 33][c_staircase + 14] = '|';
    x[r_staircase + 33][c_staircase + 15] = '|';

    x[r_staircase + 34][c_staircase] = '|';
    x[r_staircase + 34][c_staircase + 1] = '|';
    x[r_staircase + 34][c_staircase + 2] = '_';
    x[r_staircase + 34][c_staircase + 3] = '_';
    x[r_staircase + 34][c_staircase + 4] = '_';
    x[r_staircase + 34][c_staircase + 5] = '_';
    x[r_staircase + 34][c_staircase + 6] = '_';
    x[r_staircase + 34][c_staircase + 7] = '_';
    x[r_staircase + 34][c_staircase + 8] = '_';
    x[r_staircase + 34][c_staircase + 9] = '_';
    x[r_staircase + 34][c_staircase + 10] = '_';
    x[r_staircase + 34][c_staircase + 11] = '_';
    x[r_staircase + 34][c_staircase + 12] = '_';
    x[r_staircase + 34][c_staircase + 13] = '.';
    x[r_staircase + 34][c_staircase + 14] = '|';
    x[r_staircase + 34][c_staircase + 15] = '|';

    x[r_staircase + 35][c_staircase] = '|';
    x[r_staircase + 35][c_staircase + 1] = '|';
    x[r_staircase + 35][c_staircase + 2] = '_';
    x[r_staircase + 35][c_staircase + 3] = '_';
    x[r_staircase + 35][c_staircase + 4] = '_';
    x[r_staircase + 35][c_staircase + 5] = '_';
    x[r_staircase + 35][c_staircase + 6] = '_';
    x[r_staircase + 35][c_staircase + 7] = '_';
    x[r_staircase + 35][c_staircase + 8] = '_';
    x[r_staircase + 35][c_staircase + 9] = '_';
    x[r_staircase + 35][c_staircase + 10] = '_';
    x[r_staircase + 35][c_staircase + 11] = '_';
    x[r_staircase + 35][c_staircase + 12] = '_';
    x[r_staircase + 35][c_staircase + 13] = '.';
    x[r_staircase + 35][c_staircase + 14] = '|';
    x[r_staircase + 35][c_staircase + 15] = '|';

    x[r_staircase + 36][c_staircase] = '|';
    x[r_staircase + 36][c_staircase + 1] = '|';
    x[r_staircase + 36][c_staircase + 2] = '_';
    x[r_staircase + 36][c_staircase + 3] = '_';
    x[r_staircase + 36][c_staircase + 4] = '_';
    x[r_staircase + 36][c_staircase + 5] = '_';
    x[r_staircase + 36][c_staircase + 6] = '_';
    x[r_staircase + 36][c_staircase + 7] = '_';
    x[r_staircase + 36][c_staircase + 8] = '_';
    x[r_staircase + 36][c_staircase + 9] = '_';
    x[r_staircase + 36][c_staircase + 10] = '_';
    x[r_staircase + 36][c_staircase + 11] = '_';
    x[r_staircase + 36][c_staircase + 12] = '_';
    x[r_staircase + 36][c_staircase + 13] = '.';
    x[r_staircase + 36][c_staircase + 14] = '|';
    x[r_staircase + 36][c_staircase + 15] = '|';

    x[r_staircase + 37][c_staircase] = '|';
    x[r_staircase + 37][c_staircase + 1] = '|';
    x[r_staircase + 37][c_staircase + 2] = '_';
    x[r_staircase + 37][c_staircase + 3] = '_';
    x[r_staircase + 37][c_staircase + 4] = '_';
    x[r_staircase + 37][c_staircase + 5] = '_';
    x[r_staircase + 37][c_staircase + 6] = '_';
    x[r_staircase + 37][c_staircase + 7] = '_';
    x[r_staircase + 37][c_staircase + 8] = '_';
    x[r_staircase + 37][c_staircase + 9] = '_';
    x[r_staircase + 37][c_staircase + 10] = '_';
    x[r_staircase + 37][c_staircase + 11] = '_';
    x[r_staircase + 37][c_staircase + 12] = '_';
    x[r_staircase + 37][c_staircase + 13] = '.';
    x[r_staircase + 37][c_staircase + 14] = '|';
    x[r_staircase + 37][c_staircase + 15] = '|';

    x[r_staircase + 38][c_staircase] = '|';
    x[r_staircase + 38][c_staircase + 1] = '|';
    x[r_staircase + 38][c_staircase + 2] = '_';
    x[r_staircase + 38][c_staircase + 3] = '_';
    x[r_staircase + 38][c_staircase + 4] = '_';
    x[r_staircase + 38][c_staircase + 5] = '_';
    x[r_staircase + 38][c_staircase + 6] = '_';
    x[r_staircase + 38][c_staircase + 7] = '_';
    x[r_staircase + 38][c_staircase + 8] = '_';
    x[r_staircase + 38][c_staircase + 9] = '_';
    x[r_staircase + 38][c_staircase + 10] = '_';
    x[r_staircase + 38][c_staircase + 11] = '_';
    x[r_staircase + 38][c_staircase + 12] = '_';
    x[r_staircase + 38][c_staircase + 13] = '.';
    x[r_staircase + 38][c_staircase + 14] = '|';
    x[r_staircase + 38][c_staircase + 15] = '|';

    x[r_staircase + 39][c_staircase] = '|';
    x[r_staircase + 39][c_staircase + 1] = '|';
    x[r_staircase + 39][c_staircase + 2] = '_';
    x[r_staircase + 39][c_staircase + 3] = '_';
    x[r_staircase + 39][c_staircase + 4] = '_';
    x[r_staircase + 39][c_staircase + 5] = '_';
    x[r_staircase + 39][c_staircase + 6] = '_';
    x[r_staircase + 39][c_staircase + 7] = '_';
    x[r_staircase + 39][c_staircase + 8] = '_';
    x[r_staircase + 39][c_staircase + 9] = '_';
    x[r_staircase + 39][c_staircase + 10] = '_';
    x[r_staircase + 39][c_staircase + 11] = '_';
    x[r_staircase + 39][c_staircase + 12] = '_';
    x[r_staircase + 39][c_staircase + 13] = '.';
    x[r_staircase + 39][c_staircase + 14] = '|';
    x[r_staircase + 39][c_staircase + 15] = '|';

    x[r_staircase + 40][c_staircase] = '|';
    x[r_staircase + 40][c_staircase + 1] = '|';
    x[r_staircase + 40][c_staircase + 2] = '_';
    x[r_staircase + 40][c_staircase + 3] = '_';
    x[r_staircase + 40][c_staircase + 4] = '_';
    x[r_staircase + 40][c_staircase + 5] = '_';
    x[r_staircase + 40][c_staircase + 6] = '_';
    x[r_staircase + 40][c_staircase + 7] = '_';
    x[r_staircase + 40][c_staircase + 8] = '_';
    x[r_staircase + 40][c_staircase + 9] = '_';
    x[r_staircase + 40][c_staircase + 10] = '_';
    x[r_staircase + 40][c_staircase + 11] = '_';
    x[r_staircase + 40][c_staircase + 12] = '_';
    x[r_staircase + 40][c_staircase + 13] = '.';
    x[r_staircase + 40][c_staircase + 14] = '|';
    x[r_staircase + 40][c_staircase + 15] = '|';

    x[r_staircase + 41][c_staircase] = '|';
    x[r_staircase + 41][c_staircase + 1] = '|';
    x[r_staircase + 41][c_staircase + 2] = '_';
    x[r_staircase + 41][c_staircase + 3] = '_';
    x[r_staircase + 41][c_staircase + 4] = '_';
    x[r_staircase + 41][c_staircase + 5] = '_';
    x[r_staircase + 41][c_staircase + 6] = '_';
    x[r_staircase + 41][c_staircase + 7] = '_';
    x[r_staircase + 41][c_staircase + 8] = '_';
    x[r_staircase + 41][c_staircase + 9] = '_';
    x[r_staircase + 41][c_staircase + 10] = '_';
    x[r_staircase + 41][c_staircase + 11] = '_';
    x[r_staircase + 41][c_staircase + 12] = '_';
    x[r_staircase + 41][c_staircase + 13] = '.';
    x[r_staircase + 41][c_staircase + 14] = '|';
    x[r_staircase + 41][c_staircase + 15] = '|';

    x[r_staircase + 41][c_staircase] = '|';
    x[r_staircase + 41][c_staircase + 1] = '|';
    x[r_staircase + 41][c_staircase + 2] = '_';
    x[r_staircase + 41][c_staircase + 3] = '_';
    x[r_staircase + 41][c_staircase + 4] = '_';
    x[r_staircase + 41][c_staircase + 5] = '_';
    x[r_staircase + 41][c_staircase + 6] = '_';
    x[r_staircase + 41][c_staircase + 7] = '_';
    x[r_staircase + 41][c_staircase + 8] = '_';
    x[r_staircase + 41][c_staircase + 9] = '_';
    x[r_staircase + 41][c_staircase + 10] = '_';
    x[r_staircase + 41][c_staircase + 11] = '_';
    x[r_staircase + 41][c_staircase + 12] = '_';
    x[r_staircase + 41][c_staircase + 13] = '.';
    x[r_staircase + 41][c_staircase + 14] = '|';
    x[r_staircase + 41][c_staircase + 15] = '|';

    x[r_staircase + 42][c_staircase] = '|';
    x[r_staircase + 42][c_staircase + 1] = '|';
    x[r_staircase + 42][c_staircase + 2] = '_';
    x[r_staircase + 42][c_staircase + 3] = '_';
    x[r_staircase + 42][c_staircase + 4] = '_';
    x[r_staircase + 42][c_staircase + 5] = '_';
    x[r_staircase + 42][c_staircase + 6] = '_';
    x[r_staircase + 42][c_staircase + 7] = '_';
    x[r_staircase + 42][c_staircase + 8] = '_';
    x[r_staircase + 42][c_staircase + 9] = '_';
    x[r_staircase + 42][c_staircase + 10] = '_';
    x[r_staircase + 42][c_staircase + 11] = '_';
    x[r_staircase + 42][c_staircase + 12] = '_';
    x[r_staircase + 42][c_staircase + 13] = '.';
    x[r_staircase + 42][c_staircase + 14] = '|';
    x[r_staircase + 42][c_staircase + 15] = '|';

    x[r_staircase + 43][c_staircase] = '|';
    x[r_staircase + 43][c_staircase + 1] = '|';
    x[r_staircase + 43][c_staircase + 2] = '_';
    x[r_staircase + 43][c_staircase + 3] = '_';
    x[r_staircase + 43][c_staircase + 4] = '_';
    x[r_staircase + 43][c_staircase + 5] = '_';
    x[r_staircase + 43][c_staircase + 6] = '_';
    x[r_staircase + 43][c_staircase + 7] = '_';
    x[r_staircase + 43][c_staircase + 8] = '_';
    x[r_staircase + 43][c_staircase + 9] = '_';
    x[r_staircase + 43][c_staircase + 10] = '_';
    x[r_staircase + 43][c_staircase + 11] = '_';
    x[r_staircase + 43][c_staircase + 12] = '_';
    x[r_staircase + 43][c_staircase + 13] = '.';
    x[r_staircase + 43][c_staircase + 14] = '|';
    x[r_staircase + 43][c_staircase + 15] = '|';

    x[r_staircase + 44][c_staircase] = '|';
    x[r_staircase + 44][c_staircase + 1] = '|';
    x[r_staircase + 44][c_staircase + 2] = '_';
    x[r_staircase + 44][c_staircase + 3] = '_';
    x[r_staircase + 44][c_staircase + 4] = '_';
    x[r_staircase + 44][c_staircase + 5] = '_';
    x[r_staircase + 44][c_staircase + 6] = '_';
    x[r_staircase + 44][c_staircase + 7] = '_';
    x[r_staircase + 44][c_staircase + 8] = '_';
    x[r_staircase + 44][c_staircase + 9] = '_';
    x[r_staircase + 44][c_staircase + 10] = '_';
    x[r_staircase + 44][c_staircase + 11] = '_';
    x[r_staircase + 44][c_staircase + 12] = '_';
    x[r_staircase + 44][c_staircase + 13] = '.';
    x[r_staircase + 44][c_staircase + 14] = '|';
    x[r_staircase + 44][c_staircase + 15] = '|';

    x[r_staircase + 45][c_staircase] = '|';
    x[r_staircase + 45][c_staircase + 1] = '|';
    x[r_staircase + 45][c_staircase + 2] = '_';
    x[r_staircase + 45][c_staircase + 3] = '_';
    x[r_staircase + 45][c_staircase + 4] = '_';
    x[r_staircase + 45][c_staircase + 5] = '_';
    x[r_staircase + 45][c_staircase + 6] = '_';
    x[r_staircase + 45][c_staircase + 7] = '_';
    x[r_staircase + 45][c_staircase + 8] = '_';
    x[r_staircase + 45][c_staircase + 9] = '_';
    x[r_staircase + 45][c_staircase + 10] = '_';
    x[r_staircase + 45][c_staircase + 11] = '_';
    x[r_staircase + 45][c_staircase + 12] = '_';
    x[r_staircase + 45][c_staircase + 13] = '.';
    x[r_staircase + 45][c_staircase + 14] = '|';
    x[r_staircase + 45][c_staircase + 15] = '|';

    x[r_staircase + 46][c_staircase] = '|';
    x[r_staircase + 46][c_staircase + 1] = '|';
    x[r_staircase + 46][c_staircase + 2] = '_';
    x[r_staircase + 46][c_staircase + 3] = '_';
    x[r_staircase + 46][c_staircase + 4] = '_';
    x[r_staircase + 46][c_staircase + 5] = '_';
    x[r_staircase + 46][c_staircase + 6] = '_';
    x[r_staircase + 46][c_staircase + 7] = '_';
    x[r_staircase + 46][c_staircase + 8] = '_';
    x[r_staircase + 46][c_staircase + 9] = '_';
    x[r_staircase + 46][c_staircase + 10] = '_';
    x[r_staircase + 46][c_staircase + 11] = '_';
    x[r_staircase + 46][c_staircase + 12] = '_';
    x[r_staircase + 46][c_staircase + 13] = '.';
    x[r_staircase + 46][c_staircase + 14] = '|';
    x[r_staircase + 46][c_staircase + 15] = '|';
}
void ghost(char x[][1400], int& r_ghost, int& c_ghost, int& case_ghost, int& gh, int& ghost_heal, int& c_hero)
{
    for (int i = gh; i < gh + ghost_heal; i++)
    {
        x[22][i] = 220;
    }
    x[r_ghost + 4][c_ghost + 22] = '_';

    x[r_ghost + 5][c_ghost + 25] = '.';
    x[r_ghost + 5][c_ghost + 24] = 44;
    x[r_ghost + 5][c_ghost + 23] = '`';
    x[r_ghost + 5][c_ghost + 22] = ' ';
    x[r_ghost + 5][c_ghost + 21] = '`';
    x[r_ghost + 5][c_ghost + 20] = 44;
    x[r_ghost + 5][c_ghost + 19] = '.';

    x[r_ghost + 6][c_ghost + 26] = 92;
    x[r_ghost + 6][c_ghost + 25] = ' ';
    x[r_ghost + 6][c_ghost + 24] = ' ';
    x[r_ghost + 6][c_ghost + 23] = '.';
    x[r_ghost + 6][c_ghost + 22] = '"';
    x[r_ghost + 6][c_ghost + 21] = '"';
    x[r_ghost + 6][c_ghost + 20] = '"';
    x[r_ghost + 6][c_ghost + 19] = '.';
    x[r_ghost + 6][c_ghost + 18] = '/';

    x[r_ghost + 7][c_ghost + 27] = 92;
    x[r_ghost + 7][c_ghost + 26] = ' ';
    x[r_ghost + 7][c_ghost + 25] = ' ';
    x[r_ghost + 7][c_ghost + 24] = 92;
    x[r_ghost + 7][c_ghost + 23] = '_';
    x[r_ghost + 7][c_ghost + 20] = '_';
    x[r_ghost + 7][c_ghost + 19] = '`';
    x[r_ghost + 7][c_ghost + 18] = '/';
    x[r_ghost + 7][c_ghost + 17] = '/';
    x[r_ghost + 7][c_ghost + 4] = 92;
    x[r_ghost + 7][c_ghost + 3] = 92;
    x[r_ghost + 7][c_ghost + 2] = ' ';
    x[r_ghost + 7][c_ghost + 1] = '`';


    x[r_ghost + 8][c_ghost + 27] = '|';
    x[r_ghost + 8][c_ghost + 26] = ' ';
    x[r_ghost + 8][c_ghost + 25] = '|';
    x[r_ghost + 8][c_ghost + 24] = ')';
    x[r_ghost + 8][c_ghost + 23] = '_';
    x[r_ghost + 8][c_ghost + 22] = '(';
    x[r_ghost + 8][c_ghost + 21] = ')';
    x[r_ghost + 8][c_ghost + 20] = '_';
    x[r_ghost + 8][c_ghost + 19] = '(';
    x[r_ghost + 8][c_ghost + 18] = '|';
    x[r_ghost + 8][c_ghost + 17] = '|';
    x[r_ghost + 8][c_ghost + 6] = '_';
    x[r_ghost + 8][c_ghost + 5] = 92;
    x[r_ghost + 8][c_ghost + 4] = 92;


    x[r_ghost + 9][c_ghost + 27] = '|';
    x[r_ghost + 9][c_ghost + 26] = ' ';
    x[r_ghost + 9][c_ghost + 25] = '|';
    x[r_ghost + 9][c_ghost + 24] = ' ';
    x[r_ghost + 9][c_ghost + 23] = ' ';
    x[r_ghost + 9][c_ghost + 22] = 92;
    x[r_ghost + 9][c_ghost + 21] = '/';
    x[r_ghost + 9][c_ghost + 18] = '(';
    x[r_ghost + 9][c_ghost + 17] = '|';
    x[r_ghost + 9][c_ghost + 8] = '_';
    x[r_ghost + 9][c_ghost + 7] = 92;
    x[r_ghost + 9][c_ghost + 6] = 92;
    x[r_ghost + 9][c_ghost + 5] = 92;
    x[r_ghost + 9][c_ghost + 4] = '/';


    x[r_ghost + 10][c_ghost + 27] = '|';
    x[r_ghost + 10][c_ghost + 26] = ' ';
    x[r_ghost + 10][c_ghost + 25] = '|';
    x[r_ghost + 10][c_ghost + 24] = ']';
    x[r_ghost + 10][c_ghost + 23] = '=';
    x[r_ghost + 10][c_ghost + 22] = '=';
    x[r_ghost + 10][c_ghost + 21] = '=';
    x[r_ghost + 10][c_ghost + 20] = '=';
    x[r_ghost + 10][c_ghost + 19] = '[';
    x[r_ghost + 10][c_ghost + 18] = ' ';
    x[r_ghost + 10][c_ghost + 17] = '|';
    x[r_ghost + 10][c_ghost + 8] = 92;
    x[r_ghost + 10][c_ghost + 7] = ' ';
    x[r_ghost + 10][c_ghost + 6] = '|';
    x[r_ghost + 10][c_ghost + 5] = 92;
    x[r_ghost + 10][c_ghost + 4] = ' ';
    x[r_ghost + 10][c_ghost + 3] = '|';


    x[r_ghost + 11][c_ghost + 28] = 92;
    x[r_ghost + 11][c_ghost + 25] = 92;
    x[r_ghost + 11][c_ghost + 24] = 166;
    x[r_ghost + 11][c_ghost + 23] = '-';
    x[r_ghost + 11][c_ghost + 22] = '.';
    x[r_ghost + 11][c_ghost + 21] = '.';
    x[r_ghost + 11][c_ghost + 20] = '-';
    x[r_ghost + 11][c_ghost + 19] = 166;
    x[r_ghost + 11][c_ghost + 18] = ' ';
    x[r_ghost + 11][c_ghost + 17] = 92;
    x[r_ghost + 11][c_ghost + 11] = '.';
    x[r_ghost + 11][c_ghost + 10] = 44;
    x[r_ghost + 11][c_ghost + 9] = '`';
    x[r_ghost + 11][c_ghost + 6] = '/';
    x[r_ghost + 11][c_ghost + 3] = '|';


    x[r_ghost + 12][c_ghost + 29] = 92;
    x[r_ghost + 12][c_ghost + 25] = '|';
    x[r_ghost + 12][c_ghost + 22] = ':';
    x[r_ghost + 12][c_ghost + 21] = ':';
    x[r_ghost + 12][c_ghost + 20] = ' ';
    x[r_ghost + 12][c_ghost + 19] = '|';
    x[r_ghost + 12][c_ghost + 18] = ' ';
    x[r_ghost + 12][c_ghost + 17] = '|';
    x[r_ghost + 12][c_ghost + 16] = '_';
    x[r_ghost + 12][c_ghost + 15] = '.';
    x[r_ghost + 12][c_ghost + 14] = '-';
    x[r_ghost + 12][c_ghost + 13] = '`';
    x[r_ghost + 12][c_ghost + 5] = '|';
    x[r_ghost + 12][c_ghost + 3] = '|';


    x[r_ghost + 13][c_ghost + 30] = 92;
    x[r_ghost + 13][c_ghost + 29] = '|';
    x[r_ghost + 13][c_ghost + 25] = '`';
    x[r_ghost + 13][c_ghost + 24] = '/';
    x[r_ghost + 13][c_ghost + 23] = '-';
    x[r_ghost + 13][c_ghost + 22] = ':';
    x[r_ghost + 13][c_ghost + 21] = ':';
    x[r_ghost + 13][c_ghost + 20] = '.';
    x[r_ghost + 13][c_ghost + 19] = '|';
    x[r_ghost + 13][c_ghost + 18] = ' ';
    x[r_ghost + 13][c_ghost + 17] = '|';

    x[r_ghost + 13][c_ghost + 5] = '/';
    x[r_ghost + 13][c_ghost + 2] = '|';


    x[r_ghost + 14][c_ghost + 32] = 92;
    x[r_ghost + 14][c_ghost + 31] = '`';
    x[r_ghost + 14][c_ghost + 29] = '`';
    x[r_ghost + 14][c_ghost + 28] = '|';
    x[r_ghost + 14][c_ghost + 24] = 92;
    x[r_ghost + 14][c_ghost + 19] = '|';
    x[r_ghost + 14][c_ghost + 17] = '|';
    x[r_ghost + 14][c_ghost + 5] = '|';

    x[r_ghost + 14][c_ghost + 2] = 92;


    x[r_ghost + 15][c_ghost + 35] = '|';
    x[r_ghost + 15][c_ghost + 29] = '`';
    x[r_ghost + 15][c_ghost + 28] = '/';
    x[r_ghost + 15][c_ghost + 27] = '_';
    x[r_ghost + 15][c_ghost + 26] = '|';
    x[r_ghost + 15][c_ghost + 19] = '|';
    x[r_ghost + 15][c_ghost + 18] = 92;
    x[r_ghost + 15][c_ghost + 12] = ',';
    x[r_ghost + 15][c_ghost + 11] = '.';
    x[r_ghost + 15][c_ghost + 10] = '_';
    x[r_ghost + 15][c_ghost + 9] = '_';
    x[r_ghost + 15][c_ghost + 8] = '.';
    x[r_ghost + 15][c_ghost + 6] = '/';
    x[r_ghost + 15][c_ghost + 3] = '|';


    x[r_ghost + 16][c_ghost + 35] = 92;
    x[r_ghost + 16][c_ghost + 14] = 92;
    x[r_ghost + 16][c_ghost + 13] = '`';
    x[r_ghost + 16][c_ghost + 8] = '`';
    x[r_ghost + 16][c_ghost + 7] = '/';
    x[r_ghost + 16][c_ghost + 6] = ' ';
    x[r_ghost + 16][c_ghost + 5] = '|';
    x[r_ghost + 16][c_ghost + 4] = '|';


    x[r_ghost + 17][c_ghost + 36] = '|';
    x[r_ghost + 17][c_ghost + 26] = '.';
    x[r_ghost + 17][c_ghost + 15] = 92;
    x[r_ghost + 17][c_ghost + 6] = '/';
    x[r_ghost + 17][c_ghost + 5] = '|';
    x[r_ghost + 17][c_ghost + 4] = '|';


    x[r_ghost + 18][c_ghost + 36] = '|';
    x[r_ghost + 18][c_ghost + 26] = '.';
    x[r_ghost + 18][c_ghost + 15] = '|';
    x[r_ghost + 18][c_ghost + 5] = '|';
    x[r_ghost + 18][c_ghost + 4] = 92;


    x[r_ghost + 19][c_ghost + 36] = 92;
    x[r_ghost + 19][c_ghost + 24] = 92;
    x[r_ghost + 19][c_ghost + 15] = '|';
    x[r_ghost + 19][c_ghost + 5] = ')';


    x[r_ghost + 20][c_ghost + 37] = 92;
    x[r_ghost + 20][c_ghost + 24] = '.';
    x[r_ghost + 20][c_ghost + 15] = 92;
    x[r_ghost + 20][c_ghost + 4] = '(';


    x[r_ghost + 21][c_ghost + 38] = '|';
    x[r_ghost + 21][c_ghost + 22] = '/';
    x[r_ghost + 21][c_ghost + 15] = '|';


    x[r_ghost + 22][c_ghost + 39] = 92;
    x[r_ghost + 22][c_ghost + 22] = '|';
    x[r_ghost + 22][c_ghost + 15] = 92;


    x[r_ghost + 23][c_ghost + 40] = '|';
    x[r_ghost + 23][c_ghost + 39] = '/';
    x[r_ghost + 23][c_ghost + 23] = 92;
    x[r_ghost + 23][c_ghost + 16] = '|';


    x[r_ghost + 24][c_ghost + 40] = '/';
    x[r_ghost + 24][c_ghost + 38] = '`';
    x[r_ghost + 24][c_ghost + 37] = '-';
    x[r_ghost + 24][c_ghost + 36] = '.';
    x[r_ghost + 24][c_ghost + 35] = '_';
    x[r_ghost + 24][c_ghost + 24] = '|';

    x[r_ghost + 24][c_ghost + 16] = 92;


    x[r_ghost + 25][c_ghost + 39] = '/';
    x[r_ghost + 25][c_ghost + 38] = ' ';
    x[r_ghost + 25][c_ghost + 37] = ',';
    x[r_ghost + 25][c_ghost + 36] = 92;
    x[r_ghost + 25][c_ghost + 35] = 92;
    x[r_ghost + 25][c_ghost + 34] = '`';
    x[r_ghost + 25][c_ghost + 33] = '/';
    x[r_ghost + 25][c_ghost + 25] = 92;
    x[r_ghost + 25][c_ghost + 24] = '`';
    x[r_ghost + 25][c_ghost + 16] = '|';


    x[r_ghost + 26][c_ghost + 38] = 92;
    x[r_ghost + 26][c_ghost + 37] = 92;
    x[r_ghost + 26][c_ghost + 36] = 92;
    x[r_ghost + 26][c_ghost + 35] = '/';
    x[r_ghost + 26][c_ghost + 32] = '/';
    x[r_ghost + 26][c_ghost + 26] = '|';
    x[r_ghost + 26][c_ghost + 16] = '/';


    x[r_ghost + 27][c_ghost + 39] = '|';
    x[r_ghost + 27][c_ghost + 38] = '|';
    x[r_ghost + 27][c_ghost + 37] = '|';
    x[r_ghost + 27][c_ghost + 36] = '|';
    x[r_ghost + 27][c_ghost + 35] = ' ';
    x[r_ghost + 27][c_ghost + 34] = '(';
    x[r_ghost + 27][c_ghost + 33] = ' ';
    x[r_ghost + 27][c_ghost + 32] = '|';
    x[r_ghost + 27][c_ghost + 31] = '_';
    x[r_ghost + 27][c_ghost + 30] = '_';
    x[r_ghost + 27][c_ghost + 29] = 92;

    x[r_ghost + 27][c_ghost + 16] = '|';


    x[r_ghost + 28][c_ghost + 39] = '|';
    x[r_ghost + 28][c_ghost + 38] = '|';
    x[r_ghost + 28][c_ghost + 37] = '|';
    x[r_ghost + 28][c_ghost + 36] = '|';
    x[r_ghost + 28][c_ghost + 34] = '`';
    x[r_ghost + 28][c_ghost + 33] = '.';
    x[r_ghost + 28][c_ghost + 32] = ')';
    x[r_ghost + 28][c_ghost + 16] = '|';


    x[r_ghost + 29][c_ghost + 39] = '`';
    x[r_ghost + 29][c_ghost + 38] = '/';
    x[r_ghost + 29][c_ghost + 37] = '/';
    x[r_ghost + 29][c_ghost + 36] = '`';
    x[r_ghost + 29][c_ghost + 35] = ' ';
    x[r_ghost + 29][c_ghost + 34] = 92;
    x[r_ghost + 29][c_ghost + 33] = '`';
    x[r_ghost + 29][c_ghost + 16] = 92;



    x[r_ghost + 30][c_ghost + 36] = 92;
    x[r_ghost + 30][c_ghost + 35] = '`';
    x[r_ghost + 30][c_ghost + 16] = 92;


    x[r_ghost + 31][c_ghost + 37] = 92;
    x[r_ghost + 31][c_ghost + 16] = '|';


    x[r_ghost + 32][c_ghost + 38] = '|';
    x[r_ghost + 32][c_ghost + 16] = '/';


    x[r_ghost + 33][c_ghost + 39] = 92;
    x[r_ghost + 33][c_ghost + 15] = '|';

    x[r_ghost + 34][c_ghost + 41] = 92;
    x[r_ghost + 34][c_ghost + 40] = '`';
    x[r_ghost + 34][c_ghost + 14] = '/';

    x[r_ghost + 35][c_ghost + 43] = 92;
    x[r_ghost + 35][c_ghost + 42] = '`';
    x[r_ghost + 35][c_ghost + 14] = '/';
    x[r_ghost + 36][c_ghost + 43] = '`';
    x[r_ghost + 36][c_ghost + 42] = '-';
    x[r_ghost + 36][c_ghost + 41] = '.';
    x[r_ghost + 36][c_ghost + 40] = '_';
    x[r_ghost + 36][c_ghost + 39] = '_';
    x[r_ghost + 36][c_ghost + 38] = '_';
    x[r_ghost + 36][c_ghost + 37] = ',';
    x[r_ghost + 36][c_ghost + 36] = '-';
    x[r_ghost + 36][c_ghost + 35] = '.';
    x[r_ghost + 36][c_ghost + 28] = '.';
    x[r_ghost + 36][c_ghost + 27] = '-';
    x[r_ghost + 36][c_ghost + 26] = '.';
    x[r_ghost + 36][c_ghost + 17] = '_';
    x[r_ghost + 36][c_ghost + 16] = '_';
    x[r_ghost + 36][c_ghost + 15] = '_';
    x[r_ghost + 36][c_ghost + 14] = ',';

    x[r_ghost + 37][c_ghost + 34] = '`';
    x[r_ghost + 37][c_ghost + 33] = '-';
    x[r_ghost + 37][c_ghost + 32] = '-';
    x[r_ghost + 37][c_ghost + 31] = '-';
    x[r_ghost + 37][c_ghost + 30] = 44;
    x[r_ghost + 37][c_ghost + 29] = '`';
    x[r_ghost + 37][c_ghost + 28] = '.';
    x[r_ghost + 37][c_ghost + 27] = '-';
    x[r_ghost + 37][c_ghost + 26] = '.';
    x[r_ghost + 37][c_ghost + 25] = '`';
    x[r_ghost + 37][c_ghost + 24] = 44;
    x[r_ghost + 37][c_ghost + 23] = '-';
    x[r_ghost + 37][c_ghost + 22] = '-';
    x[r_ghost + 37][c_ghost + 21] = '-';
    x[r_ghost + 37][c_ghost + 20] = '-';
    x[r_ghost + 37][c_ghost + 19] = 44;

    //Gun
    if (case_ghost == 0)
    {
        x[r_ghost][c_ghost] = '.';
        x[r_ghost][c_ghost - 1] = '"';
        x[r_ghost][c_ghost - 2] = '"';
        x[r_ghost][c_ghost - 3] = '-';
        x[r_ghost][c_ghost - 4] = '-';
        x[r_ghost][c_ghost - 5] = '.';
        x[r_ghost][c_ghost - 6] = '.';
        x[r_ghost][c_ghost - 7] = '_';

        x[r_ghost + 1][c_ghost] = ']';
        x[r_ghost + 1][c_ghost - 1] = '[';
        x[r_ghost + 1][c_ghost - 8] = '`';
        x[r_ghost + 1][c_ghost - 9] = 44;
        x[r_ghost + 1][c_ghost - 10] = '-';
        x[r_ghost + 1][c_ghost - 11] = '-';
        x[r_ghost + 1][c_ghost - 12] = '.';
        x[r_ghost + 1][c_ghost - 13] = '.';
        x[r_ghost + 1][c_ghost - 14] = '_';

        x[r_ghost + 2][c_ghost] = '|';
        x[r_ghost + 2][c_ghost - 1] = '|';
        x[r_ghost + 2][c_ghost - 2] = '_';
        x[r_ghost + 2][c_ghost - 3] = '_';
        x[r_ghost + 2][c_ghost - 15] = '`';
        x[r_ghost + 2][c_ghost - 16] = 44;
        x[r_ghost + 2][c_ghost - 17] = '-';
        x[r_ghost + 2][c_ghost - 18] = ',';

        x[r_ghost + 3][c_ghost + 2] = '`';
        x[r_ghost + 3][c_ghost + 1] = '(';
        x[r_ghost + 3][c_ghost] = '|';
        x[r_ghost + 3][c_ghost - 1] = '|';
        x[r_ghost + 3][c_ghost - 2] = '_';
        x[r_ghost + 3][c_ghost - 3] = ' ';
        x[r_ghost + 3][c_ghost - 4] = '`';
        x[r_ghost + 3][c_ghost - 5] = '`';
        x[r_ghost + 3][c_ghost - 6] = '`';
        x[r_ghost + 3][c_ghost - 7] = 44;
        x[r_ghost + 3][c_ghost - 8] = '-';
        x[r_ghost + 3][c_ghost - 9] = '-';
        x[r_ghost + 3][c_ghost - 10] = '.';
        x[r_ghost + 3][c_ghost - 11] = '.';
        x[r_ghost + 3][c_ghost - 19] = '/';

        x[r_ghost + 4][c_ghost + 1] = 92;
        x[r_ghost + 4][c_ghost] = '|';
        x[r_ghost + 4][c_ghost - 1] = 92;
        x[r_ghost + 4][c_ghost - 2] = 92;
        x[r_ghost + 4][c_ghost - 3] = '{';
        x[r_ghost + 4][c_ghost - 12] = '`';
        x[r_ghost + 4][c_ghost - 13] = '`';
        x[r_ghost + 4][c_ghost - 14] = '-';
        x[r_ghost + 4][c_ghost - 15] = '-';
        x[r_ghost + 4][c_ghost - 16] = '.';
        x[r_ghost + 4][c_ghost - 17] = '_';
        x[r_ghost + 4][c_ghost - 18] = ' ';
        x[r_ghost + 4][c_ghost - 19] = ' ';
        x[r_ghost + 4][c_ghost - 20] = '|';

        x[r_ghost + 5][c_ghost + 2] = 92;
        x[r_ghost + 5][c_ghost + 1] = 92;
        x[r_ghost + 5][c_ghost] = 92;
        x[r_ghost + 5][c_ghost - 1] = 92;
        x[r_ghost + 5][c_ghost - 2] = 92;
        x[r_ghost + 5][c_ghost - 3] = '{';
        x[r_ghost + 5][c_ghost - 18] = '`';
        x[r_ghost + 5][c_ghost - 19] = '/';
        x[r_ghost + 5][c_ghost - 20] = 92;

        x[r_ghost + 6][c_ghost + 3] = 92;
        x[r_ghost + 6][c_ghost + 2] = 92;
        x[r_ghost + 6][c_ghost + 1] = '}';
        x[r_ghost + 6][c_ghost] = 92;
        x[r_ghost + 6][c_ghost - 1] = 92;
        x[r_ghost + 6][c_ghost - 2] = 92;

        x[r_ghost + 7][c_ghost] = '|';
        x[r_ghost + 7][c_ghost - 1] = '|';

        x[r_ghost + 8][c_ghost] = '|';
        x[r_ghost + 8][c_ghost - 1] = '|';

        x[r_ghost + 9][c_ghost] = '|';
        x[r_ghost + 9][c_ghost - 1] = '|';

        x[r_ghost + 10][c_ghost] = '|';
        x[r_ghost + 10][c_ghost - 1] = '|';

        x[r_ghost + 11][c_ghost] = '|';
        x[r_ghost + 11][c_ghost - 1] = '|';


        x[r_ghost + 12][c_ghost] = '|';
        x[r_ghost + 12][c_ghost - 1] = '|';

        x[r_ghost + 13][c_ghost] = '|';
        x[r_ghost + 13][c_ghost - 1] = '|';

        x[r_ghost + 14][c_ghost] = '|';
        x[r_ghost + 14][c_ghost - 1] = '|';

        x[r_ghost + 15][c_ghost] = '|';
        x[r_ghost + 15][c_ghost - 1] = '|';

        x[r_ghost + 16][c_ghost] = '|';
        x[r_ghost + 16][c_ghost - 1] = '|';

        x[r_ghost + 17][c_ghost] = '|';
        x[r_ghost + 17][c_ghost - 1] = '|';

        x[r_ghost + 18][c_ghost] = '|';
        x[r_ghost + 18][c_ghost - 1] = '|';

        x[r_ghost + 18][c_ghost] = '|';
        x[r_ghost + 18][c_ghost - 1] = '|';

        x[r_ghost + 19][c_ghost] = '|';
        x[r_ghost + 19][c_ghost - 1] = '|';

        x[r_ghost + 20][c_ghost] = '|';
        x[r_ghost + 20][c_ghost - 1] = '|';

        x[r_ghost + 21][c_ghost] = '|';
        x[r_ghost + 21][c_ghost - 1] = '|';

        x[r_ghost + 22][c_ghost] = '|';
        x[r_ghost + 22][c_ghost - 1] = '|';

        x[r_ghost + 23][c_ghost] = '|';
        x[r_ghost + 23][c_ghost - 1] = '|';

        x[r_ghost + 24][c_ghost] = '|';
        x[r_ghost + 24][c_ghost - 1] = '|';

        x[r_ghost + 25][c_ghost] = '|';
        x[r_ghost + 25][c_ghost - 1] = '|';

        x[r_ghost + 26][c_ghost] = '|';
        x[r_ghost + 26][c_ghost - 1] = '|';

        x[r_ghost + 27][c_ghost] = '|';
        x[r_ghost + 27][c_ghost - 1] = '|';

        x[r_ghost + 28][c_ghost] = '|';
        x[r_ghost + 28][c_ghost - 1] = '|';

        x[r_ghost + 29][c_ghost] = '|';
        x[r_ghost + 29][c_ghost - 1] = '|';

        x[r_ghost + 30][c_ghost] = '|';
        x[r_ghost + 30][c_ghost - 1] = '|';

        x[r_ghost + 31][c_ghost] = '|';
        x[r_ghost + 31][c_ghost - 1] = '|';

        x[r_ghost + 32][c_ghost] = '|';
        x[r_ghost + 32][c_ghost - 1] = '|';

        x[r_ghost + 33][c_ghost] = '|';
        x[r_ghost + 33][c_ghost - 1] = '|';

        x[r_ghost + 34][c_ghost] = '|';
        x[r_ghost + 34][c_ghost - 1] = '|';

        x[r_ghost + 35][c_ghost] = '|';
        x[r_ghost + 35][c_ghost - 1] = '|';

        x[r_ghost + 36][c_ghost] = '|';
        x[r_ghost + 36][c_ghost - 1] = '|';

    }

    if (case_ghost != 0)
    {
        x[r_ghost + 4][c_ghost] = '.';
        x[r_ghost + 4][c_ghost - 1] = '"';
        x[r_ghost + 4][c_ghost - 2] = '"';
        x[r_ghost + 4][c_ghost - 3] = '-';
        x[r_ghost + 4][c_ghost - 4] = '-';
        x[r_ghost + 4][c_ghost - 5] = '.';
        x[r_ghost + 4][c_ghost - 6] = '.';
        x[r_ghost + 4][c_ghost - 7] = '_';

        x[r_ghost + 5][c_ghost] = ']';
        x[r_ghost + 5][c_ghost - 1] = '[';
        x[r_ghost + 5][c_ghost - 8] = '`';
        x[r_ghost + 5][c_ghost - 9] = 44;
        x[r_ghost + 5][c_ghost - 10] = '-';
        x[r_ghost + 5][c_ghost - 11] = '-';
        x[r_ghost + 5][c_ghost - 12] = '.';
        x[r_ghost + 5][c_ghost - 13] = '.';
        x[r_ghost + 5][c_ghost - 14] = '_';

        x[r_ghost + 6][c_ghost] = '|';
        x[r_ghost + 6][c_ghost - 1] = '|';
        x[r_ghost + 6][c_ghost - 2] = '_';
        x[r_ghost + 6][c_ghost - 3] = '_';
        x[r_ghost + 6][c_ghost - 15] = '`';
        x[r_ghost + 6][c_ghost - 16] = 44;
        x[r_ghost + 6][c_ghost - 17] = '-';
        x[r_ghost + 6][c_ghost - 18] = ',';

        x[r_ghost + 7][c_ghost + 2] = '`';
        x[r_ghost + 7][c_ghost + 1] = '(';
        x[r_ghost + 7][c_ghost] = '|';
        x[r_ghost + 7][c_ghost - 1] = '|';
        x[r_ghost + 7][c_ghost - 2] = '_';
        x[r_ghost + 7][c_ghost - 3] = ' ';
        x[r_ghost + 7][c_ghost - 4] = '`';
        x[r_ghost + 7][c_ghost - 5] = '`';
        x[r_ghost + 7][c_ghost - 6] = '`';
        x[r_ghost + 7][c_ghost - 7] = 44;
        x[r_ghost + 7][c_ghost - 8] = '-';
        x[r_ghost + 7][c_ghost - 9] = '-';
        x[r_ghost + 7][c_ghost - 10] = '.';
        x[r_ghost + 7][c_ghost - 11] = '.';
        x[r_ghost + 7][c_ghost - 19] = '/';

        x[r_ghost + 8][c_ghost + 1] = 92;
        x[r_ghost + 8][c_ghost] = '|';
        x[r_ghost + 8][c_ghost - 1] = 92;
        x[r_ghost + 8][c_ghost - 2] = 92;
        x[r_ghost + 8][c_ghost - 3] = '{';
        x[r_ghost + 8][c_ghost - 12] = '`';
        x[r_ghost + 8][c_ghost - 13] = '`';
        x[r_ghost + 8][c_ghost - 14] = '-';
        x[r_ghost + 8][c_ghost - 15] = '-';
        x[r_ghost + 8][c_ghost - 16] = '.';
        x[r_ghost + 8][c_ghost - 17] = '_';
        x[r_ghost + 8][c_ghost - 18] = ' ';
        x[r_ghost + 8][c_ghost - 19] = ' ';
        x[r_ghost + 8][c_ghost - 20] = '|';

        x[r_ghost + 9][c_ghost + 2] = 92;
        x[r_ghost + 9][c_ghost + 1] = 92;
        x[r_ghost + 9][c_ghost] = 92;
        x[r_ghost + 9][c_ghost - 1] = 92;
        x[r_ghost + 9][c_ghost - 2] = 92;
        x[r_ghost + 9][c_ghost - 3] = '{';
        x[r_ghost + 9][c_ghost - 18] = '`';
        x[r_ghost + 9][c_ghost - 19] = '/';
        x[r_ghost + 9][c_ghost - 20] = 92;

        x[r_ghost + 10][c_ghost + 3] = 92;
        x[r_ghost + 10][c_ghost + 2] = 92;
        x[r_ghost + 10][c_ghost + 1] = '}';
        x[r_ghost + 10][c_ghost] = 92;
        x[r_ghost + 10][c_ghost - 1] = 92;
        x[r_ghost + 10][c_ghost - 2] = 92;

        x[r_ghost + 11][c_ghost] = '|';
        x[r_ghost + 11][c_ghost - 1] = '|';

        x[r_ghost + 12][c_ghost] = '|';
        x[r_ghost + 12][c_ghost - 1] = '|';

        x[r_ghost + 13][c_ghost] = '|';
        x[r_ghost + 13][c_ghost - 1] = '|';

        x[r_ghost + 14][c_ghost] = '|';
        x[r_ghost + 14][c_ghost - 1] = '|';

        x[r_ghost + 15][c_ghost] = '|';
        x[r_ghost + 15][c_ghost - 1] = '|';

        x[r_ghost + 16][c_ghost] = '|';
        x[r_ghost + 16][c_ghost - 1] = '|';

        x[r_ghost + 17][c_ghost] = '|';
        x[r_ghost + 17][c_ghost - 1] = '|';

        x[r_ghost + 18][c_ghost] = '|';
        x[r_ghost + 18][c_ghost - 1] = '|';

        x[r_ghost + 19][c_ghost] = '|';
        x[r_ghost + 19][c_ghost - 1] = '|';

        x[r_ghost + 20][c_ghost] = '|';
        x[r_ghost + 20][c_ghost - 1] = '|';

        x[r_ghost + 21][c_ghost] = '|';
        x[r_ghost + 21][c_ghost - 1] = '|';

        x[r_ghost + 22][c_ghost] = '|';
        x[r_ghost + 22][c_ghost - 1] = '|';

        x[r_ghost + 23][c_ghost] = '|';
        x[r_ghost + 23][c_ghost - 1] = '|';

        x[r_ghost + 24][c_ghost] = '|';
        x[r_ghost + 24][c_ghost - 1] = '|';

        x[r_ghost + 25][c_ghost] = '|';
        x[r_ghost + 25][c_ghost - 1] = '|';

        x[r_ghost + 26][c_ghost] = '|';
        x[r_ghost + 26][c_ghost - 1] = '|';

        x[r_ghost + 27][c_ghost] = '|';
        x[r_ghost + 27][c_ghost - 1] = '|';

        x[r_ghost + 28][c_ghost] = '|';
        x[r_ghost + 28][c_ghost - 1] = '|';

        x[r_ghost + 29][c_ghost] = '|';
        x[r_ghost + 29][c_ghost - 1] = '|';

        x[r_ghost + 30][c_ghost] = '|';
        x[r_ghost + 30][c_ghost - 1] = '|';

        x[r_ghost + 31][c_ghost] = '|';
        x[r_ghost + 31][c_ghost - 1] = '|';

        x[r_ghost + 32][c_ghost] = '|';
        x[r_ghost + 32][c_ghost - 1] = '|';

        x[r_ghost + 33][c_ghost] = '|';
        x[r_ghost + 33][c_ghost - 1] = '|';

        x[r_ghost + 34][c_ghost] = '|';
        x[r_ghost + 34][c_ghost - 1] = '|';

        x[r_ghost + 35][c_ghost] = '|';
        x[r_ghost + 35][c_ghost - 1] = '|';

        x[r_ghost + 36][c_ghost] = '|';
        x[r_ghost + 36][c_ghost - 1] = '|';

        x[r_ghost + 37][c_ghost] = '|';
        x[r_ghost + 37][c_ghost - 1] = '|';

        x[r_ghost + 38][c_ghost] = '|';
        x[r_ghost + 38][c_ghost - 1] = '|';

        x[r_ghost + 39][c_ghost] = '|';
        x[r_ghost + 39][c_ghost - 1] = '|';

        x[r_ghost + 40][c_ghost] = '|';
        x[r_ghost + 40][c_ghost - 1] = '|';

        x[r_ghost + 41][c_ghost] = '|';
        x[r_ghost + 41][c_ghost - 1] = '|';

    }
    if (c_ghost - c_hero <= 110)
    {
        case_ghost = 1;
    }
}
void firstaid(char x[][1400], int& r_firstaid, int& c_firstaid)
{
    x[r_firstaid][c_firstaid] = '_';
    x[r_firstaid][c_firstaid + 1] = '_';
    x[r_firstaid][c_firstaid + 2] = '_';
    x[r_firstaid][c_firstaid + 3] = '_';
    x[r_firstaid][c_firstaid + 4] = '_';
    x[r_firstaid][c_firstaid + 5] = '_';
    x[r_firstaid][c_firstaid + 6] = '_';
    x[r_firstaid][c_firstaid + 7] = '_';
    x[r_firstaid][c_firstaid + 8] = '_';
    x[r_firstaid][c_firstaid + 9] = '_';
    x[r_firstaid][c_firstaid + 10] = '_';
    x[r_firstaid][c_firstaid + 11] = '_';
    x[r_firstaid][c_firstaid + 12] = '_';

    x[r_firstaid + 1][c_firstaid - 2] = '/';
    x[r_firstaid + 1][c_firstaid + 4] = '_';
    x[r_firstaid + 1][c_firstaid + 5] = '_';
    x[r_firstaid + 1][c_firstaid + 12] = '/';
    x[r_firstaid + 1][c_firstaid + 13] = '|';

    x[r_firstaid + 2][c_firstaid - 3] = '/';
    x[r_firstaid + 2][c_firstaid + 1] = '_';
    x[r_firstaid + 2][c_firstaid + 2] = '_';
    x[r_firstaid + 2][c_firstaid + 3] = '/';
    x[r_firstaid + 2][c_firstaid + 5] = '/';
    x[r_firstaid + 2][c_firstaid + 6] = '_';
    x[r_firstaid + 2][c_firstaid + 11] = '/';
    x[r_firstaid + 2][c_firstaid + 13] = '/';

    x[r_firstaid + 3][c_firstaid - 4] = '/';
    x[r_firstaid + 3][c_firstaid + 1] = '|';
    x[r_firstaid + 3][c_firstaid + 2] = '_';
    x[r_firstaid + 3][c_firstaid + 5] = '_';
    x[r_firstaid + 3][c_firstaid + 6] = '_';
    x[r_firstaid + 3][c_firstaid + 7] = '|';
    x[r_firstaid + 3][c_firstaid + 10] = '/';
    x[r_firstaid + 3][c_firstaid + 12] = '/';
    x[r_firstaid + 3][c_firstaid + 13] = '/';

    x[r_firstaid + 4][c_firstaid - 5] = '/';
    x[r_firstaid + 4][c_firstaid + 2] = '/';
    x[r_firstaid + 4][c_firstaid + 3] = '_';
    x[r_firstaid + 4][c_firstaid + 4] = '/';
    x[r_firstaid + 4][c_firstaid + 9] = '/';
    x[r_firstaid + 4][c_firstaid + 10] = ' ';
    x[r_firstaid + 4][c_firstaid + 11] = '/';
    x[r_firstaid + 4][c_firstaid + 12] = '/';

    x[r_firstaid + 5][c_firstaid - 6] = '/';
    x[r_firstaid + 5][c_firstaid - 5] = '_';
    x[r_firstaid + 5][c_firstaid - 4] = '_';
    x[r_firstaid + 5][c_firstaid - 3] = '_';
    x[r_firstaid + 5][c_firstaid - 2] = '_';
    x[r_firstaid + 5][c_firstaid - 1] = '_';
    x[r_firstaid + 5][c_firstaid] = '_';
    x[r_firstaid + 5][c_firstaid + 1] = '_';
    x[r_firstaid + 5][c_firstaid + 2] = '_';
    x[r_firstaid + 5][c_firstaid + 3] = '_';
    x[r_firstaid + 5][c_firstaid + 4] = '_';
    x[r_firstaid + 5][c_firstaid + 5] = '_';
    x[r_firstaid + 5][c_firstaid + 6] = '_';
    x[r_firstaid + 5][c_firstaid + 7] = '_';
    x[r_firstaid + 5][c_firstaid + 8] = '/';
    x[r_firstaid + 5][c_firstaid + 10] = '/';
    x[r_firstaid + 5][c_firstaid + 11] = '/';

    x[r_firstaid + 6][c_firstaid - 6] = '|';
    x[r_firstaid + 6][c_firstaid - 5] = '_';
    x[r_firstaid + 6][c_firstaid - 4] = '_';
    x[r_firstaid + 6][c_firstaid - 3] = '_';
    x[r_firstaid + 6][c_firstaid - 2] = '_';
    x[r_firstaid + 6][c_firstaid - 1] = '_';
    x[r_firstaid + 6][c_firstaid] = '_';
    x[r_firstaid + 6][c_firstaid + 1] = '&';
    x[r_firstaid + 6][c_firstaid + 2] = '_';
    x[r_firstaid + 6][c_firstaid + 3] = '_';
    x[r_firstaid + 6][c_firstaid + 4] = '_';
    x[r_firstaid + 6][c_firstaid + 5] = '_';
    x[r_firstaid + 6][c_firstaid + 6] = '_';
    x[r_firstaid + 6][c_firstaid + 7] = '_';
    x[r_firstaid + 6][c_firstaid + 8] = '|';
    x[r_firstaid + 6][c_firstaid + 9] = '/';
    x[r_firstaid + 6][c_firstaid + 10] = '/';

    x[r_firstaid + 7][c_firstaid - 6] = '|';
    x[r_firstaid + 7][c_firstaid - 5] = '_';
    x[r_firstaid + 7][c_firstaid - 4] = '_';
    x[r_firstaid + 7][c_firstaid - 3] = '_';
    x[r_firstaid + 7][c_firstaid - 2] = '_';
    x[r_firstaid + 7][c_firstaid - 1] = '_';
    x[r_firstaid + 7][c_firstaid] = '_';
    x[r_firstaid + 7][c_firstaid + 1] = '_';
    x[r_firstaid + 7][c_firstaid + 2] = '_';
    x[r_firstaid + 7][c_firstaid + 3] = '_';
    x[r_firstaid + 7][c_firstaid + 4] = '_';
    x[r_firstaid + 7][c_firstaid + 5] = '_';
    x[r_firstaid + 7][c_firstaid + 6] = '_';
    x[r_firstaid + 7][c_firstaid + 7] = '_';
    x[r_firstaid + 7][c_firstaid + 8] = '|';
    x[r_firstaid + 7][c_firstaid + 9] = '/';
}
void stairs(char x[][1400], int& r_stairs, int& c_stairs)
{
    for (int i = c_stairs; i < 990; i++)
    {
        x[r_stairs][i] = 219;
        x[r_stairs - 1][i] = 219;
        x[r_stairs - 2][i] = 219;
    }
    for (int i = c_stairs + 14; i < 990; i++)
    {
        x[r_stairs - 3][i] = 219;
        x[r_stairs - 4][i] = 219;
        x[r_stairs - 5][i] = 219;
    }
    for (int i = c_stairs + 28; i < 990; i++)
    {
        x[r_stairs - 6][i] = 219;
        x[r_stairs - 7][i] = 219;
        x[r_stairs - 8][i] = 219;
    }
    for (int i = c_stairs + 42; i < 990; i++)
    {
        x[r_stairs - 9][i] = 219;
        x[r_stairs - 10][i] = 219;
        x[r_stairs - 11][i] = 219;
    }
    for (int i = c_stairs + 56; i < 990; i++)
    {
        x[r_stairs - 12][i] = 219;
        x[r_stairs - 13][i] = 219;
        x[r_stairs - 14][i] = 219;
    }
    for (int i = c_stairs + 70; i < 990; i++)
    {
        x[r_stairs - 15][i] = 219;
        x[r_stairs - 16][i] = 219;
        x[r_stairs - 17][i] = 219;
    }
    for (int i = c_stairs + 84; i < 990; i++)
    {
        x[r_stairs - 18][i] = 219;
        x[r_stairs - 19][i] = 219;
        x[r_stairs - 20][i] = 219;
    }
}
void circle(char x[][1400], int& r_circle, int& c_circle)
{
    x[r_circle - 2][c_circle + 3] = 'O';
    x[r_circle - 2][c_circle + 2] = 'O';
    x[r_circle - 2][c_circle + 1] = 'o';

    x[r_circle - 1][c_circle + 1] = 'O';
    x[r_circle - 1][c_circle] = 'O';
    x[r_circle - 1][c_circle - 1] = 'o';

    x[r_circle][c_circle] = 'O';
    x[r_circle][c_circle - 1] = 'O';
    x[r_circle][c_circle - 2] = 'o';

    x[r_circle + 1][c_circle - 1] = 'O';
    x[r_circle + 1][c_circle - 2] = 'O';
    x[r_circle + 1][c_circle - 3] = 'o';

    x[r_circle + 2][c_circle - 2] = 'O';
    x[r_circle + 2][c_circle - 3] = 'O';
    x[r_circle + 2][c_circle - 4] = 'o';

    x[r_circle + 3][c_circle - 2] = 'O';
    x[r_circle + 3][c_circle - 3] = 'O';
    x[r_circle + 3][c_circle - 4] = 'o';

    x[r_circle + 4][c_circle - 2] = 'O';
    x[r_circle + 4][c_circle - 3] = 'O';
    x[r_circle + 4][c_circle - 4] = 'o';

    x[r_circle + 5][c_circle - 2] = 'O';
    x[r_circle + 5][c_circle - 3] = 'O';
    x[r_circle + 5][c_circle - 4] = 'o';

    x[r_circle + 6][c_circle - 2] = 'O';
    x[r_circle + 6][c_circle - 3] = 'O';
    x[r_circle + 6][c_circle - 4] = 'o';

    x[r_circle + 7][c_circle - 1] = 'O';
    x[r_circle + 7][c_circle - 2] = 'O';
    x[r_circle + 7][c_circle - 3] = 'o';

    x[r_circle + 8][c_circle] = 'O';
    x[r_circle + 8][c_circle - 1] = 'O';
    x[r_circle + 8][c_circle - 2] = 'o';

    x[r_circle + 9][c_circle + 1] = 'O';
    x[r_circle + 9][c_circle] = 'O';
    x[r_circle + 9][c_circle - 1] = 'o';

    x[r_circle + 10][c_circle + 3] = 'O';
    x[r_circle + 10][c_circle + 2] = 'O';
    x[r_circle + 10][c_circle + 1] = 'o';

    x[r_circle + 11][c_circle + 5] = 'O';
    x[r_circle + 11][c_circle + 4] = 'O';
    x[r_circle + 11][c_circle + 3] = 'o';
}
void ghost_without_wip(char x[][1400], int& r_ghost, int& c_ghost, int& gh, int& ghost_heal)
{
    for (int i = gh; i < gh + ghost_heal; i++)
    {
        x[22][i] = 220;
    }
    x[r_ghost + 3][c_ghost + 2] = '`';
    x[r_ghost + 3][c_ghost + 1] = '(';

    x[r_ghost + 4][c_ghost + 1] = 92;
    x[r_ghost + 4][c_ghost] = '|';
    x[r_ghost + 4][c_ghost - 1] = 92;
    x[r_ghost + 4][c_ghost - 2] = 92;
    x[r_ghost + 4][c_ghost - 3] = '{';
    x[r_ghost + 4][c_ghost + 22] = '_';

    x[r_ghost + 5][c_ghost + 2] = 92;
    x[r_ghost + 5][c_ghost + 1] = 92;
    x[r_ghost + 5][c_ghost] = 92;
    x[r_ghost + 5][c_ghost - 1] = 92;
    x[r_ghost + 5][c_ghost - 2] = 92;
    x[r_ghost + 5][c_ghost - 3] = '{';
    x[r_ghost + 5][c_ghost + 25] = '.';
    x[r_ghost + 5][c_ghost + 24] = 44;
    x[r_ghost + 5][c_ghost + 23] = '`';
    x[r_ghost + 5][c_ghost + 22] = ' ';
    x[r_ghost + 5][c_ghost + 21] = '`';
    x[r_ghost + 5][c_ghost + 20] = 44;
    x[r_ghost + 5][c_ghost + 19] = '.';

    x[r_ghost + 6][c_ghost + 3] = 92;
    x[r_ghost + 6][c_ghost + 2] = 92;
    x[r_ghost + 6][c_ghost + 1] = '}';
    x[r_ghost + 6][c_ghost] = 92;
    x[r_ghost + 6][c_ghost - 1] = 92;
    x[r_ghost + 6][c_ghost - 2] = 92;
    x[r_ghost + 6][c_ghost + 26] = 92;
    x[r_ghost + 6][c_ghost + 25] = ' ';
    x[r_ghost + 6][c_ghost + 24] = ' ';
    x[r_ghost + 6][c_ghost + 23] = '.';
    x[r_ghost + 6][c_ghost + 22] = '"';
    x[r_ghost + 6][c_ghost + 21] = '"';
    x[r_ghost + 6][c_ghost + 20] = '"';
    x[r_ghost + 6][c_ghost + 19] = '.';
    x[r_ghost + 6][c_ghost + 18] = '/';

    x[r_ghost + 7][c_ghost + 27] = 92;
    x[r_ghost + 7][c_ghost + 26] = ' ';
    x[r_ghost + 7][c_ghost + 25] = ' ';
    x[r_ghost + 7][c_ghost + 24] = 92;
    x[r_ghost + 7][c_ghost + 23] = '_';
    x[r_ghost + 7][c_ghost + 20] = '_';
    x[r_ghost + 7][c_ghost + 19] = '`';
    x[r_ghost + 7][c_ghost + 18] = '/';
    x[r_ghost + 7][c_ghost + 17] = '/';
    x[r_ghost + 7][c_ghost + 4] = 92;
    x[r_ghost + 7][c_ghost + 3] = 92;
    x[r_ghost + 7][c_ghost + 2] = ' ';
    x[r_ghost + 7][c_ghost + 1] = '`';


    x[r_ghost + 8][c_ghost + 27] = '|';
    x[r_ghost + 8][c_ghost + 26] = ' ';
    x[r_ghost + 8][c_ghost + 25] = '|';
    x[r_ghost + 8][c_ghost + 24] = ')';
    x[r_ghost + 8][c_ghost + 23] = '_';
    x[r_ghost + 8][c_ghost + 22] = '(';
    x[r_ghost + 8][c_ghost + 21] = ')';
    x[r_ghost + 8][c_ghost + 20] = '_';
    x[r_ghost + 8][c_ghost + 19] = '(';
    x[r_ghost + 8][c_ghost + 18] = '|';
    x[r_ghost + 8][c_ghost + 17] = '|';
    x[r_ghost + 8][c_ghost + 6] = '_';
    x[r_ghost + 8][c_ghost + 5] = 92;
    x[r_ghost + 8][c_ghost + 4] = 92;


    x[r_ghost + 9][c_ghost + 27] = '|';
    x[r_ghost + 9][c_ghost + 26] = ' ';
    x[r_ghost + 9][c_ghost + 25] = '|';
    x[r_ghost + 9][c_ghost + 24] = ' ';
    x[r_ghost + 9][c_ghost + 23] = ' ';
    x[r_ghost + 9][c_ghost + 22] = 92;
    x[r_ghost + 9][c_ghost + 21] = '/';
    x[r_ghost + 9][c_ghost + 18] = '(';
    x[r_ghost + 9][c_ghost + 17] = '|';
    x[r_ghost + 9][c_ghost + 8] = '_';
    x[r_ghost + 9][c_ghost + 7] = 92;
    x[r_ghost + 9][c_ghost + 6] = 92;
    x[r_ghost + 9][c_ghost + 5] = 92;
    x[r_ghost + 9][c_ghost + 4] = '/';


    x[r_ghost + 10][c_ghost + 27] = '|';
    x[r_ghost + 10][c_ghost + 26] = ' ';
    x[r_ghost + 10][c_ghost + 25] = '|';
    x[r_ghost + 10][c_ghost + 24] = ']';
    x[r_ghost + 10][c_ghost + 23] = '=';
    x[r_ghost + 10][c_ghost + 22] = '=';
    x[r_ghost + 10][c_ghost + 21] = '=';
    x[r_ghost + 10][c_ghost + 20] = '=';
    x[r_ghost + 10][c_ghost + 19] = '[';
    x[r_ghost + 10][c_ghost + 18] = ' ';
    x[r_ghost + 10][c_ghost + 17] = '|';
    x[r_ghost + 10][c_ghost + 8] = 92;
    x[r_ghost + 10][c_ghost + 7] = ' ';
    x[r_ghost + 10][c_ghost + 6] = '|';
    x[r_ghost + 10][c_ghost + 5] = 92;
    x[r_ghost + 10][c_ghost + 4] = ' ';
    x[r_ghost + 10][c_ghost + 3] = '|';


    x[r_ghost + 11][c_ghost + 28] = 92;
    x[r_ghost + 11][c_ghost + 25] = 92;
    x[r_ghost + 11][c_ghost + 24] = 166;
    x[r_ghost + 11][c_ghost + 23] = '-';
    x[r_ghost + 11][c_ghost + 22] = '.';
    x[r_ghost + 11][c_ghost + 21] = '.';
    x[r_ghost + 11][c_ghost + 20] = '-';
    x[r_ghost + 11][c_ghost + 19] = 166;
    x[r_ghost + 11][c_ghost + 18] = ' ';
    x[r_ghost + 11][c_ghost + 17] = 92;
    x[r_ghost + 11][c_ghost + 11] = '.';
    x[r_ghost + 11][c_ghost + 10] = 44;
    x[r_ghost + 11][c_ghost + 9] = '`';
    x[r_ghost + 11][c_ghost + 6] = '/';
    x[r_ghost + 11][c_ghost + 3] = '|';


    x[r_ghost + 12][c_ghost + 29] = 92;
    x[r_ghost + 12][c_ghost + 25] = '|';
    x[r_ghost + 12][c_ghost + 22] = ':';
    x[r_ghost + 12][c_ghost + 21] = ':';
    x[r_ghost + 12][c_ghost + 20] = ' ';
    x[r_ghost + 12][c_ghost + 19] = '|';
    x[r_ghost + 12][c_ghost + 18] = ' ';
    x[r_ghost + 12][c_ghost + 17] = '|';
    x[r_ghost + 12][c_ghost + 16] = '_';
    x[r_ghost + 12][c_ghost + 15] = '.';
    x[r_ghost + 12][c_ghost + 14] = '-';
    x[r_ghost + 12][c_ghost + 13] = '`';
    x[r_ghost + 12][c_ghost + 5] = '|';
    x[r_ghost + 12][c_ghost + 3] = '|';


    x[r_ghost + 13][c_ghost + 30] = 92;
    x[r_ghost + 13][c_ghost + 29] = '|';
    x[r_ghost + 13][c_ghost + 25] = '`';
    x[r_ghost + 13][c_ghost + 24] = '/';
    x[r_ghost + 13][c_ghost + 23] = '-';
    x[r_ghost + 13][c_ghost + 22] = ':';
    x[r_ghost + 13][c_ghost + 21] = ':';
    x[r_ghost + 13][c_ghost + 20] = '.';
    x[r_ghost + 13][c_ghost + 19] = '|';
    x[r_ghost + 13][c_ghost + 18] = ' ';
    x[r_ghost + 13][c_ghost + 17] = '|';

    x[r_ghost + 13][c_ghost + 5] = '/';
    x[r_ghost + 13][c_ghost + 2] = '|';


    x[r_ghost + 14][c_ghost + 32] = 92;
    x[r_ghost + 14][c_ghost + 31] = '`';
    x[r_ghost + 14][c_ghost + 29] = '`';
    x[r_ghost + 14][c_ghost + 28] = '|';
    x[r_ghost + 14][c_ghost + 24] = 92;
    x[r_ghost + 14][c_ghost + 19] = '|';
    x[r_ghost + 14][c_ghost + 17] = '|';
    x[r_ghost + 14][c_ghost + 5] = '|';

    x[r_ghost + 14][c_ghost + 2] = 92;


    x[r_ghost + 15][c_ghost + 35] = '|';
    x[r_ghost + 15][c_ghost + 29] = '`';
    x[r_ghost + 15][c_ghost + 28] = '/';
    x[r_ghost + 15][c_ghost + 27] = '_';
    x[r_ghost + 15][c_ghost + 26] = '|';
    x[r_ghost + 15][c_ghost + 19] = '|';
    x[r_ghost + 15][c_ghost + 18] = 92;
    x[r_ghost + 15][c_ghost + 12] = ',';
    x[r_ghost + 15][c_ghost + 11] = '.';
    x[r_ghost + 15][c_ghost + 10] = '_';
    x[r_ghost + 15][c_ghost + 9] = '_';
    x[r_ghost + 15][c_ghost + 8] = '.';
    x[r_ghost + 15][c_ghost + 6] = '/';
    x[r_ghost + 15][c_ghost + 3] = '|';


    x[r_ghost + 16][c_ghost + 35] = 92;
    x[r_ghost + 16][c_ghost + 14] = 92;
    x[r_ghost + 16][c_ghost + 13] = '`';
    x[r_ghost + 16][c_ghost + 8] = '`';
    x[r_ghost + 16][c_ghost + 7] = '/';
    x[r_ghost + 16][c_ghost + 6] = ' ';
    x[r_ghost + 16][c_ghost + 5] = '|';
    x[r_ghost + 16][c_ghost + 4] = '|';


    x[r_ghost + 17][c_ghost + 36] = '|';
    x[r_ghost + 17][c_ghost + 26] = '.';
    x[r_ghost + 17][c_ghost + 15] = 92;
    x[r_ghost + 17][c_ghost + 6] = '/';
    x[r_ghost + 17][c_ghost + 5] = '|';
    x[r_ghost + 17][c_ghost + 4] = '|';


    x[r_ghost + 18][c_ghost + 36] = '|';
    x[r_ghost + 18][c_ghost + 26] = '.';
    x[r_ghost + 18][c_ghost + 15] = '|';
    x[r_ghost + 18][c_ghost + 5] = '|';
    x[r_ghost + 18][c_ghost + 4] = 92;


    x[r_ghost + 19][c_ghost + 36] = 92;
    x[r_ghost + 19][c_ghost + 24] = 92;
    x[r_ghost + 19][c_ghost + 15] = '|';
    x[r_ghost + 19][c_ghost + 5] = ')';


    x[r_ghost + 20][c_ghost + 37] = 92;
    x[r_ghost + 20][c_ghost + 24] = '.';
    x[r_ghost + 20][c_ghost + 15] = 92;
    x[r_ghost + 20][c_ghost + 4] = '(';


    x[r_ghost + 21][c_ghost + 38] = '|';
    x[r_ghost + 21][c_ghost + 22] = '/';
    x[r_ghost + 21][c_ghost + 15] = '|';


    x[r_ghost + 22][c_ghost + 39] = 92;
    x[r_ghost + 22][c_ghost + 22] = '|';
    x[r_ghost + 22][c_ghost + 15] = 92;


    x[r_ghost + 23][c_ghost + 40] = '|';
    x[r_ghost + 23][c_ghost + 39] = '/';
    x[r_ghost + 23][c_ghost + 23] = 92;
    x[r_ghost + 23][c_ghost + 16] = '|';


    x[r_ghost + 24][c_ghost + 40] = '/';
    x[r_ghost + 24][c_ghost + 38] = '`';
    x[r_ghost + 24][c_ghost + 37] = '-';
    x[r_ghost + 24][c_ghost + 36] = '.';
    x[r_ghost + 24][c_ghost + 35] = '_';
    x[r_ghost + 24][c_ghost + 24] = '|';

    x[r_ghost + 24][c_ghost + 16] = 92;


    x[r_ghost + 25][c_ghost + 39] = '/';
    x[r_ghost + 25][c_ghost + 38] = ' ';
    x[r_ghost + 25][c_ghost + 37] = ',';
    x[r_ghost + 25][c_ghost + 36] = 92;
    x[r_ghost + 25][c_ghost + 35] = 92;
    x[r_ghost + 25][c_ghost + 34] = '`';
    x[r_ghost + 25][c_ghost + 33] = '/';
    x[r_ghost + 25][c_ghost + 25] = 92;
    x[r_ghost + 25][c_ghost + 24] = '`';
    x[r_ghost + 25][c_ghost + 16] = '|';


    x[r_ghost + 26][c_ghost + 38] = 92;
    x[r_ghost + 26][c_ghost + 37] = 92;
    x[r_ghost + 26][c_ghost + 36] = 92;
    x[r_ghost + 26][c_ghost + 35] = '/';
    x[r_ghost + 26][c_ghost + 32] = '/';
    x[r_ghost + 26][c_ghost + 26] = '|';
    x[r_ghost + 26][c_ghost + 16] = '/';


    x[r_ghost + 27][c_ghost + 39] = '|';
    x[r_ghost + 27][c_ghost + 38] = '|';
    x[r_ghost + 27][c_ghost + 37] = '|';
    x[r_ghost + 27][c_ghost + 36] = '|';
    x[r_ghost + 27][c_ghost + 35] = ' ';
    x[r_ghost + 27][c_ghost + 34] = '(';
    x[r_ghost + 27][c_ghost + 33] = ' ';
    x[r_ghost + 27][c_ghost + 32] = '|';
    x[r_ghost + 27][c_ghost + 31] = '_';
    x[r_ghost + 27][c_ghost + 30] = '_';
    x[r_ghost + 27][c_ghost + 29] = 92;

    x[r_ghost + 27][c_ghost + 16] = '|';


    x[r_ghost + 28][c_ghost + 39] = '|';
    x[r_ghost + 28][c_ghost + 38] = '|';
    x[r_ghost + 28][c_ghost + 37] = '|';
    x[r_ghost + 28][c_ghost + 36] = '|';
    x[r_ghost + 28][c_ghost + 34] = '`';
    x[r_ghost + 28][c_ghost + 33] = '.';
    x[r_ghost + 28][c_ghost + 32] = ')';
    x[r_ghost + 28][c_ghost + 16] = '|';


    x[r_ghost + 29][c_ghost + 39] = '`';
    x[r_ghost + 29][c_ghost + 38] = '/';
    x[r_ghost + 29][c_ghost + 37] = '/';
    x[r_ghost + 29][c_ghost + 36] = '`';
    x[r_ghost + 29][c_ghost + 35] = ' ';
    x[r_ghost + 29][c_ghost + 34] = 92;
    x[r_ghost + 29][c_ghost + 33] = '`';
    x[r_ghost + 29][c_ghost + 16] = 92;



    x[r_ghost + 30][c_ghost + 36] = 92;
    x[r_ghost + 30][c_ghost + 35] = '`';
    x[r_ghost + 30][c_ghost + 16] = 92;


    x[r_ghost + 31][c_ghost + 37] = 92;
    x[r_ghost + 31][c_ghost + 16] = '|';


    x[r_ghost + 32][c_ghost + 38] = '|';
    x[r_ghost + 32][c_ghost + 16] = '/';


    x[r_ghost + 33][c_ghost + 39] = 92;
    x[r_ghost + 33][c_ghost + 15] = '|';

    x[r_ghost + 34][c_ghost + 41] = 92;
    x[r_ghost + 34][c_ghost + 40] = '`';
    x[r_ghost + 34][c_ghost + 14] = '/';

    x[r_ghost + 35][c_ghost + 43] = 92;
    x[r_ghost + 35][c_ghost + 42] = '`';
    x[r_ghost + 35][c_ghost + 14] = '/';
    x[r_ghost + 36][c_ghost + 43] = '`';
    x[r_ghost + 36][c_ghost + 42] = '-';
    x[r_ghost + 36][c_ghost + 41] = '.';
    x[r_ghost + 36][c_ghost + 40] = '_';
    x[r_ghost + 36][c_ghost + 39] = '_';
    x[r_ghost + 36][c_ghost + 38] = '_';
    x[r_ghost + 36][c_ghost + 37] = ',';
    x[r_ghost + 36][c_ghost + 36] = '-';
    x[r_ghost + 36][c_ghost + 35] = '.';
    x[r_ghost + 36][c_ghost + 28] = '.';
    x[r_ghost + 36][c_ghost + 27] = '-';
    x[r_ghost + 36][c_ghost + 26] = '.';
    x[r_ghost + 36][c_ghost + 17] = '_';
    x[r_ghost + 36][c_ghost + 16] = '_';
    x[r_ghost + 36][c_ghost + 15] = '_';
    x[r_ghost + 36][c_ghost + 14] = ',';

    x[r_ghost + 37][c_ghost + 34] = '`';
    x[r_ghost + 37][c_ghost + 33] = '-';
    x[r_ghost + 37][c_ghost + 32] = '-';
    x[r_ghost + 37][c_ghost + 31] = '-';
    x[r_ghost + 37][c_ghost + 30] = 44;
    x[r_ghost + 37][c_ghost + 29] = '`';
    x[r_ghost + 37][c_ghost + 28] = '.';
    x[r_ghost + 37][c_ghost + 27] = '-';
    x[r_ghost + 37][c_ghost + 26] = '.';
    x[r_ghost + 37][c_ghost + 25] = '`';
    x[r_ghost + 37][c_ghost + 24] = 44;
    x[r_ghost + 37][c_ghost + 23] = '-';
    x[r_ghost + 37][c_ghost + 22] = '-';
    x[r_ghost + 37][c_ghost + 21] = '-';
    x[r_ghost + 37][c_ghost + 20] = '-';
    x[r_ghost + 37][c_ghost + 19] = 44;
}
void ghost_without_arm(char x[][1400], int& r_ghost, int& c_ghost, int& gh, int& ghost_heal)
{
    for (int i = gh; i < gh + ghost_heal; i++)
    {
        x[22][i] = 220;
    }
    x[r_ghost + 4][c_ghost + 22] = '_';

    x[r_ghost + 5][c_ghost + 25] = '.';
    x[r_ghost + 5][c_ghost + 24] = 44;
    x[r_ghost + 5][c_ghost + 23] = '`';
    x[r_ghost + 5][c_ghost + 22] = ' ';
    x[r_ghost + 5][c_ghost + 21] = '`';
    x[r_ghost + 5][c_ghost + 20] = 44;
    x[r_ghost + 5][c_ghost + 19] = '.';

    x[r_ghost + 6][c_ghost + 26] = 92;
    x[r_ghost + 6][c_ghost + 25] = ' ';
    x[r_ghost + 6][c_ghost + 24] = ' ';
    x[r_ghost + 6][c_ghost + 23] = '.';
    x[r_ghost + 6][c_ghost + 22] = '"';
    x[r_ghost + 6][c_ghost + 21] = '"';
    x[r_ghost + 6][c_ghost + 20] = '"';
    x[r_ghost + 6][c_ghost + 19] = '.';
    x[r_ghost + 6][c_ghost + 18] = '/';

    x[r_ghost + 7][c_ghost + 27] = 92;
    x[r_ghost + 7][c_ghost + 26] = ' ';
    x[r_ghost + 7][c_ghost + 25] = ' ';
    x[r_ghost + 7][c_ghost + 24] = 92;
    x[r_ghost + 7][c_ghost + 23] = '_';
    x[r_ghost + 7][c_ghost + 20] = '_';
    x[r_ghost + 7][c_ghost + 19] = '`';
    x[r_ghost + 7][c_ghost + 18] = '/';
    x[r_ghost + 7][c_ghost + 17] = '/';
    // x[r_ghost + 7][c_ghost + 4] = 92;
    // x[r_ghost + 7][c_ghost + 3] = 92;
    x[r_ghost + 7][c_ghost + 2] = ' ';
    x[r_ghost + 7][c_ghost + 1] = '`';


    x[r_ghost + 8][c_ghost + 27] = '|';
    x[r_ghost + 8][c_ghost + 26] = ' ';
    x[r_ghost + 8][c_ghost + 25] = '|';
    x[r_ghost + 8][c_ghost + 24] = ')';
    x[r_ghost + 8][c_ghost + 23] = '_';
    x[r_ghost + 8][c_ghost + 22] = '(';
    x[r_ghost + 8][c_ghost + 21] = ')';
    x[r_ghost + 8][c_ghost + 20] = '_';
    x[r_ghost + 8][c_ghost + 19] = '(';
    x[r_ghost + 8][c_ghost + 18] = '|';
    x[r_ghost + 8][c_ghost + 17] = '|';
    x[r_ghost + 8][c_ghost + 6] = '_';
    //  x[r_ghost + 8][c_ghost + 5] = 92;
    //  x[r_ghost + 8][c_ghost + 4] = 92;


    x[r_ghost + 9][c_ghost + 27] = '|';
    x[r_ghost + 9][c_ghost + 26] = ' ';
    x[r_ghost + 9][c_ghost + 25] = '|';
    x[r_ghost + 9][c_ghost + 24] = ' ';
    x[r_ghost + 9][c_ghost + 23] = ' ';
    x[r_ghost + 9][c_ghost + 22] = 92;
    x[r_ghost + 9][c_ghost + 21] = '/';
    x[r_ghost + 9][c_ghost + 18] = '(';
    x[r_ghost + 9][c_ghost + 17] = '|';
    x[r_ghost + 9][c_ghost + 8] = '_';
    x[r_ghost + 9][c_ghost + 7] = 92;
    //  x[r_ghost + 9][c_ghost + 6] = 92;
    //  x[r_ghost + 9][c_ghost + 5] = 92;
    x[r_ghost + 9][c_ghost + 4] = '/';


    x[r_ghost + 10][c_ghost + 27] = '|';
    x[r_ghost + 10][c_ghost + 26] = ' ';
    x[r_ghost + 10][c_ghost + 25] = '|';
    x[r_ghost + 10][c_ghost + 24] = ']';
    x[r_ghost + 10][c_ghost + 23] = '=';
    x[r_ghost + 10][c_ghost + 22] = '=';
    x[r_ghost + 10][c_ghost + 21] = '=';
    x[r_ghost + 10][c_ghost + 20] = '=';
    x[r_ghost + 10][c_ghost + 19] = '[';
    x[r_ghost + 10][c_ghost + 18] = ' ';
    x[r_ghost + 10][c_ghost + 17] = '|';
    x[r_ghost + 10][c_ghost + 8] = 92;
    x[r_ghost + 10][c_ghost + 7] = ' ';
    x[r_ghost + 10][c_ghost + 6] = '|';
    x[r_ghost + 10][c_ghost + 5] = 92;
    x[r_ghost + 10][c_ghost + 4] = ' ';
    x[r_ghost + 10][c_ghost + 3] = '|';


    x[r_ghost + 11][c_ghost + 28] = 92;
    x[r_ghost + 11][c_ghost + 25] = 92;
    x[r_ghost + 11][c_ghost + 24] = 166;
    x[r_ghost + 11][c_ghost + 23] = '-';
    x[r_ghost + 11][c_ghost + 22] = '.';
    x[r_ghost + 11][c_ghost + 21] = '.';
    x[r_ghost + 11][c_ghost + 20] = '-';
    x[r_ghost + 11][c_ghost + 19] = 166;
    x[r_ghost + 11][c_ghost + 18] = ' ';
    x[r_ghost + 11][c_ghost + 17] = 92;
    x[r_ghost + 11][c_ghost + 11] = '.';
    x[r_ghost + 11][c_ghost + 10] = 44;
    x[r_ghost + 11][c_ghost + 9] = '`';
    x[r_ghost + 11][c_ghost + 6] = '/';
    x[r_ghost + 11][c_ghost + 3] = '|';


    x[r_ghost + 12][c_ghost + 29] = 92;
    x[r_ghost + 12][c_ghost + 25] = '|';
    x[r_ghost + 12][c_ghost + 22] = ':';
    x[r_ghost + 12][c_ghost + 21] = ':';
    x[r_ghost + 12][c_ghost + 20] = ' ';
    x[r_ghost + 12][c_ghost + 19] = '|';
    x[r_ghost + 12][c_ghost + 18] = ' ';
    x[r_ghost + 12][c_ghost + 17] = '|';
    x[r_ghost + 12][c_ghost + 16] = '_';
    x[r_ghost + 12][c_ghost + 15] = '.';
    x[r_ghost + 12][c_ghost + 14] = '-';
    x[r_ghost + 12][c_ghost + 13] = '`';
    x[r_ghost + 12][c_ghost + 5] = '|';
    x[r_ghost + 12][c_ghost + 3] = '|';


    x[r_ghost + 13][c_ghost + 30] = 92;
    x[r_ghost + 13][c_ghost + 29] = '|';
    x[r_ghost + 13][c_ghost + 25] = '`';
    x[r_ghost + 13][c_ghost + 24] = '/';
    x[r_ghost + 13][c_ghost + 23] = '-';
    x[r_ghost + 13][c_ghost + 22] = ':';
    x[r_ghost + 13][c_ghost + 21] = ':';
    x[r_ghost + 13][c_ghost + 20] = '.';
    x[r_ghost + 13][c_ghost + 19] = '|';
    x[r_ghost + 13][c_ghost + 18] = ' ';
    x[r_ghost + 13][c_ghost + 17] = '|';

    x[r_ghost + 13][c_ghost + 5] = '/';
    x[r_ghost + 13][c_ghost + 2] = '|';


    x[r_ghost + 14][c_ghost + 32] = 92;
    x[r_ghost + 14][c_ghost + 31] = '`';
    x[r_ghost + 14][c_ghost + 29] = '`';
    x[r_ghost + 14][c_ghost + 28] = '|';
    x[r_ghost + 14][c_ghost + 24] = 92;
    x[r_ghost + 14][c_ghost + 19] = '|';
    x[r_ghost + 14][c_ghost + 17] = '|';
    x[r_ghost + 14][c_ghost + 5] = '|';

    x[r_ghost + 14][c_ghost + 2] = 92;


    x[r_ghost + 15][c_ghost + 35] = '|';
    x[r_ghost + 15][c_ghost + 29] = '`';
    x[r_ghost + 15][c_ghost + 28] = '/';
    x[r_ghost + 15][c_ghost + 27] = '_';
    x[r_ghost + 15][c_ghost + 26] = '|';
    x[r_ghost + 15][c_ghost + 19] = '|';
    x[r_ghost + 15][c_ghost + 18] = 92;
    x[r_ghost + 15][c_ghost + 12] = ',';
    x[r_ghost + 15][c_ghost + 11] = '.';
    x[r_ghost + 15][c_ghost + 10] = '_';
    x[r_ghost + 15][c_ghost + 9] = '_';
    x[r_ghost + 15][c_ghost + 8] = '.';
    x[r_ghost + 15][c_ghost + 6] = '/';
    x[r_ghost + 15][c_ghost + 3] = '|';


    x[r_ghost + 16][c_ghost + 35] = 92;
    x[r_ghost + 16][c_ghost + 14] = 92;
    x[r_ghost + 16][c_ghost + 13] = '`';
    x[r_ghost + 16][c_ghost + 8] = '`';
    x[r_ghost + 16][c_ghost + 7] = '/';
    x[r_ghost + 16][c_ghost + 6] = ' ';
    x[r_ghost + 16][c_ghost + 5] = '|';
    x[r_ghost + 16][c_ghost + 4] = '|';


    x[r_ghost + 17][c_ghost + 36] = '|';
    x[r_ghost + 17][c_ghost + 26] = '.';
    x[r_ghost + 17][c_ghost + 15] = 92;
    x[r_ghost + 17][c_ghost + 6] = '/';
    x[r_ghost + 17][c_ghost + 5] = '|';
    x[r_ghost + 17][c_ghost + 4] = '|';


    x[r_ghost + 18][c_ghost + 36] = '|';
    x[r_ghost + 18][c_ghost + 26] = '.';
    x[r_ghost + 18][c_ghost + 15] = '|';
    x[r_ghost + 18][c_ghost + 5] = '|';
    x[r_ghost + 18][c_ghost + 4] = 92;


    x[r_ghost + 19][c_ghost + 36] = 92;
    x[r_ghost + 19][c_ghost + 24] = 92;
    x[r_ghost + 19][c_ghost + 15] = '|';
    x[r_ghost + 19][c_ghost + 5] = ')';


    x[r_ghost + 20][c_ghost + 37] = 92;
    x[r_ghost + 20][c_ghost + 24] = '.';
    x[r_ghost + 20][c_ghost + 15] = 92;
    x[r_ghost + 20][c_ghost + 4] = '(';


    x[r_ghost + 21][c_ghost + 38] = '|';
    x[r_ghost + 21][c_ghost + 22] = '/';
    x[r_ghost + 21][c_ghost + 15] = '|';


    x[r_ghost + 22][c_ghost + 39] = 92;
    x[r_ghost + 22][c_ghost + 22] = '|';
    x[r_ghost + 22][c_ghost + 15] = 92;


    x[r_ghost + 23][c_ghost + 40] = '|';
    x[r_ghost + 23][c_ghost + 39] = '/';
    x[r_ghost + 23][c_ghost + 23] = 92;
    x[r_ghost + 23][c_ghost + 16] = '|';


    x[r_ghost + 24][c_ghost + 40] = '/';
    x[r_ghost + 24][c_ghost + 38] = '`';
    x[r_ghost + 24][c_ghost + 37] = '-';
    x[r_ghost + 24][c_ghost + 36] = '.';
    x[r_ghost + 24][c_ghost + 35] = '_';
    x[r_ghost + 24][c_ghost + 24] = '|';

    x[r_ghost + 24][c_ghost + 16] = 92;


    x[r_ghost + 25][c_ghost + 39] = '/';
    x[r_ghost + 25][c_ghost + 38] = ' ';
    x[r_ghost + 25][c_ghost + 37] = ',';
    x[r_ghost + 25][c_ghost + 36] = 92;
    x[r_ghost + 25][c_ghost + 35] = 92;
    x[r_ghost + 25][c_ghost + 34] = '`';
    x[r_ghost + 25][c_ghost + 33] = '/';
    x[r_ghost + 25][c_ghost + 25] = 92;
    x[r_ghost + 25][c_ghost + 24] = '`';
    x[r_ghost + 25][c_ghost + 16] = '|';


    x[r_ghost + 26][c_ghost + 38] = 92;
    x[r_ghost + 26][c_ghost + 37] = 92;
    x[r_ghost + 26][c_ghost + 36] = 92;
    x[r_ghost + 26][c_ghost + 35] = '/';
    x[r_ghost + 26][c_ghost + 32] = '/';
    x[r_ghost + 26][c_ghost + 26] = '|';
    x[r_ghost + 26][c_ghost + 16] = '/';


    x[r_ghost + 27][c_ghost + 39] = '|';
    x[r_ghost + 27][c_ghost + 38] = '|';
    x[r_ghost + 27][c_ghost + 37] = '|';
    x[r_ghost + 27][c_ghost + 36] = '|';
    x[r_ghost + 27][c_ghost + 35] = ' ';
    x[r_ghost + 27][c_ghost + 34] = '(';
    x[r_ghost + 27][c_ghost + 33] = ' ';
    x[r_ghost + 27][c_ghost + 32] = '|';
    x[r_ghost + 27][c_ghost + 31] = '_';
    x[r_ghost + 27][c_ghost + 30] = '_';
    x[r_ghost + 27][c_ghost + 29] = 92;

    x[r_ghost + 27][c_ghost + 16] = '|';


    x[r_ghost + 28][c_ghost + 39] = '|';
    x[r_ghost + 28][c_ghost + 38] = '|';
    x[r_ghost + 28][c_ghost + 37] = '|';
    x[r_ghost + 28][c_ghost + 36] = '|';
    x[r_ghost + 28][c_ghost + 34] = '`';
    x[r_ghost + 28][c_ghost + 33] = '.';
    x[r_ghost + 28][c_ghost + 32] = ')';
    x[r_ghost + 28][c_ghost + 16] = '|';


    x[r_ghost + 29][c_ghost + 39] = '`';
    x[r_ghost + 29][c_ghost + 38] = '/';
    x[r_ghost + 29][c_ghost + 37] = '/';
    x[r_ghost + 29][c_ghost + 36] = '`';
    x[r_ghost + 29][c_ghost + 35] = ' ';
    x[r_ghost + 29][c_ghost + 34] = 92;
    x[r_ghost + 29][c_ghost + 33] = '`';
    x[r_ghost + 29][c_ghost + 16] = 92;



    x[r_ghost + 30][c_ghost + 36] = 92;
    x[r_ghost + 30][c_ghost + 35] = '`';
    x[r_ghost + 30][c_ghost + 16] = 92;


    x[r_ghost + 31][c_ghost + 37] = 92;
    x[r_ghost + 31][c_ghost + 16] = '|';


    x[r_ghost + 32][c_ghost + 38] = '|';
    x[r_ghost + 32][c_ghost + 16] = '/';


    x[r_ghost + 33][c_ghost + 39] = 92;
    x[r_ghost + 33][c_ghost + 15] = '|';

    x[r_ghost + 34][c_ghost + 41] = 92;
    x[r_ghost + 34][c_ghost + 40] = '`';
    x[r_ghost + 34][c_ghost + 14] = '/';

    x[r_ghost + 35][c_ghost + 43] = 92;
    x[r_ghost + 35][c_ghost + 42] = '`';
    x[r_ghost + 35][c_ghost + 14] = '/';
    x[r_ghost + 36][c_ghost + 43] = '`';
    x[r_ghost + 36][c_ghost + 42] = '-';
    x[r_ghost + 36][c_ghost + 41] = '.';
    x[r_ghost + 36][c_ghost + 40] = '_';
    x[r_ghost + 36][c_ghost + 39] = '_';
    x[r_ghost + 36][c_ghost + 38] = '_';
    x[r_ghost + 36][c_ghost + 37] = ',';
    x[r_ghost + 36][c_ghost + 36] = '-';
    x[r_ghost + 36][c_ghost + 35] = '.';
    x[r_ghost + 36][c_ghost + 28] = '.';
    x[r_ghost + 36][c_ghost + 27] = '-';
    x[r_ghost + 36][c_ghost + 26] = '.';
    x[r_ghost + 36][c_ghost + 17] = '_';
    x[r_ghost + 36][c_ghost + 16] = '_';
    x[r_ghost + 36][c_ghost + 15] = '_';
    x[r_ghost + 36][c_ghost + 14] = ',';

    x[r_ghost + 37][c_ghost + 34] = '`';
    x[r_ghost + 37][c_ghost + 33] = '-';
    x[r_ghost + 37][c_ghost + 32] = '-';
    x[r_ghost + 37][c_ghost + 31] = '-';
    x[r_ghost + 37][c_ghost + 30] = 44;
    x[r_ghost + 37][c_ghost + 29] = '`';
    x[r_ghost + 37][c_ghost + 28] = '.';
    x[r_ghost + 37][c_ghost + 27] = '-';
    x[r_ghost + 37][c_ghost + 26] = '.';
    x[r_ghost + 37][c_ghost + 25] = '`';
    x[r_ghost + 37][c_ghost + 24] = 44;
    x[r_ghost + 37][c_ghost + 23] = '-';
    x[r_ghost + 37][c_ghost + 22] = '-';
    x[r_ghost + 37][c_ghost + 21] = '-';
    x[r_ghost + 37][c_ghost + 20] = '-';
    x[r_ghost + 37][c_ghost + 19] = 44;
}

void draw_bat_body_d2(char x[][1400], int& r_bat, int& c_bat, int& b2)
{
    for (int r = c_bat; r < b2 + 5; r++)
    {
        x[r_bat - 8][r] = 220;
    }

    x[r_bat][c_bat] = '.';
    x[r_bat][c_bat - 1] = '_';
    x[r_bat][c_bat - 2] = ':';
    x[r_bat][c_bat - 6] = '.';
    x[r_bat][c_bat - 7] = '_';
    x[r_bat][c_bat - 8] = ':';

    x[r_bat + 1][c_bat] = ':';
    x[r_bat + 1][c_bat - 1] = '_';
    x[r_bat + 1][c_bat - 2] = '/';
    x[r_bat + 1][c_bat - 3] = '/';
    x[r_bat + 1][c_bat - 4] = '_';
    x[r_bat + 1][c_bat - 5] = 92;
    x[r_bat + 1][c_bat - 6] = ':';
    x[r_bat + 1][c_bat - 7] = ' ';
    x[r_bat + 1][c_bat - 8] = ':';

    x[r_bat + 2][c_bat - 1] = '/';
    x[r_bat + 2][c_bat - 2] = '-';
    x[r_bat + 2][c_bat - 3] = '.';
    x[r_bat + 2][c_bat - 4] = '.';
    x[r_bat + 2][c_bat - 5] = 92;
    x[r_bat + 2][c_bat - 6] = ':';
    x[r_bat + 2][c_bat - 7] = 92;
    x[r_bat + 2][c_bat - 8] = '_';
    x[r_bat + 2][c_bat - 9] = '.';
    x[r_bat + 2][c_bat - 10] = '`';
    x[r_bat + 2][c_bat - 11] = '-';
    x[r_bat + 2][c_bat - 12] = '`';
    x[r_bat + 2][c_bat - 13] = '_';
    x[r_bat + 2][c_bat - 14] = '_';
    x[r_bat + 2][c_bat - 15] = '_';
    x[r_bat + 2][c_bat - 16] = '_';
    x[r_bat + 2][c_bat - 17] = '_';
    x[r_bat + 2][c_bat - 18] = '_';
    x[r_bat + 2][c_bat - 19] = '_';

    x[r_bat + 3][c_bat - 1] = 'p';
    x[r_bat + 3][c_bat - 2] = '`';
    x[r_bat + 3][c_bat - 3] = ' ';
    x[r_bat + 3][c_bat - 4] = 'p';
    x[r_bat + 3][c_bat - 5] = ' ';
    x[r_bat + 3][c_bat - 6] = '`';
    x[r_bat + 3][c_bat - 7] = ' ';
    x[r_bat + 3][c_bat - 8] = 92;
    x[r_bat + 3][c_bat - 9] = '`';

    x[r_bat + 4][c_bat - 1] = ')';
    x[r_bat + 4][c_bat - 2] = '_';
    x[r_bat + 4][c_bat - 3] = '.';
    x[r_bat + 4][c_bat - 4] = ' ';
    x[r_bat + 4][c_bat - 5] = '.';
    x[r_bat + 4][c_bat - 6] = '.';
    x[r_bat + 4][c_bat - 7] = '-';
    x[r_bat + 4][c_bat - 8] = '-';
    x[r_bat + 4][c_bat - 9] = '-';
    x[r_bat + 4][c_bat - 10] = '-';
    x[r_bat + 4][c_bat - 11] = '-';
    x[r_bat + 4][c_bat - 12] = 'h';
    x[r_bat + 4][c_bat - 13] = 'h';
    x[r_bat + 4][c_bat - 14] = '`';
    x[r_bat + 4][c_bat - 15] = '`';
    x[r_bat + 4][c_bat - 16] = '`';
    x[r_bat + 4][c_bat - 17] = '`';
    x[r_bat + 4][c_bat - 18] = '`';
    x[r_bat + 4][c_bat - 19] = '`';
    x[r_bat + 4][c_bat - 20] = '`';
    x[r_bat + 4][c_bat - 21] = 92;
    x[r_bat + 4][c_bat - 22] = '-';
    x[r_bat + 4][c_bat - 23] = '.';
    x[r_bat + 4][c_bat - 24] = '_';
    x[r_bat + 4][c_bat - 25] = ':';
}
void wings_bat_1_d2(char x[][1400], int& r_wing1, int& c_wing1, int& r_wing2, int& c_wing2)
{
    //wing1

    x[r_wing1][c_wing1] = '.';
    x[r_wing1][c_wing1 - 1] = '-';
    x[r_wing1][c_wing1 - 2] = '-';
    x[r_wing1][c_wing1 - 3] = '-';
    x[r_wing1][c_wing1 - 4] = '-';
    x[r_wing1][c_wing1 - 5] = '-';
    x[r_wing1][c_wing1 - 6] = '.';
    x[r_wing1][c_wing1 - 7] = '.';
    x[r_wing1][c_wing1 - 8] = '_';

    x[r_wing1 + 1][c_wing1 + 2] = '.';
    x[r_wing1 + 1][c_wing1 + 1] = ':';
    x[r_wing1 + 1][c_wing1 - 6] = 92;
    x[r_wing1 + 1][c_wing1 - 7] = '`';

    x[r_wing1 + 2][c_wing1 + 7] = '.';
    x[r_wing1 + 2][c_wing1 + 6] = '.';
    x[r_wing1 + 2][c_wing1 + 5] = '-';
    x[r_wing1 + 2][c_wing1 + 4] = '`';
    x[r_wing1 + 2][c_wing1 + 3] = '`';
    x[r_wing1 + 2][c_wing1 - 5] = ':';

    x[r_wing1 + 3][c_wing1 + 10] = 'n';
    x[r_wing1 + 3][c_wing1 + 9] = '.';
    x[r_wing1 + 3][c_wing1 + 8] = '`';
    x[r_wing1 + 3][c_wing1 + 7] = ':';
    x[r_wing1 + 3][c_wing1 + 6] = ':';
    x[r_wing1 + 3][c_wing1 + 5] = '.';
    x[r_wing1 + 3][c_wing1 + 4] = '.';
    x[r_wing1 + 3][c_wing1 + 3] = '.';
    x[r_wing1 + 3][c_wing1 - 5] = ':';

    x[r_wing1 + 4][c_wing1 + 11] = 92;
    x[r_wing1 + 4][c_wing1 + 10] = ' ';
    x[r_wing1 + 4][c_wing1 + 9] = ' ';
    x[r_wing1 + 4][c_wing1 + 8] = '`';
    x[r_wing1 + 4][c_wing1 + 7] = '.';

    x[r_wing1 + 4][c_wing1 + 1] = '`';
    x[r_wing1 + 4][c_wing1] = '`';
    x[r_wing1 + 4][c_wing1 - 1] = '-';
    x[r_wing1 + 4][c_wing1 - 2] = '-';
    x[r_wing1 + 4][c_wing1 - 3] = '-';
    x[r_wing1 + 4][c_wing1 - 4] = '.';
    x[r_wing1 + 4][c_wing1 - 5] = '.';
    x[r_wing1 + 4][c_wing1 - 6] = ':';
    x[r_wing1 + 4][c_wing1 - 7] = '.';

    x[r_wing1 + 5][c_wing1 + 12] = ':';
    x[r_wing1 + 5][c_wing1 + 11] = ':';
    x[r_wing1 + 5][c_wing1 + 6] = '`';
    x[r_wing1 + 5][c_wing1 + 5] = '.';
    x[r_wing1 + 5][c_wing1 - 1] = '.';
    x[r_wing1 + 5][c_wing1 - 2] = '-';
    x[r_wing1 + 5][c_wing1 - 3] = '`';
    x[r_wing1 + 5][c_wing1 - 4] = '`';

    x[r_wing1 + 6][c_wing1 + 13] = '.';
    x[r_wing1 + 6][c_wing1 + 12] = ':';
    x[r_wing1 + 6][c_wing1 + 11] = ':';
    x[r_wing1 + 6][c_wing1 + 4] = '`';
    x[r_wing1 + 6][c_wing1 + 3] = '.';
    x[r_wing1 + 6][c_wing1] = 92;

    x[r_wing1 + 7][c_wing1 + 2] = '/';
    x[r_wing1 + 7][c_wing1] = ':';

    x[r_wing1 + 8][c_wing1 + 1] = '/';
    x[r_wing1 + 8][c_wing1] = '|';

    //wing2

    x[r_wing2][c_wing2] = '.';
    x[r_wing2][c_wing2 - 1] = '.';
    x[r_wing2][c_wing2 - 2] = '.';
    x[r_wing2][c_wing2 - 3] = '.';
    x[r_wing2][c_wing2 - 4] = '.';
    x[r_wing2][c_wing2 - 5] = '_';

    x[r_wing2 + 1][c_wing2 - 1] = '`';
    x[r_wing2 + 1][c_wing2 - 2] = '.';
    x[r_wing2 + 1][c_wing2 - 6] = '`';
    x[r_wing2 + 1][c_wing2 - 7] = '`';
    x[r_wing2 + 1][c_wing2 - 8] = '-';
    x[r_wing2 + 1][c_wing2 - 9] = '.';

    x[r_wing2 + 2][c_wing2 - 3] = '`';
    x[r_wing2 + 2][c_wing2 - 4] = ',';
    x[r_wing2 + 2][c_wing2 - 10] = '`';
    x[r_wing2 + 2][c_wing2 - 11] = '-';
    x[r_wing2 + 2][c_wing2 - 12] = '.';

    x[r_wing2 + 3][c_wing2 - 5] = ':';
    x[r_wing2 + 3][c_wing2 - 13] = '`';
    x[r_wing2 + 3][c_wing2 - 14] = '"';
    x[r_wing2 + 3][c_wing2 - 15] = '.';
    x[r_wing2 + 3][c_wing2 - 16] = '.';

    x[r_wing2 + 4][c_wing2 - 5] = 92;
    x[r_wing2 + 4][c_wing2 - 9] = '.';
    x[r_wing2 + 4][c_wing2 - 10] = '.';
    x[r_wing2 + 4][c_wing2 - 11] = '.';
    x[r_wing2 + 4][c_wing2 - 12] = '-';
    x[r_wing2 + 4][c_wing2 - 13] = '-';
    x[r_wing2 + 4][c_wing2 - 14] = ':';
    x[r_wing2 + 4][c_wing2 - 15] = ':';
    x[r_wing2 + 4][c_wing2 - 16] = ':';
    x[r_wing2 + 4][c_wing2 - 17] = '`';
    x[r_wing2 + 4][c_wing2 - 18] = 'n';

    x[r_wing2 + 5][c_wing2 - 5] = '`';
    x[r_wing2 + 5][c_wing2 - 6] = ':';
    x[r_wing2 + 5][c_wing2 - 7] = '`';
    x[r_wing2 + 5][c_wing2 - 8] = '`';
    x[r_wing2 + 5][c_wing2 - 15] = '.';
    x[r_wing2 + 5][c_wing2 - 16] = '`';
    x[r_wing2 + 5][c_wing2 - 17] = ' ';
    x[r_wing2 + 5][c_wing2 - 18] = ':';
    x[r_wing2 + 5][c_wing2 - 19] = ':';

    x[r_wing2 + 6][c_wing2 - 8] = '`';
    x[r_wing2 + 6][c_wing2 - 9] = '/';
    x[r_wing2 + 6][c_wing2 - 14] = '.';
    x[r_wing2 + 6][c_wing2 - 15] = '`';

    x[r_wing2 + 7][c_wing2 - 10] = ':';
    x[r_wing2 + 7][c_wing2 - 13] = ':';

    x[r_wing2 + 8][c_wing2 - 10] = ':';
    x[r_wing2 + 8][c_wing2 - 12] = 92;

    x[r_wing2 + 9][c_wing2 - 10] = ':';
    x[r_wing2 + 9][c_wing2 - 11] = ':';
    x[r_wing2 + 9][c_wing2 - 12] = ' ';
    x[r_wing2 + 9][c_wing2 - 13] = '_';
    x[r_wing2 + 9][c_wing2 - 14] = '.';
    x[r_wing2 + 9][c_wing2 - 15] = '.';
    x[r_wing2 + 9][c_wing2 - 16] = '_';

    x[r_wing2 + 10][c_wing2 - 10] = ':';
    x[r_wing2 + 10][c_wing2 - 11] = '-';
    x[r_wing2 + 10][c_wing2 - 12] = '`';
    x[r_wing2 + 10][c_wing2 - 17] = '`';
    x[r_wing2 + 10][c_wing2 - 18] = '`';
}
void wings_reverse_bat_1_d2(char x[][1400], int& r_reverse_wing1, int& c_reverse_wing1, int& r_reverse_wing2, int& c_reverse_wing2)
{
    //wing1

    x[r_reverse_wing1][c_reverse_wing1] = '.';
    x[r_reverse_wing1][c_reverse_wing1 - 1] = '-';
    x[r_reverse_wing1][c_reverse_wing1 - 2] = '-';
    x[r_reverse_wing1][c_reverse_wing1 - 3] = '-';
    x[r_reverse_wing1][c_reverse_wing1 - 4] = '-';
    x[r_reverse_wing1][c_reverse_wing1 - 5] = '-';
    x[r_reverse_wing1][c_reverse_wing1 - 6] = '.';
    x[r_reverse_wing1][c_reverse_wing1 - 7] = '.';
    x[r_reverse_wing1][c_reverse_wing1 - 8] = '_';

    x[r_reverse_wing1 - 1][c_reverse_wing1 + 2] = '.';
    x[r_reverse_wing1 - 1][c_reverse_wing1 + 1] = ':';
    x[r_reverse_wing1 - 1][c_reverse_wing1 - 6] = '/';
    x[r_reverse_wing1 - 1][c_reverse_wing1 - 7] = '`';

    x[r_reverse_wing1 - 2][c_reverse_wing1 + 7] = '.';
    x[r_reverse_wing1 - 2][c_reverse_wing1 + 6] = '.';
    x[r_reverse_wing1 - 2][c_reverse_wing1 + 5] = '-';
    x[r_reverse_wing1 - 2][c_reverse_wing1 + 4] = '`';
    x[r_reverse_wing1 - 2][c_reverse_wing1 + 3] = '`';
    x[r_reverse_wing1 - 2][c_reverse_wing1 - 5] = ':';

    x[r_reverse_wing1 - 3][c_reverse_wing1 + 10] = 'n';
    x[r_reverse_wing1 - 3][c_reverse_wing1 + 9] = '.';
    x[r_reverse_wing1 - 3][c_reverse_wing1 + 8] = '`';
    x[r_reverse_wing1 - 3][c_reverse_wing1 + 7] = ':';
    x[r_reverse_wing1 - 3][c_reverse_wing1 + 6] = ':';
    x[r_reverse_wing1 - 3][c_reverse_wing1 + 5] = '.';
    x[r_reverse_wing1 - 3][c_reverse_wing1 + 4] = '.';
    x[r_reverse_wing1 - 3][c_reverse_wing1 + 3] = '.';
    x[r_reverse_wing1 - 3][c_reverse_wing1 - 5] = ':';

    x[r_reverse_wing1 - 4][c_reverse_wing1 + 11] = '/';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 10] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 9] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 8] = '`';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 7] = '.';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 6] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 5] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 4] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 3] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 2] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 1] = '`';
    x[r_reverse_wing1 - 4][c_reverse_wing1] = '`';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 1] = '-';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 2] = '-';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 3] = '-';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 4] = '.';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 5] = '.';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 6] = ':';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 7] = '.';

    x[r_reverse_wing1 - 5][c_reverse_wing1 + 12] = ':';
    x[r_reverse_wing1 - 5][c_reverse_wing1 + 11] = ':';
    x[r_reverse_wing1 - 5][c_reverse_wing1 + 6] = '`';
    x[r_reverse_wing1 - 5][c_reverse_wing1 + 5] = '.';
    x[r_reverse_wing1 - 5][c_reverse_wing1 - 1] = '.';
    x[r_reverse_wing1 - 5][c_reverse_wing1 - 2] = '-';
    x[r_reverse_wing1 - 5][c_reverse_wing1 - 3] = '`';
    x[r_reverse_wing1 - 5][c_reverse_wing1 - 4] = '`';

    x[r_reverse_wing1 - 6][c_reverse_wing1 + 13] = '.';
    x[r_reverse_wing1 - 6][c_reverse_wing1 + 12] = ':';
    x[r_reverse_wing1 - 6][c_reverse_wing1 + 11] = ':';
    x[r_reverse_wing1 - 6][c_reverse_wing1 + 4] = '`';
    x[r_reverse_wing1 - 6][c_reverse_wing1 + 3] = '.';
    x[r_reverse_wing1 - 6][c_reverse_wing1] = '/';

    x[r_reverse_wing1 - 7][c_reverse_wing1 + 2] = 92;
    x[r_reverse_wing1 - 7][c_reverse_wing1] = ':';

    x[r_reverse_wing1 - 8][c_reverse_wing1 + 1] = 92;
    x[r_reverse_wing1 - 8][c_reverse_wing1] = '|';


}

void draw_man(char x[][1400], int r_man, int c_man, int m)
{
    for (int r = c_man; r < m + 5; r++)
    {
        x[r_man - 8][r] = 220;
    }
    x[r_man + 3][c_man] = '/';
    x[r_man + 3][c_man + 1] = 92;
    x[r_man + 3][c_man + 2] = '_';
    x[r_man + 3][c_man + 3] = '[';
    x[r_man + 3][c_man + 4] = ']';
    x[r_man + 3][c_man + 5] = '_';
    x[r_man + 3][c_man + 6] = '/';
    x[r_man + 3][c_man + 7] = 92;


    x[r_man + 4][c_man - 1] = '|';
    x[r_man + 4][c_man] = ']';
    x[r_man + 4][c_man + 1] = ' ';
    x[r_man + 4][c_man + 2] = '_';
    x[r_man + 4][c_man + 3] = '|';
    x[r_man + 4][c_man + 4] = '|';
    x[r_man + 4][c_man + 5] = '_';
    x[r_man + 4][c_man + 6] = ' ';
    x[r_man + 4][c_man + 7] = '[';
    x[r_man + 4][c_man + 8] = '|';

    x[r_man + 5][c_man] = 92;
    x[r_man + 5][c_man + 1] = '/';
    x[r_man + 5][c_man + 2] = ' ';
    x[r_man + 5][c_man + 3] = '|';
    x[r_man + 5][c_man + 4] = '|';
    x[r_man + 5][c_man + 5] = ' ';
    x[r_man + 5][c_man + 6] = 92;
    x[r_man + 5][c_man + 7] = '/';

    x[r_man + 5][c_man + 13] = '_';
    x[r_man + 5][c_man + 14] = '_';
    x[r_man + 5][c_man + 15] = '_';

    x[r_man + 6][c_man + 3] = '|';
    x[r_man + 6][c_man + 4] = '|';

    x[r_man + 6][c_man + 12] = '/';
    x[r_man + 6][c_man + 13] = '_';
    x[r_man + 6][c_man + 14] = '_';
    x[r_man + 6][c_man + 15] = '_';
    x[r_man + 6][c_man + 16] = 92;

    x[r_man + 7][c_man + 3] = '|';
    x[r_man + 7][c_man + 4] = '|';
    x[r_man + 7][c_man + 5] = ' ';

    x[r_man + 7][c_man + 11] = '(';
    x[r_man + 7][c_man + 12] = '|';
    x[r_man + 7][c_man + 13] = 148;
    x[r_man + 7][c_man + 14] = ' ';
    x[r_man + 7][c_man + 15] = 148;
    x[r_man + 7][c_man + 16] = '|';
    x[r_man + 7][c_man + 17] = ')';

    x[r_man + 8][c_man + 2] = 'v';
    x[r_man + 8][c_man + 3] = 'v';
    x[r_man + 8][c_man + 4] = 'v';
    x[r_man + 8][c_man + 5] = 92;
    x[r_man + 8][c_man + 6] = '_';
    x[r_man + 8][c_man + 7] = '_';
    x[r_man + 8][c_man + 8] = '_';
    x[r_man + 8][c_man + 9] = ' ';
    x[r_man + 8][c_man + 10] = '_';
    x[r_man + 8][c_man + 11] = '/';
    x[r_man + 8][c_man + 12] = '{';
    x[r_man + 8][c_man + 13] = 92;
    x[r_man + 8][c_man + 14] = 'U';
    x[r_man + 8][c_man + 15] = '/';
    x[r_man + 8][c_man + 16] = '}';
    x[r_man + 8][c_man + 17] = 92;
    x[r_man + 8][c_man + 18] = '_';
    x[r_man + 8][c_man + 19] = '_';

    x[r_man + 9][c_man + 3] = '|';
    x[r_man + 9][c_man + 4] = 'q';
    x[r_man + 9][c_man + 5] = '_';
    x[r_man + 9][c_man + 6] = '|';
    x[r_man + 9][c_man + 7] = '_';
    x[r_man + 9][c_man + 8] = ' ';
    x[r_man + 9][c_man + 9] = 92;
    x[r_man + 9][c_man + 13] = '{';
    x[r_man + 9][c_man + 14] = '~';
    x[r_man + 9][c_man + 15] = '}';
    x[r_man + 9][c_man + 18] = '/';
    x[r_man + 9][c_man + 20] = 92;

    x[r_man + 10][c_man + 3] = '[';
    x[r_man + 10][c_man + 7] = 92;
    x[r_man + 10][c_man + 8] = '_';
    x[r_man + 10][c_man + 10] = 92;
    x[r_man + 10][c_man + 14] = '~';
    x[r_man + 10][c_man + 17] = '/';
    x[r_man + 10][c_man + 18] = 92;
    x[r_man + 10][c_man + 20] = '|';

    x[r_man + 11][c_man + 11] = '(';
    x[r_man + 11][c_man + 12] = '_';
    x[r_man + 11][c_man + 13] = '_';
    x[r_man + 11][c_man + 14] = '_';
    x[r_man + 11][c_man + 15] = '_';
    x[r_man + 11][c_man + 16] = ')';
    x[r_man + 11][c_man + 18] = '|';
    x[r_man + 11][c_man + 19] = '_';
    x[r_man + 11][c_man + 20] = '|';

    x[r_man + 12][c_man + 10] = '/';
    x[r_man + 12][c_man + 11] = '_';
    x[r_man + 12][c_man + 12] = '_';
    x[r_man + 12][c_man + 13] = '_';
    x[r_man + 12][c_man + 14] = '_';
    x[r_man + 12][c_man + 15] = '_';
    x[r_man + 12][c_man + 16] = '_';
    x[r_man + 12][c_man + 17] = 92;
    x[r_man + 12][c_man + 18] = '[';
    x[r_man + 12][c_man + 19] = '_';
    x[r_man + 12][c_man + 20] = '/';

    x[r_man + 13][c_man + 10] = '_';
    x[r_man + 13][c_man + 11] = 92;
    x[r_man + 13][c_man + 12] = '_';
    x[r_man + 13][c_man + 13] = '|';
    x[r_man + 13][c_man + 14] = '|';
    x[r_man + 13][c_man + 15] = '_';
    x[r_man + 13][c_man + 16] = '/';
    x[r_man + 13][c_man + 17] = '_';

    x[r_man + 14][c_man + 9] = '(';
    x[r_man + 14][c_man + 10] = '_';
    x[r_man + 14][c_man + 11] = ',';
    x[r_man + 14][c_man + 12] = '_';
    x[r_man + 14][c_man + 13] = '|';
    x[r_man + 14][c_man + 14] = '|';
    x[r_man + 14][c_man + 15] = '_';
    x[r_man + 14][c_man + 16] = ',';
    x[r_man + 14][c_man + 17] = '_';
    x[r_man + 14][c_man + 18] = ')';
}
void draw_man_flipped(char x[][1400], int r_man, int c_man, int m)
{
    for (int r = c_man; r < m + 5; r++)
    {
        x[r_man - 8][r] = 220;
    }
    x[r_man + 3][c_man] = '\\';
    x[r_man + 3][c_man - 1] = '/';
    x[r_man + 3][c_man - 2] = '_';
    x[r_man + 3][c_man - 3] = ']';
    x[r_man + 3][c_man - 4] = '[';
    x[r_man + 3][c_man - 5] = '_';
    x[r_man + 3][c_man - 6] = '\\';
    x[r_man + 3][c_man - 7] = '/';

    x[r_man + 4][c_man + 1] = '|';
    x[r_man + 4][c_man] = '[';
    x[r_man + 4][c_man - 2] = '_';
    x[r_man + 4][c_man - 3] = '|';
    x[r_man + 4][c_man - 4] = '|';
    x[r_man + 4][c_man - 5] = '_';
    x[r_man + 4][c_man - 6] = ' ';
    x[r_man + 4][c_man - 7] = ']';
    x[r_man + 4][c_man - 8] = '|';

    x[r_man + 5][c_man] = '/';
    x[r_man + 5][c_man - 1] = '\\';
    x[r_man + 5][c_man - 2] = ' ';
    x[r_man + 5][c_man - 3] = '|';
    x[r_man + 5][c_man - 4] = '|';
    x[r_man + 5][c_man - 5] = ' ';
    x[r_man + 5][c_man - 6] = '/';
    x[r_man + 5][c_man - 7] = '\\';

    x[r_man + 5][c_man - 13] = '_';
    x[r_man + 5][c_man - 14] = '_';
    x[r_man + 5][c_man - 15] = '_';


    x[r_man + 6][c_man - 3] = '|';
    x[r_man + 6][c_man - 4] = '|';


    x[r_man + 6][c_man - 12] = '\\';
    x[r_man + 6][c_man - 13] = '_';
    x[r_man + 6][c_man - 14] = '_';
    x[r_man + 6][c_man - 15] = '_';
    x[r_man + 6][c_man - 16] = '/';

    x[r_man + 7][c_man - 3] = '|';
    x[r_man + 7][c_man - 4] = '|';

    x[r_man + 7][c_man - 11] = ')';
    x[r_man + 7][c_man - 12] = '|';
    x[r_man + 7][c_man - 13] = 148;
    x[r_man + 7][c_man - 15] = 148;
    x[r_man + 7][c_man - 16] = '|';
    x[r_man + 7][c_man - 17] = '(';

    x[r_man + 8][c_man - 2] = 'v';
    x[r_man + 8][c_man - 3] = 'v';
    x[r_man + 8][c_man - 4] = 'v';
    x[r_man + 8][c_man - 5] = '/';
    x[r_man + 8][c_man - 6] = '_';
    x[r_man + 8][c_man - 7] = '_';
    x[r_man + 8][c_man - 8] = '_';
    x[r_man + 8][c_man - 10] = '_';
    x[r_man + 8][c_man - 11] = '\\';
    x[r_man + 8][c_man - 12] = '}';
    x[r_man + 8][c_man - 13] = '/';
    x[r_man + 8][c_man - 14] = 'U';
    x[r_man + 8][c_man - 15] = '\\';
    x[r_man + 8][c_man - 16] = '{';
    x[r_man + 8][c_man - 17] = '/';
    x[r_man + 8][c_man - 18] = '_';
    x[r_man + 8][c_man - 19] = '_';

    x[r_man + 9][c_man - 3] = '|';
    x[r_man + 9][c_man - 4] = 'P';
    x[r_man + 9][c_man - 5] = '_';
    x[r_man + 9][c_man - 6] = '|';
    x[r_man + 9][c_man - 7] = '_';
    x[r_man + 9][c_man - 8] = ' ';
    x[r_man + 9][c_man - 9] = '/';
    x[r_man + 9][c_man - 13] = '}';
    x[r_man + 9][c_man - 14] = '~';
    x[r_man + 9][c_man - 15] = '{';
    x[r_man + 9][c_man - 18] = '\\';
    x[r_man + 9][c_man - 19] = ' ';
    x[r_man + 9][c_man - 20] = '/';

    x[r_man + 10][c_man - 3] = ']';
    x[r_man + 10][c_man - 4] = '[';
    x[r_man + 10][c_man - 7] = '/';
    x[r_man + 10][c_man - 8] = '_';
    x[r_man + 10][c_man - 10] = '/';
    x[r_man + 10][c_man - 14] = '~';
    x[r_man + 10][c_man - 17] = '\\';
    x[r_man + 10][c_man - 18] = '/';
    x[r_man + 10][c_man - 19] = ' ';
    x[r_man + 10][c_man - 20] = '|';

    x[r_man + 11][c_man - 11] = '(';
    x[r_man + 11][c_man - 12] = '_';
    x[r_man + 11][c_man - 13] = '_';
    x[r_man + 11][c_man - 14] = '_';
    x[r_man + 11][c_man - 15] = '_';
    x[r_man + 11][c_man - 16] = ')';
    x[r_man + 11][c_man - 18] = '|';
    x[r_man + 11][c_man - 19] = '_';
    x[r_man + 11][c_man - 20] = '|';

    x[r_man + 12][c_man - 10] = '\\';
    x[r_man + 12][c_man - 11] = '_';
    x[r_man + 12][c_man - 12] = '_';
    x[r_man + 12][c_man - 13] = '_';
    x[r_man + 12][c_man - 14] = '_';
    x[r_man + 12][c_man - 15] = '_';
    x[r_man + 12][c_man - 16] = '_';
    x[r_man + 12][c_man - 17] = '/';
    x[r_man + 12][c_man - 18] = ']';
    x[r_man + 12][c_man - 19] = '_';
    x[r_man + 12][c_man - 20] = '\\';

    x[r_man + 13][c_man - 10] = '_';
    x[r_man + 13][c_man - 11] = '/';
    x[r_man + 13][c_man - 12] = '_';
    x[r_man + 13][c_man - 13] = '|';
    x[r_man + 13][c_man - 14] = '|';
    x[r_man + 13][c_man - 15] = '_';
    x[r_man + 13][c_man - 16] = '\\';
    x[r_man + 13][c_man - 17] = '_';

    x[r_man + 14][c_man - 9] = ')';
    x[r_man + 14][c_man - 10] = '_';
    x[r_man + 14][c_man - 11] = ',';
    x[r_man + 14][c_man - 12] = '_';
    x[r_man + 14][c_man - 13] = '|';
    x[r_man + 14][c_man - 14] = '|';
    x[r_man + 14][c_man - 15] = '_';
    x[r_man + 14][c_man - 16] = ',';
    x[r_man + 14][c_man - 17] = '_';
    x[r_man + 14][c_man - 18] = '(';
}
void draw_animal(char x[][1400], int r_animal, int c_animal, int a)
{
    for (int r = c_animal; r < a + 5; r++)
    {
        x[r_animal - 8][r] = 220;
    }

    x[r_animal + 1][c_animal] = '/';
    x[r_animal + 1][c_animal + 1] = 92;
    x[r_animal + 1][c_animal + 2] = '_';
    x[r_animal + 1][c_animal + 3] = '_';
    x[r_animal + 1][c_animal + 4] = '_';
    x[r_animal + 1][c_animal + 5] = '_';
    x[r_animal + 1][c_animal + 6] = '_';
    x[r_animal + 1][c_animal + 7] = '_';
    x[r_animal + 1][c_animal + 8] = ' ';
    x[r_animal + 1][c_animal + 9] = '_';
    x[r_animal + 1][c_animal + 10] = '_';

    x[r_animal + 2][c_animal - 1] = '/';
    x[r_animal + 2][c_animal] = '-';
    x[r_animal + 2][c_animal + 1] = '~';

    x[r_animal + 2][c_animal + 7] = ',';
    x[r_animal + 2][c_animal + 8] = '^';
    x[r_animal + 2][c_animal + 9] = '~';
    x[r_animal + 2][c_animal + 11] = '/';
    x[r_animal + 2][c_animal + 13] = '_';
    x[r_animal + 2][c_animal + 14] = '_';
    x[r_animal + 2][c_animal + 15] = 'a';


    x[r_animal + 3][c_animal - 2] = '/';
    x[r_animal + 3][c_animal] = ',';
    x[r_animal + 3][c_animal + 1] = '-';
    x[r_animal + 3][c_animal + 2] = '-';
    x[r_animal + 3][c_animal + 3] = '-';
    x[r_animal + 3][c_animal + 4] = 'X';
    x[r_animal + 3][c_animal + 6] = '/';
    x[r_animal + 3][c_animal + 7] = '_';
    x[r_animal + 3][c_animal + 8] = '.';
    x[r_animal + 3][c_animal + 9] = '-';
    x[r_animal + 3][c_animal + 10] = '"';
    x[r_animal + 3][c_animal + 11] = 'L';
    x[r_animal + 3][c_animal + 12] = '/';
    x[r_animal + 3][c_animal + 13] = '_';
    x[r_animal + 3][c_animal + 14] = '_';
    x[r_animal + 3][c_animal + 15] = ',';
    x[r_animal + 3][c_animal + 16] = 92;

    x[r_animal + 4][c_animal - 3] = '/';
    x[r_animal + 4][c_animal - 2] = '-';
    x[r_animal + 4][c_animal - 1] = '"';
    x[r_animal + 4][c_animal] = '.';
    x[r_animal + 4][c_animal + 1] = '-';
    x[r_animal + 4][c_animal + 2] = '-';
    x[r_animal + 4][c_animal + 3] = '-';
    x[r_animal + 4][c_animal + 4] = '.';
    x[r_animal + 4][c_animal + 5] = 92;
    x[r_animal + 4][c_animal + 6] = '_';
    x[r_animal + 4][c_animal + 7] = '.';
    x[r_animal + 4][c_animal + 8] = '-';
    x[r_animal + 4][c_animal + 9] = '`';
    x[r_animal + 4][c_animal + 10] = '/';
    x[r_animal + 4][c_animal + 11] = '!';
    x[r_animal + 4][c_animal + 12] = '"';
    x[r_animal + 4][c_animal + 15] = 92;
    x[r_animal + 4][c_animal + 17] = 92;

    x[r_animal + 5][c_animal - 3] = 148;
    x[r_animal + 5][c_animal - 2] = 92;
    x[r_animal + 5][c_animal - 1] = '/';
    x[r_animal + 5][c_animal] = 148;
    x[r_animal + 5][c_animal + 1] = '_';
    x[r_animal + 5][c_animal + 2] = '_';
    x[r_animal + 5][c_animal + 3] = '_';
    x[r_animal + 5][c_animal + 4] = '/';

    x[r_animal + 5][c_animal + 8] = 'X';
    x[r_animal + 5][c_animal + 9] = '`';
    x[r_animal + 5][c_animal + 11] = '/';
    x[r_animal + 5][c_animal + 16] = ')';
    x[r_animal + 5][c_animal + 18] = '|';

    x[r_animal + 6][c_animal - 3] = 92;
    x[r_animal + 6][c_animal - 2] = '.';
    x[r_animal + 6][c_animal - 1] = '_';
    x[r_animal + 6][c_animal] = '_';
    x[r_animal + 6][c_animal + 1] = '_';
    x[r_animal + 6][c_animal + 2] = '_';
    x[r_animal + 6][c_animal + 3] = '_';
    x[r_animal + 6][c_animal + 4] = '_';
    x[r_animal + 6][c_animal + 5] = '.';
    x[r_animal + 6][c_animal + 6] = '-';
    x[r_animal + 6][c_animal + 7] = '`';
    x[r_animal + 6][c_animal + 8] = '_';
    x[r_animal + 6][c_animal + 9] = '.';
    x[r_animal + 6][c_animal + 10] = '{';
    x[r_animal + 6][c_animal + 11] = '_';
    x[r_animal + 6][c_animal + 12] = '_';
    x[r_animal + 6][c_animal + 13] = '.';
    x[r_animal + 6][c_animal + 14] = '-';
    x[r_animal + 6][c_animal + 15] = '"';
    x[r_animal + 6][c_animal + 16] = '_';
    x[r_animal + 6][c_animal + 17] = '.';
    x[r_animal + 6][c_animal + 18] = '^';

    x[r_animal + 7][c_animal - 2] = '`';
    x[r_animal + 7][c_animal - 1] = 'X';
    x[r_animal + 7][c_animal] = '_';
    x[r_animal + 7][c_animal + 1] = '_';
    x[r_animal + 7][c_animal + 2] = '_';
    x[r_animal + 7][c_animal + 3] = '_';
    x[r_animal + 7][c_animal + 4] = ',';
    x[r_animal + 7][c_animal + 5] = '.';
    x[r_animal + 7][c_animal + 6] = '-';
    x[r_animal + 7][c_animal + 7] = '"';
    x[r_animal + 7][c_animal + 8] = ',';
    x[r_animal + 7][c_animal + 9] = '-';
    x[r_animal + 7][c_animal + 10] = '~';
    x[r_animal + 7][c_animal + 11] = '(';
    x[r_animal + 7][c_animal + 13] = '.';
    x[r_animal + 7][c_animal + 14] = '-';
    x[r_animal + 7][c_animal + 15] = '"';

    x[r_animal + 8][c_animal + 1] = '_';
    x[r_animal + 8][c_animal + 2] = '.';
    x[r_animal + 8][c_animal + 3] = '-';
    x[r_animal + 8][c_animal + 4] = '|';
    x[r_animal + 8][c_animal + 6] = ',';
    x[r_animal + 8][c_animal + 7] = '^';
    x[r_animal + 8][c_animal + 8] = '.';
    x[r_animal + 8][c_animal + 9] = '-';
    x[r_animal + 8][c_animal + 10] = '~';
    x[r_animal + 8][c_animal + 12] = '"';
    x[r_animal + 8][c_animal + 13] = 92;

    x[r_animal + 9][c_animal - 3] = '_';
    x[r_animal + 9][c_animal - 2] = '_';
    x[r_animal + 9][c_animal - 1] = '.';
    x[r_animal + 9][c_animal] = '-';
    x[r_animal + 9][c_animal + 1] = '~';
    x[r_animal + 9][c_animal + 2] = '_';
    x[r_animal + 9][c_animal + 3] = ',';
    x[r_animal + 9][c_animal + 4] = '-';
    x[r_animal + 9][c_animal + 5] = '|';
    x[r_animal + 9][c_animal + 6] = '/';
    x[r_animal + 9][c_animal + 7] = 92;
    x[r_animal + 9][c_animal + 8] = '/';
    x[r_animal + 9][c_animal + 13] = '`';
    x[r_animal + 9][c_animal + 14] = 'i';

    x[r_animal + 10][c_animal - 4] = '/';
    x[r_animal + 10][c_animal - 3] = ' ';
    x[r_animal + 10][c_animal - 2] = 'u';
    x[r_animal + 10][c_animal - 1] = '.';
    x[r_animal + 10][c_animal] = '-';
    x[r_animal + 10][c_animal + 1] = '~';
    x[r_animal + 10][c_animal + 2] = ' ';
    x[r_animal + 10][c_animal + 3] = '.';
    x[r_animal + 10][c_animal + 4] = '-';
    x[r_animal + 10][c_animal + 5] = '{';
    x[r_animal + 10][c_animal + 6] = 92;
    x[r_animal + 10][c_animal + 7] = '/';
    x[r_animal + 10][c_animal + 12] = '.';
    x[r_animal + 10][c_animal + 13] = '-';
    x[r_animal + 10][c_animal + 14] = '^';
    x[r_animal + 10][c_animal + 15] = '-';
    x[r_animal + 10][c_animal + 16] = '-';
    x[r_animal + 10][c_animal + 17] = '.';

    x[r_animal + 11][c_animal - 4] = 92;
    x[r_animal + 11][c_animal - 3] = '/';
    x[r_animal + 11][c_animal + 1] = 'v';
    x[r_animal + 11][c_animal + 2] = '~';
    x[r_animal + 11][c_animal + 4] = ',';
    x[r_animal + 11][c_animal + 5] = '-';
    x[r_animal + 11][c_animal + 6] = '^';
    x[r_animal + 11][c_animal + 7] = 'X';
    x[r_animal + 11][c_animal + 8] = '.';
    x[r_animal + 11][c_animal + 9] = '_';
    x[r_animal + 11][c_animal + 10] = '_';
    x[r_animal + 11][c_animal + 11] = '_';
    x[r_animal + 11][c_animal + 12] = '}';
    x[r_animal + 11][c_animal + 13] = '-';
    x[r_animal + 11][c_animal + 14] = '-';
    x[r_animal + 11][c_animal + 15] = 'r';
    x[r_animal + 11][c_animal + 17] = '|';

    x[r_animal + 12][c_animal] = '/';
    x[r_animal + 12][c_animal + 1] = ' ';
    x[r_animal + 12][c_animal + 2] = '/';
    x[r_animal + 12][c_animal + 3] = '"';
    x[r_animal + 12][c_animal + 15] = '|';
    x[r_animal + 12][c_animal + 17] = '|';

    x[r_animal + 13][c_animal - 2] = '_';
    x[r_animal + 13][c_animal - 1] = '/';
    x[r_animal + 13][c_animal] = '_';
    x[r_animal + 13][c_animal + 1] = '/';
    x[r_animal + 13][c_animal + 15] = '!';
    x[r_animal + 13][c_animal + 16] = '_';
    x[r_animal + 13][c_animal + 17] = '1';
    x[r_animal + 13][c_animal + 18] = '_';

    x[r_animal + 14][c_animal - 4] = 'o';
    x[r_animal + 14][c_animal - 3] = '~';
    x[r_animal + 14][c_animal - 2] = '_';
    x[r_animal + 14][c_animal - 1] = '/';
    x[r_animal + 14][c_animal] = '/';
    x[r_animal + 14][c_animal + 1] = ')';
    x[r_animal + 14][c_animal + 14] = '(';
    x[r_animal + 14][c_animal + 15] = '_';
    x[r_animal + 14][c_animal + 16] = 92;
    x[r_animal + 14][c_animal + 17] = 92;
    x[r_animal + 14][c_animal + 18] = '_';
    x[r_animal + 14][c_animal + 19] = '~';
    x[r_animal + 14][c_animal + 20] = 'o';
}
void draw_animal_flipped(char x[][1400], int r_animal, int c_animal, int a)
{
    for (int r = c_animal; r < a + 5; r++)
    {
        x[r_animal - 8][r] = 220;
    }

    x[r_animal + 1][c_animal] = 92;
    x[r_animal + 1][c_animal - 1] = '/';
    x[r_animal + 1][c_animal - 2] = '_';
    x[r_animal + 1][c_animal - 3] = '_';
    x[r_animal + 1][c_animal - 4] = '_';
    x[r_animal + 1][c_animal - 5] = '_';
    x[r_animal + 1][c_animal - 6] = '_';
    x[r_animal + 1][c_animal - 7] = '_';
    x[r_animal + 1][c_animal - 8] = ' ';
    x[r_animal + 1][c_animal - 9] = '_';
    x[r_animal + 1][c_animal - 10] = '_';

    x[r_animal + 2][c_animal + 1] = 92;
    x[r_animal + 2][c_animal] = '-';
    x[r_animal + 2][c_animal - 1] = '~';

    x[r_animal + 2][c_animal - 7] = ',';
    x[r_animal + 2][c_animal - 8] = '^';
    x[r_animal + 2][c_animal - 9] = '~';
    x[r_animal + 2][c_animal - 11] = 92;
    x[r_animal + 2][c_animal - 13] = '_';
    x[r_animal + 2][c_animal - 14] = '_';
    x[r_animal + 2][c_animal - 15] = 'a';


    x[r_animal + 3][c_animal + 2] = 92;
    x[r_animal + 3][c_animal] = ',';
    x[r_animal + 3][c_animal - 1] = '-';
    x[r_animal + 3][c_animal - 2] = '-';
    x[r_animal + 3][c_animal - 3] = '-';
    x[r_animal + 3][c_animal - 4] = 'X';
    x[r_animal + 3][c_animal - 6] = 92;
    x[r_animal + 3][c_animal - 7] = '_';
    x[r_animal + 3][c_animal - 8] = '.';
    x[r_animal + 3][c_animal - 9] = '-';
    x[r_animal + 3][c_animal - 10] = '"';
    x[r_animal + 3][c_animal - 11] = 'L';
    x[r_animal + 3][c_animal - 12] = 92;
    x[r_animal + 3][c_animal - 13] = '_';
    x[r_animal + 3][c_animal - 14] = '_';
    x[r_animal + 3][c_animal - 15] = ',';
    x[r_animal + 3][c_animal - 16] = '/';

    x[r_animal + 4][c_animal + 3] = 92;
    x[r_animal + 4][c_animal + 2] = '-';
    x[r_animal + 4][c_animal + 1] = '"';
    x[r_animal + 4][c_animal] = '.';
    x[r_animal + 4][c_animal - 1] = '-';
    x[r_animal + 4][c_animal - 2] = '-';
    x[r_animal + 4][c_animal - 3] = '-';
    x[r_animal + 4][c_animal - 4] = '.';
    x[r_animal + 4][c_animal - 5] = '/';
    x[r_animal + 4][c_animal - 6] = '_';
    x[r_animal + 4][c_animal - 7] = '.';
    x[r_animal + 4][c_animal - 8] = '-';
    x[r_animal + 4][c_animal - 9] = '`';
    x[r_animal + 4][c_animal - 10] = 92;
    x[r_animal + 4][c_animal - 11] = '!';
    x[r_animal + 4][c_animal - 12] = '"';
    x[r_animal + 4][c_animal - 15] = '/';
    x[r_animal + 4][c_animal - 17] = '/';

    x[r_animal + 5][c_animal + 3] = 148;
    x[r_animal + 5][c_animal + 2] = '/';
    x[r_animal + 5][c_animal + 1] = 92;
    x[r_animal + 5][c_animal] = 148;
    x[r_animal + 5][c_animal - 1] = '_';
    x[r_animal + 5][c_animal - 2] = '_';
    x[r_animal + 5][c_animal - 3] = '_';
    x[r_animal + 5][c_animal - 4] = 92;

    x[r_animal + 5][c_animal - 8] = 'X';
    x[r_animal + 5][c_animal - 9] = '`';
    x[r_animal + 5][c_animal - 11] = 92;
    x[r_animal + 5][c_animal - 16] = '(';
    x[r_animal + 5][c_animal - 18] = '|';

    x[r_animal + 6][c_animal + 3] = 92;
    x[r_animal + 6][c_animal + 2] = '.';
    x[r_animal + 6][c_animal + 1] = '_';
    x[r_animal + 6][c_animal] = '_';
    x[r_animal + 6][c_animal - 1] = '_';
    x[r_animal + 6][c_animal - 2] = '_';
    x[r_animal + 6][c_animal - 3] = '_';
    x[r_animal + 6][c_animal - 4] = '_';
    x[r_animal + 6][c_animal - 5] = '.';
    x[r_animal + 6][c_animal - 6] = '-';
    x[r_animal + 6][c_animal - 7] = '`';
    x[r_animal + 6][c_animal - 8] = '_';
    x[r_animal + 6][c_animal - 9] = '.';
    x[r_animal + 6][c_animal - 10] = '{';
    x[r_animal + 6][c_animal - 11] = '_';
    x[r_animal + 6][c_animal - 12] = '_';
    x[r_animal + 6][c_animal - 13] = '.';
    x[r_animal + 6][c_animal - 14] = '-';
    x[r_animal + 6][c_animal - 15] = '"';
    x[r_animal + 6][c_animal - 16] = '_';
    x[r_animal + 6][c_animal - 17] = '.';
    x[r_animal + 6][c_animal - 18] = '^';

    x[r_animal + 7][c_animal + 2] = '`';
    x[r_animal + 7][c_animal + 1] = 'X';
    x[r_animal + 7][c_animal] = '_';
    x[r_animal + 7][c_animal - 1] = '_';
    x[r_animal + 7][c_animal - 2] = '_';
    x[r_animal + 7][c_animal - 3] = '_';
    x[r_animal + 7][c_animal - 4] = ',';
    x[r_animal + 7][c_animal - 5] = '.';
    x[r_animal + 7][c_animal - 6] = '-';
    x[r_animal + 7][c_animal - 7] = '"';
    x[r_animal + 7][c_animal - 8] = ',';
    x[r_animal + 7][c_animal - 9] = '-';
    x[r_animal + 7][c_animal - 10] = '~';
    x[r_animal + 7][c_animal - 11] = '(';
    x[r_animal + 7][c_animal - 13] = '.';
    x[r_animal + 7][c_animal - 14] = '-';
    x[r_animal + 7][c_animal - 15] = '"';

    x[r_animal + 8][c_animal - 1] = '_';
    x[r_animal + 8][c_animal - 2] = '.';
    x[r_animal + 8][c_animal - 3] = '-';
    x[r_animal + 8][c_animal - 4] = '|';
    x[r_animal + 8][c_animal - 6] = ',';
    x[r_animal + 8][c_animal - 7] = '^';
    x[r_animal + 8][c_animal - 8] = '.';
    x[r_animal + 8][c_animal - 9] = '-';
    x[r_animal + 8][c_animal - 10] = '~';
    x[r_animal + 8][c_animal - 12] = '"';
    x[r_animal + 8][c_animal - 13] = '/';

    x[r_animal + 9][c_animal + 3] = '_';
    x[r_animal + 9][c_animal + 2] = '_';
    x[r_animal + 9][c_animal + 1] = '.';
    x[r_animal + 9][c_animal] = '-';
    x[r_animal + 9][c_animal - 1] = '~';
    x[r_animal + 9][c_animal - 2] = '_';
    x[r_animal + 9][c_animal - 3] = ',';
    x[r_animal + 9][c_animal - 4] = '-';
    x[r_animal + 9][c_animal - 5] = '|';
    x[r_animal + 9][c_animal - 6] = '/';
    x[r_animal + 9][c_animal - 7] = 92;
    x[r_animal + 9][c_animal - 8] = '/';
    x[r_animal + 9][c_animal - 13] = '`';
    x[r_animal + 9][c_animal - 14] = 'i';

    x[r_animal + 10][c_animal + 4] = 92;
    x[r_animal + 10][c_animal + 3] = ' ';
    x[r_animal + 10][c_animal + 2] = 'u';
    x[r_animal + 10][c_animal + 1] = '.';
    x[r_animal + 10][c_animal] = '-';
    x[r_animal + 10][c_animal - 1] = '~';
    x[r_animal + 10][c_animal - 2] = ' ';
    x[r_animal + 10][c_animal - 3] = '.';
    x[r_animal + 10][c_animal - 4] = '-';
    x[r_animal + 10][c_animal - 5] = '{';
    x[r_animal + 10][c_animal - 6] = 92;
    x[r_animal + 10][c_animal - 7] = '/';
    x[r_animal + 10][c_animal - 12] = '.';
    x[r_animal + 10][c_animal - 13] = '-';
    x[r_animal + 10][c_animal - 14] = '^';
    x[r_animal + 10][c_animal - 15] = '-';
    x[r_animal + 10][c_animal - 16] = '-';
    x[r_animal + 10][c_animal - 17] = '.';

    x[r_animal + 11][c_animal + 4] = 92;
    x[r_animal + 11][c_animal + 3] = '/';
    x[r_animal + 11][c_animal - 1] = 'v';
    x[r_animal + 11][c_animal - 2] = '~';
    x[r_animal + 11][c_animal - 4] = ',';
    x[r_animal + 11][c_animal - 5] = '-';
    x[r_animal + 11][c_animal - 6] = '^';
    x[r_animal + 11][c_animal - 7] = 'X';
    x[r_animal + 11][c_animal - 8] = '.';
    x[r_animal + 11][c_animal - 9] = '_';
    x[r_animal + 11][c_animal - 10] = '_';
    x[r_animal + 11][c_animal - 11] = '_';
    x[r_animal + 11][c_animal - 12] = '{';
    x[r_animal + 11][c_animal - 13] = '-';
    x[r_animal + 11][c_animal - 14] = '-';
    x[r_animal + 11][c_animal - 15] = 'r';
    x[r_animal + 11][c_animal - 17] = '|';

    x[r_animal + 12][c_animal] = 92;
    x[r_animal + 12][c_animal - 1] = ' ';
    x[r_animal + 12][c_animal - 2] = 92;
    x[r_animal + 12][c_animal - 3] = '"';
    x[r_animal + 12][c_animal - 15] = '|';
    x[r_animal + 12][c_animal - 17] = '|';

    x[r_animal + 13][c_animal + 2] = '_';
    x[r_animal + 13][c_animal + 1] = 92;
    x[r_animal + 13][c_animal] = '_';
    x[r_animal + 13][c_animal - 1] = 92;
    x[r_animal + 13][c_animal - 15] = '!';
    x[r_animal + 13][c_animal - 16] = '_';
    x[r_animal + 13][c_animal - 17] = '1';
    x[r_animal + 13][c_animal - 18] = '_';

    x[r_animal + 14][c_animal + 4] = 'o';
    x[r_animal + 14][c_animal + 3] = '~';
    x[r_animal + 14][c_animal + 2] = '_';
    x[r_animal + 14][c_animal + 1] = 92;
    x[r_animal + 14][c_animal] = 92;
    x[r_animal + 14][c_animal - 1] = '(';
    x[r_animal + 14][c_animal - 14] = 'o';
    x[r_animal + 14][c_animal - 15] = '_';
    x[r_animal + 14][c_animal - 16] = '/';
    x[r_animal + 14][c_animal - 17] = '/';
    x[r_animal + 14][c_animal - 18] = '~';
    x[r_animal + 14][c_animal - 19] = '_';
    x[r_animal + 14][c_animal - 20] = '(';
}
void laser(char x[][1400], int& r_laser, int& c_laser)
{
    x[r_laser][c_laser] = '_';
    x[r_laser][c_laser + 10] = '_';

    x[r_laser + 1][c_laser - 3] = '_';
    x[r_laser + 1][c_laser - 2] = '-';
    x[r_laser + 1][c_laser - 1] = '-';
    x[r_laser + 1][c_laser] = '/';
    x[r_laser + 1][c_laser + 10] = 92;
    x[r_laser + 1][c_laser + 11] = '-';
    x[r_laser + 1][c_laser + 12] = '-';
    x[r_laser + 1][c_laser + 13] = '_';

    x[r_laser + 2][c_laser - 4] = '/';
    x[r_laser + 2][c_laser - 1] = '/';
    x[r_laser + 2][c_laser + 11] = 92;
    x[r_laser + 2][c_laser + 14] = 92;

    x[r_laser + 3][c_laser - 5] = '/';
    x[r_laser + 3][c_laser - 2] = '|';
    x[r_laser + 3][c_laser + 12] = '|';
    x[r_laser + 3][c_laser + 15] = 92;

    x[r_laser + 4][c_laser - 6] = '/';
    x[r_laser + 4][c_laser - 2] = '|';
    x[r_laser + 4][c_laser + 12] = '|';
    x[r_laser + 4][c_laser + 16] = 92;

    x[r_laser + 5][c_laser - 6] = '|';
    x[r_laser + 5][c_laser - 2] = '|';
    x[r_laser + 5][c_laser + 2] = '_';
    x[r_laser + 5][c_laser + 3] = '_';
    x[r_laser + 5][c_laser + 4] = '_';
    x[r_laser + 5][c_laser + 5] = '_';
    x[r_laser + 5][c_laser + 6] = '_';
    x[r_laser + 5][c_laser + 7] = '_';
    x[r_laser + 5][c_laser + 8] = '_';
    x[r_laser + 5][c_laser + 12] = '|';
    x[r_laser + 5][c_laser + 16] = '|';

    x[r_laser + 6][c_laser - 6] = '|';
    x[r_laser + 6][c_laser - 2] = '|';
    x[r_laser + 6][c_laser + 2] = 92;
    x[r_laser + 6][c_laser + 8] = '/';
    x[r_laser + 6][c_laser + 12] = '|';
    x[r_laser + 6][c_laser + 16] = '|';

    x[r_laser + 7][c_laser - 6] = 92;
    x[r_laser + 7][c_laser - 1] = 92;
    x[r_laser + 7][c_laser] = '_';
    x[r_laser + 7][c_laser + 3] = '|';
    x[r_laser + 7][c_laser + 7] = '|';
    x[r_laser + 7][c_laser + 10] = '_';
    x[r_laser + 7][c_laser + 11] = '/';
    x[r_laser + 7][c_laser + 16] = '/';

    x[r_laser + 8][c_laser - 5] = 92;
    x[r_laser + 8][c_laser + 1] = '-';
    x[r_laser + 8][c_laser + 2] = '_';
    x[r_laser + 8][c_laser + 3] = '|';
    x[r_laser + 8][c_laser + 7] = '|';
    x[r_laser + 8][c_laser + 8] = '_';
    x[r_laser + 8][c_laser + 9] = '-';
    x[r_laser + 8][c_laser + 15] = '/';

    x[r_laser + 9][c_laser - 4] = 92;
    x[r_laser + 9][c_laser - 3] = '_';
    x[r_laser + 9][c_laser + 13] = '_';
    x[r_laser + 9][c_laser + 14] = '/';

    x[r_laser + 10][c_laser - 2] = '-';
    x[r_laser + 10][c_laser - 1] = '-';
    x[r_laser + 10][c_laser] = '_';
    x[r_laser + 10][c_laser + 1] = '_';
    x[r_laser + 10][c_laser + 9] = '_';
    x[r_laser + 10][c_laser + 10] = '_';
    x[r_laser + 10][c_laser + 11] = '-';
    x[r_laser + 10][c_laser + 12] = '-';

    x[r_laser + 11][c_laser + 2] = '-';
    x[r_laser + 11][c_laser + 3] = '|';
    x[r_laser + 11][c_laser + 7] = '|';
    x[r_laser + 11][c_laser + 8] = '-';

    x[r_laser + 12][c_laser + 3] = '|';
    x[r_laser + 12][c_laser + 7] = '|';

    x[r_laser + 13][c_laser + 4] = '|';
    x[r_laser + 13][c_laser + 6] = '|';

    x[r_laser + 14][c_laser + 5] = 219;
}
void spaceship(char x[][1400], int& r_spaceship, int& c_spaceship)
{
    x[r_spaceship][c_spaceship] = 'o';
    x[r_spaceship][c_spaceship + 1] = 'o';
    x[r_spaceship][c_spaceship + 2] = 'o';
    x[r_spaceship][c_spaceship + 3] = 'o';
    x[r_spaceship][c_spaceship + 4] = 'o';
    x[r_spaceship][c_spaceship + 5] = 'O';
    x[r_spaceship][c_spaceship + 6] = 'O';
    x[r_spaceship][c_spaceship + 7] = 'O';
    x[r_spaceship][c_spaceship + 8] = 'O';
    x[r_spaceship][c_spaceship + 9] = 'O';
    x[r_spaceship][c_spaceship + 10] = 'O';
    x[r_spaceship][c_spaceship + 11] = 'O';
    x[r_spaceship][c_spaceship + 12] = 'O';
    x[r_spaceship][c_spaceship + 13] = 'O';
    x[r_spaceship][c_spaceship + 14] = 'O';
    x[r_spaceship][c_spaceship + 15] = 'O';
    x[r_spaceship][c_spaceship + 16] = 'O';
    x[r_spaceship][c_spaceship + 17] = 'O';
    x[r_spaceship][c_spaceship + 18] = 'O';
    x[r_spaceship][c_spaceship + 19] = 'O';
    x[r_spaceship][c_spaceship + 20] = 'O';
    x[r_spaceship][c_spaceship + 21] = 'o';
    x[r_spaceship][c_spaceship + 22] = 'o';
    x[r_spaceship][c_spaceship + 23] = 'o';
    x[r_spaceship][c_spaceship + 24] = 'o';
    x[r_spaceship][c_spaceship + 25] = 'o';

    x[r_spaceship + 1][c_spaceship - 2] = 'A';
    x[r_spaceship + 1][c_spaceship - 1] = 'A';
    x[r_spaceship + 1][c_spaceship] = 'A';
    x[r_spaceship + 1][c_spaceship + 1] = 'A';
    x[r_spaceship + 1][c_spaceship + 2] = 'A';
    x[r_spaceship + 1][c_spaceship + 3] = 'A';
    x[r_spaceship + 1][c_spaceship + 4] = 'A';
    x[r_spaceship + 1][c_spaceship + 5] = 'A';
    x[r_spaceship + 1][c_spaceship + 6] = 'A';
    x[r_spaceship + 1][c_spaceship + 7] = 'A';
    x[r_spaceship + 1][c_spaceship + 8] = 'A';
    x[r_spaceship + 1][c_spaceship + 9] = 'A';
    x[r_spaceship + 1][c_spaceship + 10] = 'A';
    x[r_spaceship + 1][c_spaceship + 11] = 'A';
    x[r_spaceship + 1][c_spaceship + 12] = 'A';
    x[r_spaceship + 1][c_spaceship + 13] = 'A';
    x[r_spaceship + 1][c_spaceship + 14] = 'A';
    x[r_spaceship + 1][c_spaceship + 15] = 'A';
    x[r_spaceship + 1][c_spaceship + 16] = 'A';
    x[r_spaceship + 1][c_spaceship + 17] = 'A';
    x[r_spaceship + 1][c_spaceship + 18] = 'A';
    x[r_spaceship + 1][c_spaceship + 19] = 'A';
    x[r_spaceship + 1][c_spaceship + 20] = 'A';
    x[r_spaceship + 1][c_spaceship + 21] = 'A';
    x[r_spaceship + 1][c_spaceship + 22] = 'A';
    x[r_spaceship + 1][c_spaceship + 23] = 'A';
    x[r_spaceship + 1][c_spaceship + 24] = 'A';
    x[r_spaceship + 1][c_spaceship + 25] = 'A';
    x[r_spaceship + 1][c_spaceship + 25] = 'A';
    x[r_spaceship + 1][c_spaceship + 25] = 'A';

    x[r_spaceship + 2][c_spaceship - 3] = 'I';
    x[r_spaceship + 2][c_spaceship - 2] = 'I';
    x[r_spaceship + 2][c_spaceship - 1] = 'I';
    x[r_spaceship + 2][c_spaceship] = 'I';
    x[r_spaceship + 2][c_spaceship + 1] = 'I';
    x[r_spaceship + 2][c_spaceship + 2] = 'I';
    x[r_spaceship + 2][c_spaceship + 3] = 'I';
    x[r_spaceship + 2][c_spaceship + 4] = 'I';
    x[r_spaceship + 2][c_spaceship + 5] = 'I';
    x[r_spaceship + 2][c_spaceship + 6] = 'I';
    x[r_spaceship + 2][c_spaceship + 7] = 'I';
    x[r_spaceship + 2][c_spaceship + 8] = 'I';
    x[r_spaceship + 2][c_spaceship + 9] = 'I';
    x[r_spaceship + 2][c_spaceship + 10] = 'I';
    x[r_spaceship + 2][c_spaceship + 11] = 'I';
    x[r_spaceship + 2][c_spaceship + 12] = 'I';
    x[r_spaceship + 2][c_spaceship + 13] = 'I';
    x[r_spaceship + 2][c_spaceship + 14] = 'I';
    x[r_spaceship + 2][c_spaceship + 15] = 'I';
    x[r_spaceship + 2][c_spaceship + 16] = 'I';
    x[r_spaceship + 2][c_spaceship + 17] = 'I';
    x[r_spaceship + 2][c_spaceship + 18] = 'I';
    x[r_spaceship + 2][c_spaceship + 19] = 'I';
    x[r_spaceship + 2][c_spaceship + 20] = 'I';
    x[r_spaceship + 2][c_spaceship + 21] = 'I';
    x[r_spaceship + 2][c_spaceship + 22] = 'I';
    x[r_spaceship + 2][c_spaceship + 23] = 'I';
    x[r_spaceship + 2][c_spaceship + 24] = 'I';
    x[r_spaceship + 2][c_spaceship + 25] = 'I';
    x[r_spaceship + 2][c_spaceship + 25] = 'I';
    x[r_spaceship + 2][c_spaceship + 25] = 'I';
    x[r_spaceship + 2][c_spaceship + 26] = 'I';

    x[r_spaceship + 3][c_spaceship - 4] = 'H';
    x[r_spaceship + 3][c_spaceship - 3] = 'H';
    x[r_spaceship + 3][c_spaceship - 2] = 'H';
    x[r_spaceship + 3][c_spaceship - 1] = 'H';
    x[r_spaceship + 3][c_spaceship] = 'H';
    x[r_spaceship + 3][c_spaceship + 1] = 'H';
    x[r_spaceship + 3][c_spaceship + 2] = 'H';
    x[r_spaceship + 3][c_spaceship + 3] = 'H';
    x[r_spaceship + 3][c_spaceship + 4] = 'H';
    x[r_spaceship + 3][c_spaceship + 5] = 'H';
    x[r_spaceship + 3][c_spaceship + 6] = 'H';
    x[r_spaceship + 3][c_spaceship + 7] = 'H';
    x[r_spaceship + 3][c_spaceship + 8] = 'H';
    x[r_spaceship + 3][c_spaceship + 9] = 'H';
    x[r_spaceship + 3][c_spaceship + 10] = 'H';
    x[r_spaceship + 3][c_spaceship + 11] = 'H';
    x[r_spaceship + 3][c_spaceship + 12] = 'H';
    x[r_spaceship + 3][c_spaceship + 13] = 'H';
    x[r_spaceship + 3][c_spaceship + 14] = 'H';
    x[r_spaceship + 3][c_spaceship + 15] = 'H';
    x[r_spaceship + 3][c_spaceship + 16] = 'H';
    x[r_spaceship + 3][c_spaceship + 17] = 'H';
    x[r_spaceship + 3][c_spaceship + 18] = 'H';
    x[r_spaceship + 3][c_spaceship + 19] = 'H';
    x[r_spaceship + 3][c_spaceship + 20] = 'H';
    x[r_spaceship + 3][c_spaceship + 21] = 'H';
    x[r_spaceship + 3][c_spaceship + 22] = 'H';
    x[r_spaceship + 3][c_spaceship + 23] = 'H';
    x[r_spaceship + 3][c_spaceship + 24] = 'H';
    x[r_spaceship + 3][c_spaceship + 25] = 'H';
    x[r_spaceship + 3][c_spaceship + 25] = 'H';
    x[r_spaceship + 3][c_spaceship + 25] = 'H';
    x[r_spaceship + 3][c_spaceship + 26] = 'H';
    x[r_spaceship + 3][c_spaceship + 27] = 'H';

    x[r_spaceship + 4][c_spaceship - 5] = 'Z';
    x[r_spaceship + 4][c_spaceship - 4] = 'Z';
    x[r_spaceship + 4][c_spaceship - 3] = 'Z';
    x[r_spaceship + 4][c_spaceship - 2] = 'Z';
    x[r_spaceship + 4][c_spaceship - 1] = 'Z';
    x[r_spaceship + 4][c_spaceship] = 'Z';
    x[r_spaceship + 4][c_spaceship + 1] = 'Z';
    x[r_spaceship + 4][c_spaceship + 2] = 'Z';
    x[r_spaceship + 4][c_spaceship + 3] = 'Z';
    x[r_spaceship + 4][c_spaceship + 4] = 'Z';
    x[r_spaceship + 4][c_spaceship + 5] = 'Z';
    x[r_spaceship + 4][c_spaceship + 6] = 'Z';
    x[r_spaceship + 4][c_spaceship + 7] = 'Z';
    x[r_spaceship + 4][c_spaceship + 8] = 'Z';
    x[r_spaceship + 4][c_spaceship + 9] = 'Z';
    x[r_spaceship + 4][c_spaceship + 10] = 'Z';
    x[r_spaceship + 4][c_spaceship + 11] = 'Z';
    x[r_spaceship + 4][c_spaceship + 12] = 'Z';
    x[r_spaceship + 4][c_spaceship + 13] = 'Z';
    x[r_spaceship + 4][c_spaceship + 14] = 'Z';
    x[r_spaceship + 4][c_spaceship + 15] = 'Z';
    x[r_spaceship + 4][c_spaceship + 16] = 'Z';
    x[r_spaceship + 4][c_spaceship + 17] = 'Z';
    x[r_spaceship + 4][c_spaceship + 18] = 'Z';
    x[r_spaceship + 4][c_spaceship + 19] = 'Z';
    x[r_spaceship + 4][c_spaceship + 20] = 'Z';
    x[r_spaceship + 4][c_spaceship + 21] = 'Z';
    x[r_spaceship + 4][c_spaceship + 22] = 'Z';
    x[r_spaceship + 4][c_spaceship + 23] = 'Z';
    x[r_spaceship + 4][c_spaceship + 24] = 'Z';
    x[r_spaceship + 4][c_spaceship + 25] = 'Z';
    x[r_spaceship + 4][c_spaceship + 25] = 'Z';
    x[r_spaceship + 4][c_spaceship + 25] = 'Z';
    x[r_spaceship + 4][c_spaceship + 26] = 'Z';
    x[r_spaceship + 4][c_spaceship + 27] = 'Z';
    x[r_spaceship + 4][c_spaceship + 28] = 'Z';

    x[r_spaceship + 5][c_spaceship + 10] = '>';
    x[r_spaceship + 5][c_spaceship + 11] = '<';
    x[r_spaceship + 5][c_spaceship + 12] = '>';
    x[r_spaceship + 5][c_spaceship + 13] = '<';
    x[r_spaceship + 5][c_spaceship + 14] = '>';
    x[r_spaceship + 5][c_spaceship + 15] = '<';
    x[r_spaceship + 5][c_spaceship + 16] = '>';
    x[r_spaceship + 5][c_spaceship + 17] = '<';
    x[r_spaceship + 5][c_spaceship + 18] = '>';
    x[r_spaceship + 5][c_spaceship + 19] = '<';
    x[r_spaceship + 5][c_spaceship + 20] = '>';
    x[r_spaceship + 5][c_spaceship + 21] = '<';
    x[r_spaceship + 5][c_spaceship + 22] = '>';
    x[r_spaceship + 5][c_spaceship + 23] = '<';
    x[r_spaceship + 5][c_spaceship - 16] = '.';
    x[r_spaceship + 5][c_spaceship - 15] = '<';
    x[r_spaceship + 5][c_spaceship - 14] = '>';
    x[r_spaceship + 5][c_spaceship - 13] = '<';
    x[r_spaceship + 5][c_spaceship - 12] = '>';
    x[r_spaceship + 5][c_spaceship - 11] = '<';
    x[r_spaceship + 5][c_spaceship - 10] = '>';
    x[r_spaceship + 5][c_spaceship - 9] = '<';
    x[r_spaceship + 5][c_spaceship - 8] = '>';
    x[r_spaceship + 5][c_spaceship - 7] = '<';
    x[r_spaceship + 5][c_spaceship - 6] = '>';
    x[r_spaceship + 5][c_spaceship - 5] = '<';
    x[r_spaceship + 5][c_spaceship - 4] = '>';
    x[r_spaceship + 5][c_spaceship - 3] = '<';
    x[r_spaceship + 5][c_spaceship - 2] = '>';
    x[r_spaceship + 5][c_spaceship - 1] = '<';
    x[r_spaceship + 5][c_spaceship] = '>';
    x[r_spaceship + 5][c_spaceship + 1] = '<';
    x[r_spaceship + 5][c_spaceship + 2] = '>';
    x[r_spaceship + 5][c_spaceship + 3] = '<';
    x[r_spaceship + 5][c_spaceship + 4] = '>';
    x[r_spaceship + 5][c_spaceship + 5] = '<';
    x[r_spaceship + 5][c_spaceship + 6] = '>';
    x[r_spaceship + 5][c_spaceship + 7] = '<';
    x[r_spaceship + 5][c_spaceship + 8] = '>';
    x[r_spaceship + 5][c_spaceship + 9] = '<';
    x[r_spaceship + 5][c_spaceship + 24] = '>';
    x[r_spaceship + 5][c_spaceship + 25] = '<';
    x[r_spaceship + 5][c_spaceship + 25] = '>';
    x[r_spaceship + 5][c_spaceship + 25] = '<';
    x[r_spaceship + 5][c_spaceship + 26] = '>';
    x[r_spaceship + 5][c_spaceship + 27] = '<';
    x[r_spaceship + 5][c_spaceship + 28] = '>';
    x[r_spaceship + 5][c_spaceship + 29] = '<';
    x[r_spaceship + 5][c_spaceship + 30] = '>';
    x[r_spaceship + 5][c_spaceship + 31] = '<';
    x[r_spaceship + 5][c_spaceship + 32] = '>';
    x[r_spaceship + 5][c_spaceship + 33] = '<';
    x[r_spaceship + 5][c_spaceship + 34] = '>';
    x[r_spaceship + 5][c_spaceship + 35] = '<';
    x[r_spaceship + 5][c_spaceship + 36] = '>';
    x[r_spaceship + 5][c_spaceship + 37] = '<';
    x[r_spaceship + 5][c_spaceship + 38] = '>';
    x[r_spaceship + 5][c_spaceship + 39] = '.';

    x[r_spaceship + 6][c_spaceship - 18] = '/';
    x[r_spaceship + 6][c_spaceship - 17] = 'X';
    x[r_spaceship + 6][c_spaceship - 16] = 'X';
    x[r_spaceship + 6][c_spaceship - 15] = 'X';
    x[r_spaceship + 6][c_spaceship - 14] = 'X';
    x[r_spaceship + 6][c_spaceship - 13] = 'X';
    x[r_spaceship + 6][c_spaceship - 12] = 'X';
    x[r_spaceship + 6][c_spaceship - 11] = 'X';
    x[r_spaceship + 6][c_spaceship - 10] = 'X';
    x[r_spaceship + 6][c_spaceship - 9] = 'X';
    x[r_spaceship + 6][c_spaceship - 8] = 'X';
    x[r_spaceship + 6][c_spaceship - 7] = 'X';
    x[r_spaceship + 6][c_spaceship - 6] = 'X';
    x[r_spaceship + 6][c_spaceship - 5] = 'X';
    x[r_spaceship + 6][c_spaceship - 4] = 'X';
    x[r_spaceship + 6][c_spaceship - 3] = 'X';
    x[r_spaceship + 6][c_spaceship - 2] = 'X';
    x[r_spaceship + 6][c_spaceship - 1] = 'X';
    x[r_spaceship + 6][c_spaceship] = 'X';
    x[r_spaceship + 6][c_spaceship + 1] = 'X';
    x[r_spaceship + 6][c_spaceship + 2] = 'X';
    x[r_spaceship + 6][c_spaceship + 3] = 'X';
    x[r_spaceship + 6][c_spaceship + 4] = 'X';
    x[r_spaceship + 6][c_spaceship + 5] = 'X';
    x[r_spaceship + 6][c_spaceship + 6] = 'X';
    x[r_spaceship + 6][c_spaceship + 7] = 'X';
    x[r_spaceship + 6][c_spaceship + 8] = 'X';
    x[r_spaceship + 6][c_spaceship + 9] = 'X';
    x[r_spaceship + 6][c_spaceship + 10] = 'X';
    x[r_spaceship + 6][c_spaceship + 11] = 'X';
    x[r_spaceship + 6][c_spaceship + 12] = 'X';
    x[r_spaceship + 6][c_spaceship + 13] = 'X';
    x[r_spaceship + 6][c_spaceship + 14] = 'X';
    x[r_spaceship + 6][c_spaceship + 15] = 'X';
    x[r_spaceship + 6][c_spaceship + 16] = 'X';
    x[r_spaceship + 6][c_spaceship + 17] = 'X';
    x[r_spaceship + 6][c_spaceship + 18] = 'X';
    x[r_spaceship + 6][c_spaceship + 19] = 'X';
    x[r_spaceship + 6][c_spaceship + 20] = 'X';
    x[r_spaceship + 6][c_spaceship + 21] = 'X';
    x[r_spaceship + 6][c_spaceship + 22] = 'X';
    x[r_spaceship + 6][c_spaceship + 23] = 'X';
    x[r_spaceship + 6][c_spaceship + 24] = 'X';
    x[r_spaceship + 6][c_spaceship + 25] = 'X';
    x[r_spaceship + 6][c_spaceship + 25] = 'X';
    x[r_spaceship + 6][c_spaceship + 25] = 'X';
    x[r_spaceship + 6][c_spaceship + 26] = 'X';
    x[r_spaceship + 6][c_spaceship + 27] = 'X';
    x[r_spaceship + 6][c_spaceship + 28] = 'X';
    x[r_spaceship + 6][c_spaceship + 29] = 'X';
    x[r_spaceship + 6][c_spaceship + 30] = 'X';
    x[r_spaceship + 6][c_spaceship + 31] = 'X';
    x[r_spaceship + 6][c_spaceship + 32] = 'X';
    x[r_spaceship + 6][c_spaceship + 33] = 'X';
    x[r_spaceship + 6][c_spaceship + 34] = 'X';
    x[r_spaceship + 6][c_spaceship + 35] = 'X';
    x[r_spaceship + 6][c_spaceship + 36] = 'X';
    x[r_spaceship + 6][c_spaceship + 37] = 'X';
    x[r_spaceship + 6][c_spaceship + 38] = 'X';
    x[r_spaceship + 6][c_spaceship + 39] = 'X';
    x[r_spaceship + 6][c_spaceship + 40] = 'X';
    x[r_spaceship + 6][c_spaceship + 41] = 92;

    x[r_spaceship + 7][c_spaceship - 20] = '/';
    x[r_spaceship + 7][c_spaceship - 19] = 'X';
    x[r_spaceship + 7][c_spaceship - 18] = 'X';
    x[r_spaceship + 7][c_spaceship - 17] = 'X';
    x[r_spaceship + 7][c_spaceship - 16] = 'X';
    x[r_spaceship + 7][c_spaceship - 15] = 'X';
    x[r_spaceship + 7][c_spaceship - 14] = 'X';
    x[r_spaceship + 7][c_spaceship - 13] = 'X';
    x[r_spaceship + 7][c_spaceship - 12] = 'X';
    x[r_spaceship + 7][c_spaceship - 11] = 'X';
    x[r_spaceship + 7][c_spaceship - 10] = 'X';
    x[r_spaceship + 7][c_spaceship - 9] = 'X';
    x[r_spaceship + 7][c_spaceship - 8] = 'X';
    x[r_spaceship + 7][c_spaceship - 7] = 'X';
    x[r_spaceship + 7][c_spaceship - 6] = 'X';
    x[r_spaceship + 7][c_spaceship - 5] = 'X';
    x[r_spaceship + 7][c_spaceship - 4] = 'X';
    x[r_spaceship + 7][c_spaceship - 3] = 'X';
    x[r_spaceship + 7][c_spaceship - 2] = 'X';
    x[r_spaceship + 7][c_spaceship - 1] = 'X';
    x[r_spaceship + 7][c_spaceship] = 'X';
    x[r_spaceship + 7][c_spaceship + 1] = 'X';
    x[r_spaceship + 7][c_spaceship + 2] = 'X';
    x[r_spaceship + 7][c_spaceship + 3] = 'X';
    x[r_spaceship + 7][c_spaceship + 4] = 'X';
    x[r_spaceship + 7][c_spaceship + 5] = 'X';
    x[r_spaceship + 7][c_spaceship + 6] = 'X';
    x[r_spaceship + 7][c_spaceship + 7] = 'X';
    x[r_spaceship + 7][c_spaceship + 8] = 'X';
    x[r_spaceship + 7][c_spaceship + 9] = 'X';
    x[r_spaceship + 7][c_spaceship + 10] = 'X';
    x[r_spaceship + 7][c_spaceship + 11] = 'X';
    x[r_spaceship + 7][c_spaceship + 12] = 'X';
    x[r_spaceship + 7][c_spaceship + 13] = 'X';
    x[r_spaceship + 7][c_spaceship + 14] = 'X';
    x[r_spaceship + 7][c_spaceship + 15] = 'X';
    x[r_spaceship + 7][c_spaceship + 16] = 'X';
    x[r_spaceship + 7][c_spaceship + 17] = 'X';
    x[r_spaceship + 7][c_spaceship + 18] = 'X';
    x[r_spaceship + 7][c_spaceship + 19] = 'X';
    x[r_spaceship + 7][c_spaceship + 20] = 'X';
    x[r_spaceship + 7][c_spaceship + 21] = 'X';
    x[r_spaceship + 7][c_spaceship + 22] = 'X';
    x[r_spaceship + 7][c_spaceship + 23] = 'X';
    x[r_spaceship + 7][c_spaceship + 24] = 'X';
    x[r_spaceship + 7][c_spaceship + 25] = 'X';
    x[r_spaceship + 7][c_spaceship + 25] = 'X';
    x[r_spaceship + 7][c_spaceship + 25] = 'X';
    x[r_spaceship + 7][c_spaceship + 26] = 'X';
    x[r_spaceship + 7][c_spaceship + 27] = 'X';
    x[r_spaceship + 7][c_spaceship + 28] = 'X';
    x[r_spaceship + 7][c_spaceship + 29] = 'X';
    x[r_spaceship + 7][c_spaceship + 30] = 'X';
    x[r_spaceship + 7][c_spaceship + 31] = 'X';
    x[r_spaceship + 7][c_spaceship + 32] = 'X';
    x[r_spaceship + 7][c_spaceship + 33] = 'X';
    x[r_spaceship + 7][c_spaceship + 34] = 'X';
    x[r_spaceship + 7][c_spaceship + 35] = 'X';
    x[r_spaceship + 7][c_spaceship + 36] = 'X';
    x[r_spaceship + 7][c_spaceship + 37] = 'X';
    x[r_spaceship + 7][c_spaceship + 38] = 'X';
    x[r_spaceship + 7][c_spaceship + 39] = 'X';
    x[r_spaceship + 7][c_spaceship + 40] = 'X';
    x[r_spaceship + 7][c_spaceship + 41] = 'X';
    x[r_spaceship + 7][c_spaceship + 42] = 'X';
    x[r_spaceship + 7][c_spaceship + 43] = 92;

    x[r_spaceship + 8][c_spaceship - 20] = 92;
    x[r_spaceship + 8][c_spaceship - 19] = 'X';
    x[r_spaceship + 8][c_spaceship - 18] = 'X';
    x[r_spaceship + 8][c_spaceship - 17] = 'X';
    x[r_spaceship + 8][c_spaceship - 16] = '[';
    x[r_spaceship + 8][c_spaceship - 15] = ' ';
    x[r_spaceship + 8][c_spaceship - 14] = ' ';
    x[r_spaceship + 8][c_spaceship - 13] = ']';
    x[r_spaceship + 8][c_spaceship - 12] = 'X';
    x[r_spaceship + 8][c_spaceship - 11] = 'X';
    x[r_spaceship + 8][c_spaceship - 10] = 'X';
    x[r_spaceship + 8][c_spaceship - 9] = '[';
    x[r_spaceship + 8][c_spaceship - 8] = ' ';
    x[r_spaceship + 8][c_spaceship - 7] = ' ';
    x[r_spaceship + 8][c_spaceship - 6] = ']';
    x[r_spaceship + 8][c_spaceship - 5] = 'X';
    x[r_spaceship + 8][c_spaceship - 4] = 'X';
    x[r_spaceship + 8][c_spaceship - 3] = 'X';
    x[r_spaceship + 8][c_spaceship - 2] = '[';
    x[r_spaceship + 8][c_spaceship - 1] = ' ';
    x[r_spaceship + 8][c_spaceship] = ' ';
    x[r_spaceship + 8][c_spaceship + 1] = ']';
    x[r_spaceship + 8][c_spaceship + 2] = 'X';
    x[r_spaceship + 8][c_spaceship + 3] = 'X';
    x[r_spaceship + 8][c_spaceship + 4] = 'X';
    x[r_spaceship + 8][c_spaceship + 5] = '[';
    x[r_spaceship + 8][c_spaceship + 6] = ' ';
    x[r_spaceship + 8][c_spaceship + 7] = ' ';
    x[r_spaceship + 8][c_spaceship + 8] = ']';
    x[r_spaceship + 8][c_spaceship + 9] = 'X';
    x[r_spaceship + 8][c_spaceship + 10] = 'X';
    x[r_spaceship + 8][c_spaceship + 11] = 'X';
    x[r_spaceship + 8][c_spaceship + 12] = '[';
    x[r_spaceship + 8][c_spaceship + 13] = ' ';
    x[r_spaceship + 8][c_spaceship + 14] = ' ';
    x[r_spaceship + 8][c_spaceship + 15] = ']';
    x[r_spaceship + 8][c_spaceship + 16] = 'X';
    x[r_spaceship + 8][c_spaceship + 17] = 'X';
    x[r_spaceship + 8][c_spaceship + 18] = 'X';
    x[r_spaceship + 8][c_spaceship + 19] = '[';
    x[r_spaceship + 8][c_spaceship + 20] = ' ';
    x[r_spaceship + 8][c_spaceship + 21] = ' ';
    x[r_spaceship + 8][c_spaceship + 22] = ']';
    x[r_spaceship + 8][c_spaceship + 23] = 'X';
    x[r_spaceship + 8][c_spaceship + 24] = 'X';
    x[r_spaceship + 8][c_spaceship + 25] = 'X';
    x[r_spaceship + 8][c_spaceship + 25] = '[';
    x[r_spaceship + 8][c_spaceship + 25] = ' ';
    x[r_spaceship + 8][c_spaceship + 26] = ' ';
    x[r_spaceship + 8][c_spaceship + 27] = ']';
    x[r_spaceship + 8][c_spaceship + 28] = 'X';
    x[r_spaceship + 8][c_spaceship + 29] = 'X';
    x[r_spaceship + 8][c_spaceship + 30] = 'X';
    x[r_spaceship + 8][c_spaceship + 31] = '[';
    x[r_spaceship + 8][c_spaceship + 32] = ' ';
    x[r_spaceship + 8][c_spaceship + 33] = ' ';
    x[r_spaceship + 8][c_spaceship + 34] = ']';
    x[r_spaceship + 8][c_spaceship + 35] = 'X';
    x[r_spaceship + 8][c_spaceship + 36] = 'X';
    x[r_spaceship + 8][c_spaceship + 37] = 'X';
    x[r_spaceship + 8][c_spaceship + 38] = '[';
    x[r_spaceship + 8][c_spaceship + 39] = ' ';
    x[r_spaceship + 8][c_spaceship + 40] = ' ';
    x[r_spaceship + 8][c_spaceship + 41] = ']';
    x[r_spaceship + 8][c_spaceship + 42] = 'X';
    x[r_spaceship + 8][c_spaceship + 43] = '/';

    x[r_spaceship + 9][c_spaceship - 18] = 92;
    x[r_spaceship + 9][c_spaceship - 17] = 'X';
    x[r_spaceship + 9][c_spaceship - 16] = 'X';
    x[r_spaceship + 9][c_spaceship - 15] = 'X';
    x[r_spaceship + 9][c_spaceship - 14] = 'X';
    x[r_spaceship + 9][c_spaceship - 13] = 'X';
    x[r_spaceship + 9][c_spaceship - 12] = 'X';
    x[r_spaceship + 9][c_spaceship - 11] = 'X';
    x[r_spaceship + 9][c_spaceship - 10] = 'X';
    x[r_spaceship + 9][c_spaceship - 9] = 'X';
    x[r_spaceship + 9][c_spaceship - 8] = 'X';
    x[r_spaceship + 9][c_spaceship - 7] = 'X';
    x[r_spaceship + 9][c_spaceship - 6] = 'X';
    x[r_spaceship + 9][c_spaceship - 5] = 'X';
    x[r_spaceship + 9][c_spaceship - 4] = 'X';
    x[r_spaceship + 9][c_spaceship - 3] = 'X';
    x[r_spaceship + 9][c_spaceship - 2] = 'X';
    x[r_spaceship + 9][c_spaceship - 1] = 'X';
    x[r_spaceship + 9][c_spaceship] = 'X';
    x[r_spaceship + 9][c_spaceship + 1] = 'X';
    x[r_spaceship + 9][c_spaceship + 2] = 'X';
    x[r_spaceship + 9][c_spaceship + 3] = 'X';
    x[r_spaceship + 9][c_spaceship + 4] = 'X';
    x[r_spaceship + 9][c_spaceship + 5] = 'X';
    x[r_spaceship + 9][c_spaceship + 6] = 'X';
    x[r_spaceship + 9][c_spaceship + 7] = 'X';
    x[r_spaceship + 9][c_spaceship + 8] = 'X';
    x[r_spaceship + 9][c_spaceship + 9] = 'X';
    x[r_spaceship + 9][c_spaceship + 10] = 'X';
    x[r_spaceship + 9][c_spaceship + 11] = 'X';
    x[r_spaceship + 9][c_spaceship + 12] = 'X';
    x[r_spaceship + 9][c_spaceship + 13] = 'X';
    x[r_spaceship + 9][c_spaceship + 14] = 'X';
    x[r_spaceship + 9][c_spaceship + 15] = 'X';
    x[r_spaceship + 9][c_spaceship + 16] = 'X';
    x[r_spaceship + 9][c_spaceship + 17] = 'X';
    x[r_spaceship + 9][c_spaceship + 18] = 'X';
    x[r_spaceship + 9][c_spaceship + 19] = 'X';
    x[r_spaceship + 9][c_spaceship + 20] = 'X';
    x[r_spaceship + 9][c_spaceship + 21] = 'X';
    x[r_spaceship + 9][c_spaceship + 22] = 'X';
    x[r_spaceship + 9][c_spaceship + 23] = 'X';
    x[r_spaceship + 9][c_spaceship + 24] = 'X';
    x[r_spaceship + 9][c_spaceship + 25] = 'X';
    x[r_spaceship + 9][c_spaceship + 25] = 'X';
    x[r_spaceship + 9][c_spaceship + 25] = 'X';
    x[r_spaceship + 9][c_spaceship + 26] = 'X';
    x[r_spaceship + 9][c_spaceship + 27] = 'X';
    x[r_spaceship + 9][c_spaceship + 28] = 'X';
    x[r_spaceship + 9][c_spaceship + 29] = 'X';
    x[r_spaceship + 9][c_spaceship + 30] = 'X';
    x[r_spaceship + 9][c_spaceship + 31] = 'X';
    x[r_spaceship + 9][c_spaceship + 32] = 'X';
    x[r_spaceship + 9][c_spaceship + 33] = 'X';
    x[r_spaceship + 9][c_spaceship + 34] = 'X';
    x[r_spaceship + 9][c_spaceship + 35] = 'X';
    x[r_spaceship + 9][c_spaceship + 36] = 'X';
    x[r_spaceship + 9][c_spaceship + 37] = 'X';
    x[r_spaceship + 9][c_spaceship + 38] = 'X';
    x[r_spaceship + 9][c_spaceship + 39] = 'X';
    x[r_spaceship + 9][c_spaceship + 40] = 'X';
    x[r_spaceship + 9][c_spaceship + 41] = '/';

    x[r_spaceship + 10][c_spaceship - 14] = '~';
    x[r_spaceship + 10][c_spaceship - 13] = '~';
    x[r_spaceship + 10][c_spaceship - 12] = '~';
    x[r_spaceship + 10][c_spaceship - 11] = '~';
    x[r_spaceship + 10][c_spaceship - 10] = 92;
    x[r_spaceship + 10][c_spaceship - 9] = 'X';
    x[r_spaceship + 10][c_spaceship - 8] = 'X';
    x[r_spaceship + 10][c_spaceship - 7] = 'X';
    x[r_spaceship + 10][c_spaceship - 6] = 'X';
    x[r_spaceship + 10][c_spaceship - 5] = 'X';
    x[r_spaceship + 10][c_spaceship - 4] = 'X';
    x[r_spaceship + 10][c_spaceship - 3] = 'X';
    x[r_spaceship + 10][c_spaceship - 2] = 'X';
    x[r_spaceship + 10][c_spaceship - 1] = 'X';
    x[r_spaceship + 10][c_spaceship] = 'X';
    x[r_spaceship + 10][c_spaceship + 1] = 'X';
    x[r_spaceship + 10][c_spaceship + 2] = 'X';
    x[r_spaceship + 10][c_spaceship + 3] = 'X';
    x[r_spaceship + 10][c_spaceship + 4] = 'X';
    x[r_spaceship + 10][c_spaceship + 5] = 'X';
    x[r_spaceship + 10][c_spaceship + 6] = 'X';
    x[r_spaceship + 10][c_spaceship + 7] = 'X';
    x[r_spaceship + 10][c_spaceship + 8] = 'X';
    x[r_spaceship + 10][c_spaceship + 9] = 'X';
    x[r_spaceship + 10][c_spaceship + 10] = 'X';
    x[r_spaceship + 10][c_spaceship + 11] = 'X';
    x[r_spaceship + 10][c_spaceship + 12] = 'X';
    x[r_spaceship + 10][c_spaceship + 13] = 'X';
    x[r_spaceship + 10][c_spaceship + 14] = 'X';
    x[r_spaceship + 10][c_spaceship + 15] = 'X';
    x[r_spaceship + 10][c_spaceship + 16] = 'X';
    x[r_spaceship + 10][c_spaceship + 17] = 'X';
    x[r_spaceship + 10][c_spaceship + 18] = 'X';
    x[r_spaceship + 10][c_spaceship + 19] = 'X';
    x[r_spaceship + 10][c_spaceship + 20] = 'X';
    x[r_spaceship + 10][c_spaceship + 21] = 'X';
    x[r_spaceship + 10][c_spaceship + 22] = 'X';
    x[r_spaceship + 10][c_spaceship + 23] = 'X';
    x[r_spaceship + 10][c_spaceship + 24] = 'X';
    x[r_spaceship + 10][c_spaceship + 25] = 'X';
    x[r_spaceship + 10][c_spaceship + 25] = 'X';
    x[r_spaceship + 10][c_spaceship + 25] = 'X';
    x[r_spaceship + 10][c_spaceship + 26] = 'X';
    x[r_spaceship + 10][c_spaceship + 27] = 'X';
    x[r_spaceship + 10][c_spaceship + 28] = 'X';
    x[r_spaceship + 10][c_spaceship + 29] = 'X';
    x[r_spaceship + 10][c_spaceship + 30] = 'X';
    x[r_spaceship + 10][c_spaceship + 31] = 'X';
    x[r_spaceship + 10][c_spaceship + 32] = 'X';
    x[r_spaceship + 10][c_spaceship + 33] = '/';
    x[r_spaceship + 10][c_spaceship + 34] = '~';
    x[r_spaceship + 10][c_spaceship + 35] = '~';
    x[r_spaceship + 10][c_spaceship + 36] = '~';
    x[r_spaceship + 10][c_spaceship + 37] = '~';

    x[r_spaceship + 11][c_spaceship - 5] = '/';
    x[r_spaceship + 11][c_spaceship - 4] = ' ';
    x[r_spaceship + 11][c_spaceship - 3] = ' ';
    x[r_spaceship + 11][c_spaceship - 2] = ' ';
    x[r_spaceship + 11][c_spaceship - 1] = '~';
    x[r_spaceship + 11][c_spaceship] = '~';
    x[r_spaceship + 11][c_spaceship + 1] = '~';
    x[r_spaceship + 11][c_spaceship + 2] = '<';
    x[r_spaceship + 11][c_spaceship + 3] = '>';
    x[r_spaceship + 11][c_spaceship + 4] = '<';
    x[r_spaceship + 11][c_spaceship + 5] = '>';
    x[r_spaceship + 11][c_spaceship + 6] = '<';
    x[r_spaceship + 11][c_spaceship + 7] = '>';
    x[r_spaceship + 11][c_spaceship + 8] = '<';
    x[r_spaceship + 11][c_spaceship + 9] = '>';
    x[r_spaceship + 11][c_spaceship + 10] = '<';
    x[r_spaceship + 11][c_spaceship + 11] = '>';
    x[r_spaceship + 11][c_spaceship + 12] = '<';
    x[r_spaceship + 11][c_spaceship + 13] = '>';
    x[r_spaceship + 11][c_spaceship + 14] = '<';
    x[r_spaceship + 11][c_spaceship + 15] = '>';
    x[r_spaceship + 11][c_spaceship + 16] = '<';
    x[r_spaceship + 11][c_spaceship + 17] = '>';
    x[r_spaceship + 11][c_spaceship + 18] = '<';
    x[r_spaceship + 11][c_spaceship + 19] = '>';
    x[r_spaceship + 11][c_spaceship + 20] = '<';
    x[r_spaceship + 11][c_spaceship + 21] = '>';
    x[r_spaceship + 11][c_spaceship + 22] = '~';
    x[r_spaceship + 11][c_spaceship + 23] = '~';
    x[r_spaceship + 11][c_spaceship + 24] = '~';
    x[r_spaceship + 11][c_spaceship + 25] = ' ';
    x[r_spaceship + 11][c_spaceship + 25] = ' ';
    x[r_spaceship + 11][c_spaceship + 25] = ' ';
    x[r_spaceship + 11][c_spaceship + 26] = 92;

    x[r_spaceship + 12][c_spaceship - 6] = '/';
    x[r_spaceship + 12][c_spaceship + 1] = '/';
    x[r_spaceship + 12][c_spaceship + 9] = '|';
    x[r_spaceship + 12][c_spaceship + 13] = '|';
    x[r_spaceship + 12][c_spaceship + 24] = 92;
    x[r_spaceship + 12][c_spaceship + 29] = 92;

    x[r_spaceship + 13][c_spaceship - 7] = '/';
    x[r_spaceship + 13][c_spaceship - 1] = '/';
    x[r_spaceship + 13][c_spaceship + 15] = '|';
    x[r_spaceship + 13][c_spaceship + 26] = 92;
    x[r_spaceship + 13][c_spaceship + 30] = 92;

    x[r_spaceship + 14][c_spaceship - 8] = '/';
    x[r_spaceship + 14][c_spaceship - 3] = '/';
    x[r_spaceship + 14][c_spaceship + 9] = '|';
    x[r_spaceship + 14][c_spaceship + 28] = 92;
    x[r_spaceship + 14][c_spaceship + 31] = 92;

    x[r_spaceship + 15][c_spaceship - 9] = '/';
    x[r_spaceship + 15][c_spaceship - 5] = '/';
    x[r_spaceship + 15][c_spaceship + 11] = '|';
    x[r_spaceship + 15][c_spaceship + 13] = '|';
    x[r_spaceship + 15][c_spaceship + 30] = 92;
    x[r_spaceship + 15][c_spaceship + 32] = 92;

    x[r_spaceship + 16][c_spaceship - 10] = '/';
    x[r_spaceship + 16][c_spaceship - 7] = '/';
    x[r_spaceship + 16][c_spaceship + 9] = '|';
    x[r_spaceship + 16][c_spaceship + 32] = 92;
    x[r_spaceship + 16][c_spaceship + 34] = 92;

    x[r_spaceship + 17][c_spaceship - 12] = '_';
    x[r_spaceship + 17][c_spaceship - 11] = '/';
    x[r_spaceship + 17][c_spaceship - 10] = '_';
    x[r_spaceship + 17][c_spaceship - 9] = '/';
    x[r_spaceship + 17][c_spaceship + 11] = '|';
    x[r_spaceship + 17][c_spaceship + 13] = '|';
    x[r_spaceship + 17][c_spaceship + 33] = 92;
    x[r_spaceship + 17][c_spaceship + 34] = '_';
    x[r_spaceship + 17][c_spaceship + 35] = 92;
    x[r_spaceship + 17][c_spaceship + 36] = '_';

    x[r_spaceship + 18][c_spaceship - 13] = '<';
    x[r_spaceship + 18][c_spaceship - 12] = '_';
    x[r_spaceship + 18][c_spaceship - 11] = '_';
    x[r_spaceship + 18][c_spaceship - 10] = '_';
    x[r_spaceship + 18][c_spaceship - 9] = '>';
    x[r_spaceship + 18][c_spaceship + 9] = '|';
    x[r_spaceship + 18][c_spaceship + 12] = '|';
    x[r_spaceship + 18][c_spaceship + 33] = '<';
    x[r_spaceship + 18][c_spaceship + 34] = '_';
    x[r_spaceship + 18][c_spaceship + 35] = '_';
    x[r_spaceship + 18][c_spaceship + 36] = '_';
    x[r_spaceship + 18][c_spaceship + 37] = '>';
}

void draw_bat_body(char x[][1400], int& r_bat, int& c_bat, int& b)
{
    for (int r = c_bat; r < b + 5; r++)
    {
        x[r_bat - 8][r] = 220;
    }
    x[r_bat][c_bat] = '.';
    x[r_bat][c_bat + 1] = '_';
    x[r_bat][c_bat + 2] = ':';
    x[r_bat][c_bat + 6] = '.';
    x[r_bat][c_bat + 7] = '_';
    x[r_bat][c_bat + 8] = ':';

    x[r_bat + 1][c_bat] = ':';
    x[r_bat + 1][c_bat + 1] = '_';
    x[r_bat + 1][c_bat + 2] = 92;
    x[r_bat + 1][c_bat + 3] = 92;
    x[r_bat + 1][c_bat + 4] = '_';
    x[r_bat + 1][c_bat + 5] = '/';
    x[r_bat + 1][c_bat + 6] = ':';
    x[r_bat + 1][c_bat + 7] = ' ';
    x[r_bat + 1][c_bat + 8] = ':';

    x[r_bat + 2][c_bat + 1] = 92;
    x[r_bat + 2][c_bat + 2] = '-';
    x[r_bat + 2][c_bat + 3] = '.';
    x[r_bat + 2][c_bat + 4] = '.';
    x[r_bat + 2][c_bat + 5] = '/';
    x[r_bat + 2][c_bat + 6] = ':';
    x[r_bat + 2][c_bat + 7] = '/';
    x[r_bat + 2][c_bat + 8] = '_';
    x[r_bat + 2][c_bat + 9] = '.';
    x[r_bat + 2][c_bat + 10] = '`';
    x[r_bat + 2][c_bat + 11] = '-';
    x[r_bat + 2][c_bat + 12] = '`';
    x[r_bat + 2][c_bat + 13] = '_';
    x[r_bat + 2][c_bat + 14] = '_';
    x[r_bat + 2][c_bat + 15] = '_';
    x[r_bat + 2][c_bat + 16] = '_';
    x[r_bat + 2][c_bat + 17] = '_';
    x[r_bat + 2][c_bat + 18] = '_';
    x[r_bat + 2][c_bat + 19] = '_';

    x[r_bat + 3][c_bat + 1] = 'q';
    x[r_bat + 3][c_bat + 2] = '`';
    x[r_bat + 3][c_bat + 3] = ' ';
    x[r_bat + 3][c_bat + 4] = 'q';
    x[r_bat + 3][c_bat + 5] = ' ';
    x[r_bat + 3][c_bat + 6] = '`';
    x[r_bat + 3][c_bat + 7] = ' ';
    x[r_bat + 3][c_bat + 8] = '/';
    x[r_bat + 3][c_bat + 9] = '`';

    x[r_bat + 4][c_bat + 1] = '(';
    x[r_bat + 4][c_bat + 2] = '_';
    x[r_bat + 4][c_bat + 3] = '.';
    x[r_bat + 4][c_bat + 4] = ' ';
    x[r_bat + 4][c_bat + 5] = '.';
    x[r_bat + 4][c_bat + 6] = '.';
    x[r_bat + 4][c_bat + 7] = '-';
    x[r_bat + 4][c_bat + 8] = '-';
    x[r_bat + 4][c_bat + 9] = '-';
    x[r_bat + 4][c_bat + 10] = '-';
    x[r_bat + 4][c_bat + 11] = '-';
    x[r_bat + 4][c_bat + 12] = 'h';
    x[r_bat + 4][c_bat + 13] = 'h';
    x[r_bat + 4][c_bat + 14] = '`';
    x[r_bat + 4][c_bat + 15] = '`';
    x[r_bat + 4][c_bat + 16] = '`';
    x[r_bat + 4][c_bat + 17] = '`';
    x[r_bat + 4][c_bat + 18] = '`';
    x[r_bat + 4][c_bat + 19] = '`';
    x[r_bat + 4][c_bat + 20] = '`';
    x[r_bat + 4][c_bat + 21] = '/';
    x[r_bat + 4][c_bat + 22] = '-';
    x[r_bat + 4][c_bat + 23] = '.';
    x[r_bat + 4][c_bat + 24] = '_';
    x[r_bat + 4][c_bat + 25] = ':';
}
void wings_bat_1(char x[][1400], int& r_wing1, int& c_wing1, int& r_wing2, int& c_wing2)
{
    //wing1

    x[r_wing1][c_wing1] = '.';
    x[r_wing1][c_wing1 + 1] = '-';
    x[r_wing1][c_wing1 + 2] = '-';
    x[r_wing1][c_wing1 + 3] = '-';
    x[r_wing1][c_wing1 + 4] = '-';
    x[r_wing1][c_wing1 + 5] = '-';
    x[r_wing1][c_wing1 + 6] = '.';
    x[r_wing1][c_wing1 + 7] = '.';
    x[r_wing1][c_wing1 + 8] = '_';

    x[r_wing1 + 1][c_wing1 - 2] = '.';
    x[r_wing1 + 1][c_wing1 - 1] = ':';
    x[r_wing1 + 1][c_wing1 + 6] = '/';
    x[r_wing1 + 1][c_wing1 + 7] = '`';

    x[r_wing1 + 2][c_wing1 - 7] = '.';
    x[r_wing1 + 2][c_wing1 - 6] = '.';
    x[r_wing1 + 2][c_wing1 - 5] = '-';
    x[r_wing1 + 2][c_wing1 - 4] = '`';
    x[r_wing1 + 2][c_wing1 - 3] = '`';
    x[r_wing1 + 2][c_wing1 + 5] = ':';

    x[r_wing1 + 3][c_wing1 - 10] = 'n';
    x[r_wing1 + 3][c_wing1 - 9] = '.';
    x[r_wing1 + 3][c_wing1 - 8] = '`';
    x[r_wing1 + 3][c_wing1 - 7] = ':';
    x[r_wing1 + 3][c_wing1 - 6] = ':';
    x[r_wing1 + 3][c_wing1 - 5] = '.';
    x[r_wing1 + 3][c_wing1 - 4] = '.';
    x[r_wing1 + 3][c_wing1 - 3] = '.';
    x[r_wing1 + 3][c_wing1 + 5] = ':';

    x[r_wing1 + 4][c_wing1 - 11] = '/';
    x[r_wing1 + 4][c_wing1 - 10] = ' ';
    x[r_wing1 + 4][c_wing1 - 9] = ' ';
    x[r_wing1 + 4][c_wing1 - 8] = '`';
    x[r_wing1 + 4][c_wing1 - 7] = '.';
    x[r_wing1 + 4][c_wing1 - 6] = ' ';
    x[r_wing1 + 4][c_wing1 - 5] = ' ';
    x[r_wing1 + 4][c_wing1 - 4] = ' ';
    x[r_wing1 + 4][c_wing1 - 3] = ' ';
    x[r_wing1 + 4][c_wing1 - 2] = ' ';
    x[r_wing1 + 4][c_wing1 - 1] = '`';
    x[r_wing1 + 4][c_wing1] = '`';
    x[r_wing1 + 4][c_wing1 + 1] = '-';
    x[r_wing1 + 4][c_wing1 + 2] = '-';
    x[r_wing1 + 4][c_wing1 + 3] = '-';
    x[r_wing1 + 4][c_wing1 + 4] = '.';
    x[r_wing1 + 4][c_wing1 + 5] = '.';
    x[r_wing1 + 4][c_wing1 + 6] = ':';
    x[r_wing1 + 4][c_wing1 + 7] = '.';

    x[r_wing1 + 5][c_wing1 - 12] = ':';
    x[r_wing1 + 5][c_wing1 - 11] = ':';
    x[r_wing1 + 5][c_wing1 - 6] = '`';
    x[r_wing1 + 5][c_wing1 - 5] = '.';
    x[r_wing1 + 5][c_wing1 + 1] = '.';
    x[r_wing1 + 5][c_wing1 + 2] = '-';
    x[r_wing1 + 5][c_wing1 + 3] = '`';
    x[r_wing1 + 5][c_wing1 + 4] = '`';

    x[r_wing1 + 6][c_wing1 - 13] = '.';
    x[r_wing1 + 6][c_wing1 - 12] = ':';
    x[r_wing1 + 6][c_wing1 - 11] = ':';
    x[r_wing1 + 6][c_wing1 - 4] = '`';
    x[r_wing1 + 6][c_wing1 - 3] = '.';
    x[r_wing1 + 6][c_wing1] = '/';

    x[r_wing1 + 7][c_wing1 - 2] = 92;
    x[r_wing1 + 7][c_wing1] = ':';

    x[r_wing1 + 8][c_wing1 - 1] = 92;
    x[r_wing1 + 8][c_wing1] = '|';

    //wing2

    x[r_wing2][c_wing2] = '.';
    x[r_wing2][c_wing2 + 1] = '.';
    x[r_wing2][c_wing2 + 2] = '.';
    x[r_wing2][c_wing2 + 3] = '.';
    x[r_wing2][c_wing2 + 4] = '.';
    x[r_wing2][c_wing2 + 5] = '_';

    x[r_wing2 + 1][c_wing2 + 1] = '`';
    x[r_wing2 + 1][c_wing2 + 2] = '.';
    x[r_wing2 + 1][c_wing2 + 6] = '`';
    x[r_wing2 + 1][c_wing2 + 7] = '`';
    x[r_wing2 + 1][c_wing2 + 8] = '-';
    x[r_wing2 + 1][c_wing2 + 9] = '.';

    x[r_wing2 + 2][c_wing2 + 3] = '`';
    x[r_wing2 + 2][c_wing2 + 4] = ',';
    x[r_wing2 + 2][c_wing2 + 10] = '`';
    x[r_wing2 + 2][c_wing2 + 11] = '-';
    x[r_wing2 + 2][c_wing2 + 12] = '.';

    x[r_wing2 + 3][c_wing2 + 5] = ':';
    x[r_wing2 + 3][c_wing2 + 13] = '`';
    x[r_wing2 + 3][c_wing2 + 14] = '"';
    x[r_wing2 + 3][c_wing2 + 15] = '.';
    x[r_wing2 + 3][c_wing2 + 16] = '.';

    x[r_wing2 + 4][c_wing2 + 5] = '/';
    x[r_wing2 + 4][c_wing2 + 9] = '.';
    x[r_wing2 + 4][c_wing2 + 10] = '.';
    x[r_wing2 + 4][c_wing2 + 11] = '.';
    x[r_wing2 + 4][c_wing2 + 12] = '-';
    x[r_wing2 + 4][c_wing2 + 13] = '-';
    x[r_wing2 + 4][c_wing2 + 14] = ':';
    x[r_wing2 + 4][c_wing2 + 15] = ':';
    x[r_wing2 + 4][c_wing2 + 16] = ':';
    x[r_wing2 + 4][c_wing2 + 17] = '`';
    x[r_wing2 + 4][c_wing2 + 18] = 'n';

    x[r_wing2 + 5][c_wing2 + 5] = '`';
    x[r_wing2 + 5][c_wing2 + 6] = ':';
    x[r_wing2 + 5][c_wing2 + 7] = '`';
    x[r_wing2 + 5][c_wing2 + 8] = '`';
    x[r_wing2 + 5][c_wing2 + 15] = '.';
    x[r_wing2 + 5][c_wing2 + 16] = '`';
    x[r_wing2 + 5][c_wing2 + 17] = ' ';
    x[r_wing2 + 5][c_wing2 + 18] = ':';
    x[r_wing2 + 5][c_wing2 + 19] = ':';

    x[r_wing2 + 6][c_wing2 + 8] = '`';
    x[r_wing2 + 6][c_wing2 + 9] = 92;
    x[r_wing2 + 6][c_wing2 + 14] = '.';
    x[r_wing2 + 6][c_wing2 + 15] = '`';

    x[r_wing2 + 7][c_wing2 + 10] = ':';
    x[r_wing2 + 7][c_wing2 + 13] = ':';

    x[r_wing2 + 8][c_wing2 + 10] = ':';
    x[r_wing2 + 8][c_wing2 + 12] = '/';

    x[r_wing2 + 9][c_wing2 + 10] = ':';
    x[r_wing2 + 9][c_wing2 + 11] = ':';
    x[r_wing2 + 9][c_wing2 + 12] = ' ';
    x[r_wing2 + 9][c_wing2 + 13] = '_';
    x[r_wing2 + 9][c_wing2 + 14] = '.';
    x[r_wing2 + 9][c_wing2 + 15] = '.';
    x[r_wing2 + 9][c_wing2 + 16] = '_';

    x[r_wing2 + 10][c_wing2 + 10] = ':';
    x[r_wing2 + 10][c_wing2 + 11] = '-';
    x[r_wing2 + 10][c_wing2 + 12] = '`';
    x[r_wing2 + 10][c_wing2 + 17] = '`';
    x[r_wing2 + 10][c_wing2 + 18] = '`';
}
void wings_reverse_bat_1(char x[][1400], int& r_reverse_wing1, int& c_reverse_wing1, int& r_reverse_wing2, int& c_reverse_wing2)
{
    //wing1

    x[r_reverse_wing1][c_reverse_wing1] = '.';
    x[r_reverse_wing1][c_reverse_wing1 + 1] = '-';
    x[r_reverse_wing1][c_reverse_wing1 + 2] = '-';
    x[r_reverse_wing1][c_reverse_wing1 + 3] = '-';
    x[r_reverse_wing1][c_reverse_wing1 + 4] = '-';
    x[r_reverse_wing1][c_reverse_wing1 + 5] = '-';
    x[r_reverse_wing1][c_reverse_wing1 + 6] = '.';
    x[r_reverse_wing1][c_reverse_wing1 + 7] = '.';
    x[r_reverse_wing1][c_reverse_wing1 + 8] = '_';

    x[r_reverse_wing1 - 1][c_reverse_wing1 - 2] = '.';
    x[r_reverse_wing1 - 1][c_reverse_wing1 - 1] = ':';
    x[r_reverse_wing1 - 1][c_reverse_wing1 + 6] = '/';
    x[r_reverse_wing1 - 1][c_reverse_wing1 + 7] = '`';

    x[r_reverse_wing1 - 2][c_reverse_wing1 - 7] = '.';
    x[r_reverse_wing1 - 2][c_reverse_wing1 - 6] = '.';
    x[r_reverse_wing1 - 2][c_reverse_wing1 - 5] = '-';
    x[r_reverse_wing1 - 2][c_reverse_wing1 - 4] = '`';
    x[r_reverse_wing1 - 2][c_reverse_wing1 - 3] = '`';
    x[r_reverse_wing1 - 2][c_reverse_wing1 + 5] = ':';

    x[r_reverse_wing1 - 3][c_reverse_wing1 - 10] = 'n';
    x[r_reverse_wing1 - 3][c_reverse_wing1 - 9] = '.';
    x[r_reverse_wing1 - 3][c_reverse_wing1 - 8] = '`';
    x[r_reverse_wing1 - 3][c_reverse_wing1 - 7] = ':';
    x[r_reverse_wing1 - 3][c_reverse_wing1 - 6] = ':';
    x[r_reverse_wing1 - 3][c_reverse_wing1 - 5] = '.';
    x[r_reverse_wing1 - 3][c_reverse_wing1 - 4] = '.';
    x[r_reverse_wing1 - 3][c_reverse_wing1 - 3] = '.';
    x[r_reverse_wing1 - 3][c_reverse_wing1 + 5] = ':';

    x[r_reverse_wing1 - 4][c_reverse_wing1 - 11] = '/';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 10] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 9] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 8] = '`';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 7] = '.';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 6] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 5] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 4] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 3] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 2] = ' ';
    x[r_reverse_wing1 - 4][c_reverse_wing1 - 1] = '`';
    x[r_reverse_wing1 - 4][c_reverse_wing1] = '`';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 1] = '-';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 2] = '-';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 3] = '-';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 4] = '.';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 5] = '.';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 6] = ':';
    x[r_reverse_wing1 - 4][c_reverse_wing1 + 7] = '.';

    x[r_reverse_wing1 - 5][c_reverse_wing1 - 12] = ':';
    x[r_reverse_wing1 - 5][c_reverse_wing1 - 11] = ':';
    x[r_reverse_wing1 - 5][c_reverse_wing1 - 6] = '`';
    x[r_reverse_wing1 - 5][c_reverse_wing1 - 5] = '.';
    x[r_reverse_wing1 - 5][c_reverse_wing1 + 1] = '.';
    x[r_reverse_wing1 - 5][c_reverse_wing1 + 2] = '-';
    x[r_reverse_wing1 - 5][c_reverse_wing1 + 3] = '`';
    x[r_reverse_wing1 - 5][c_reverse_wing1 + 4] = '`';

    x[r_reverse_wing1 - 6][c_reverse_wing1 - 13] = '.';
    x[r_reverse_wing1 - 6][c_reverse_wing1 - 12] = ':';
    x[r_reverse_wing1 - 6][c_reverse_wing1 - 11] = ':';
    x[r_reverse_wing1 - 6][c_reverse_wing1 - 4] = '`';
    x[r_reverse_wing1 - 6][c_reverse_wing1 - 3] = '.';
    x[r_reverse_wing1 - 6][c_reverse_wing1] = '/';

    x[r_reverse_wing1 - 7][c_reverse_wing1 - 2] = 92;
    x[r_reverse_wing1 - 7][c_reverse_wing1] = ':';

    x[r_reverse_wing1 - 8][c_reverse_wing1 - 1] = 92;
    x[r_reverse_wing1 - 8][c_reverse_wing1] = '|';


}

void aliens(char x[][1400], int& r_aliens, int& c_aliens, int& alian_hell, int& al)
{
    for (int i = al; i < c_aliens + alian_hell; i++)
    {
        x[80][i] = 220;
    }

    x[r_aliens][c_aliens] = '_';
    x[r_aliens][c_aliens + 1] = '_';
    x[r_aliens][c_aliens + 2] = '_';
    x[r_aliens][c_aliens + 3] = '_';
    x[r_aliens][c_aliens + 4] = '_';

    x[r_aliens + 1][c_aliens - 3] = ',';
    x[r_aliens + 1][c_aliens - 2] = '-';
    x[r_aliens + 1][c_aliens - 1] = '"';
    x[r_aliens + 1][c_aliens + 5] = '"';
    x[r_aliens + 1][c_aliens + 6] = '-';
    x[r_aliens + 1][c_aliens + 7] = '.';

    x[r_aliens + 2][c_aliens - 4] = '/';
    x[r_aliens + 2][c_aliens - 2] = 'o';
    x[r_aliens + 2][c_aliens + 6] = 'o';
    x[r_aliens + 2][c_aliens + 8] = 92;

    x[r_aliens + 3][c_aliens - 5] = '/';
    x[r_aliens + 3][c_aliens - 1] = 'o';
    x[r_aliens + 3][c_aliens + 5] = 'o';
    x[r_aliens + 3][c_aliens + 9] = 92;

    x[r_aliens + 4][c_aliens - 6] = '/';
    x[r_aliens + 4][c_aliens] = ')';
    x[r_aliens + 4][c_aliens + 1] = '-';
    x[r_aliens + 4][c_aliens + 2] = '"';
    x[r_aliens + 4][c_aliens + 3] = '-';
    x[r_aliens + 4][c_aliens + 4] = '(';
    x[r_aliens + 4][c_aliens + 10] = 92;

    x[r_aliens + 5][c_aliens - 7] = '/';
    x[r_aliens + 5][c_aliens - 1] = '(';
    x[r_aliens + 5][c_aliens] = ' ';
    x[r_aliens + 5][c_aliens + 1] = '6';
    x[r_aliens + 5][c_aliens + 2] = ' ';
    x[r_aliens + 5][c_aliens + 3] = '6';
    x[r_aliens + 5][c_aliens + 4] = ' ';
    x[r_aliens + 5][c_aliens + 5] = ')';
    x[r_aliens + 5][c_aliens + 11] = 92;

    x[r_aliens + 6][c_aliens - 8] = '/';
    x[r_aliens + 6][c_aliens] = 92;
    x[r_aliens + 6][c_aliens + 1] = ' ';
    x[r_aliens + 6][c_aliens + 2] = '"';
    x[r_aliens + 6][c_aliens + 3] = ' ';
    x[r_aliens + 6][c_aliens + 4] = '/';
    x[r_aliens + 6][c_aliens + 12] = 92;

    x[r_aliens + 7][c_aliens - 9] = '/';
    x[r_aliens + 7][c_aliens + 1] = ')';
    x[r_aliens + 7][c_aliens + 2] = '=';
    x[r_aliens + 7][c_aliens + 3] = '(';
    x[r_aliens + 7][c_aliens + 13] = 92;

    x[r_aliens + 8][c_aliens - 10] = '/';
    x[r_aliens + 8][c_aliens - 6] = 'o';
    x[r_aliens + 8][c_aliens - 2] = '.';
    x[r_aliens + 8][c_aliens - 1] = '-';
    x[r_aliens + 8][c_aliens] = '-';
    x[r_aliens + 8][c_aliens + 1] = '"';
    x[r_aliens + 8][c_aliens + 2] = '-';
    x[r_aliens + 8][c_aliens + 3] = '"';
    x[r_aliens + 8][c_aliens + 4] = '-';
    x[r_aliens + 8][c_aliens + 5] = '-';
    x[r_aliens + 8][c_aliens + 6] = '.';
    x[r_aliens + 8][c_aliens + 10] = 'o';
    x[r_aliens + 8][c_aliens + 14] = 92;

    x[r_aliens + 9][c_aliens - 11] = '/';
    x[r_aliens + 9][c_aliens - 6] = 'I';
    x[r_aliens + 9][c_aliens - 3] = '/';
    x[r_aliens + 9][c_aliens] = '-';
    x[r_aliens + 9][c_aliens + 4] = '-';
    x[r_aliens + 9][c_aliens + 7] = 92;
    x[r_aliens + 9][c_aliens + 10] = 'I';
    x[r_aliens + 9][c_aliens + 15] = 92;

    x[r_aliens + 10][c_aliens - 15] = '.';
    x[r_aliens + 10][c_aliens - 14] = '-';
    x[r_aliens + 10][c_aliens - 13] = '-';
    x[r_aliens + 10][c_aliens - 12] = '(';
    x[r_aliens + 10][c_aliens - 7] = '(';
    x[r_aliens + 10][c_aliens - 6] = '_';
    x[r_aliens + 10][c_aliens - 5] = '}';
    x[r_aliens + 10][c_aliens - 4] = 'y';
    x[r_aliens + 10][c_aliens - 3] = '/';
    x[r_aliens + 10][c_aliens - 2] = 92;
    x[r_aliens + 10][c_aliens + 9] = '/';
    x[r_aliens + 10][c_aliens + 7] = 92;
    x[r_aliens + 10][c_aliens + 8] = 'y';
    x[r_aliens + 10][c_aliens + 9] = '{';
    x[r_aliens + 10][c_aliens + 10] = '_';
    x[r_aliens + 10][c_aliens + 11] = ')';
    x[r_aliens + 10][c_aliens + 16] = ')';
    x[r_aliens + 10][c_aliens + 17] = '-';
    x[r_aliens + 10][c_aliens + 18] = '-';
    x[r_aliens + 10][c_aliens + 19] = '.';

    x[r_aliens + 11][c_aliens - 16] = '(';
    x[r_aliens + 11][c_aliens - 11] = '"';
    x[r_aliens + 11][c_aliens - 10] = '.';
    x[r_aliens + 11][c_aliens - 9] = '_';
    x[r_aliens + 11][c_aliens - 8] = '_';
    x[r_aliens + 11][c_aliens - 7] = '_';
    x[r_aliens + 11][c_aliens - 6] = '1';
    x[r_aliens + 11][c_aliens - 5] = 92;
    x[r_aliens + 11][c_aliens - 4] = '/';
    x[r_aliens + 11][c_aliens - 3] = '_';
    x[r_aliens + 11][c_aliens - 2] = '_';
    x[r_aliens + 11][c_aliens - 1] = 92;
    x[r_aliens + 11][c_aliens] = '_';
    x[r_aliens + 11][c_aliens + 1] = '_';
    x[r_aliens + 11][c_aliens + 2] = '_';
    x[r_aliens + 11][c_aliens + 3] = '_';
    x[r_aliens + 11][c_aliens + 4] = '_';
    x[r_aliens + 11][c_aliens + 5] = '/';
    x[r_aliens + 11][c_aliens + 6] = '_';
    x[r_aliens + 11][c_aliens + 7] = '_';
    x[r_aliens + 11][c_aliens + 8] = 92;
    x[r_aliens + 11][c_aliens + 9] = '1';
    x[r_aliens + 11][c_aliens + 10] = '_';
    x[r_aliens + 11][c_aliens + 11] = '_';
    x[r_aliens + 11][c_aliens + 12] = '_';
    x[r_aliens + 11][c_aliens + 13] = ',';
    x[r_aliens + 11][c_aliens + 14] = '"';
    x[r_aliens + 11][c_aliens + 20] = '*+';

    x[r_aliens + 12][c_aliens - 15] = 92;
    x[r_aliens + 12][c_aliens + 19] = '/';

    x[r_aliens + 13][c_aliens - 14] = '"';
    x[r_aliens + 13][c_aliens - 13] = '-';
    x[r_aliens + 13][c_aliens - 12] = '.';
    x[r_aliens + 13][c_aliens - 11] = '_';
    x[r_aliens + 13][c_aliens - 4] = 'o';
    x[r_aliens + 13][c_aliens - 3] = ' ';
    x[r_aliens + 13][c_aliens - 2] = 'O';
    x[r_aliens + 13][c_aliens - 1] = ' ';
    x[r_aliens + 13][c_aliens] = 'o';
    x[r_aliens + 13][c_aliens + 1] = ' ';
    x[r_aliens + 13][c_aliens + 2] = 'O';
    x[r_aliens + 13][c_aliens + 3] = ' ';
    x[r_aliens + 13][c_aliens + 4] = 'o';
    x[r_aliens + 13][c_aliens + 5] = ' ';
    x[r_aliens + 13][c_aliens + 6] = 'O';
    x[r_aliens + 13][c_aliens + 7] = ' ';
    x[r_aliens + 13][c_aliens + 8] = 'o';
    x[r_aliens + 13][c_aliens + 15] = '_';
    x[r_aliens + 13][c_aliens + 16] = ',';
    x[r_aliens + 13][c_aliens + 17] = '-';
    x[r_aliens + 13][c_aliens + 18] = '"';

    x[r_aliens + 14][c_aliens - 10] = '`';
    x[r_aliens + 14][c_aliens - 9] = '-';
    x[r_aliens + 14][c_aliens - 8] = '-';
    x[r_aliens + 14][c_aliens - 7] = 'Y';
    x[r_aliens + 14][c_aliens - 6] = '-';
    x[r_aliens + 14][c_aliens - 5] = '-';
    x[r_aliens + 14][c_aliens - 4] = '.';
    x[r_aliens + 14][c_aliens - 3] = '_';
    x[r_aliens + 14][c_aliens - 2] = '_';
    x[r_aliens + 14][c_aliens - 1] = '_';
    x[r_aliens + 14][c_aliens] = '_';
    x[r_aliens + 14][c_aliens + 1] = '_';
    x[r_aliens + 14][c_aliens + 2] = '_';
    x[r_aliens + 14][c_aliens + 3] = '_';
    x[r_aliens + 14][c_aliens + 4] = '_';
    x[r_aliens + 14][c_aliens + 5] = '_';
    x[r_aliens + 14][c_aliens + 6] = '_';
    x[r_aliens + 14][c_aliens + 7] = '_';
    x[r_aliens + 14][c_aliens + 8] = '.';
    x[r_aliens + 14][c_aliens + 9] = '-';
    x[r_aliens + 14][c_aliens + 10] = '-';
    x[r_aliens + 14][c_aliens + 11] = 'Y';
    x[r_aliens + 14][c_aliens + 12] = '-';
    x[r_aliens + 14][c_aliens + 13] = '-';
    x[r_aliens + 14][c_aliens + 14] = '`';

    x[r_aliens + 15][c_aliens - 7] = '|';
    x[r_aliens + 15][c_aliens - 6] = '=';
    x[r_aliens + 15][c_aliens - 5] = '=';
    x[r_aliens + 15][c_aliens - 4] = '.';
    x[r_aliens + 15][c_aliens - 3] = '_';
    x[r_aliens + 15][c_aliens - 2] = '_';
    x[r_aliens + 15][c_aliens - 1] = '_';
    x[r_aliens + 15][c_aliens] = '_';
    x[r_aliens + 15][c_aliens + 1] = '_';
    x[r_aliens + 15][c_aliens + 2] = '_';
    x[r_aliens + 15][c_aliens + 3] = '_';
    x[r_aliens + 15][c_aliens + 4] = '_';
    x[r_aliens + 15][c_aliens + 5] = '_';
    x[r_aliens + 15][c_aliens + 6] = '_';
    x[r_aliens + 15][c_aliens + 7] = '_';
    x[r_aliens + 15][c_aliens + 8] = '.';
    x[r_aliens + 15][c_aliens + 9] = '=';
    x[r_aliens + 15][c_aliens + 10] = '=';
    x[r_aliens + 15][c_aliens + 11] = '|';

    x[r_aliens + 16][c_aliens - 7] = '`';
    x[r_aliens + 16][c_aliens - 6] = '=';
    x[r_aliens + 16][c_aliens - 5] = '=';
    x[r_aliens + 16][c_aliens - 4] = '.';
    x[r_aliens + 16][c_aliens - 3] = '_';
    x[r_aliens + 16][c_aliens - 2] = '_';
    x[r_aliens + 16][c_aliens - 1] = '_';
    x[r_aliens + 16][c_aliens] = '_';
    x[r_aliens + 16][c_aliens + 1] = '_';
    x[r_aliens + 16][c_aliens + 2] = '_';
    x[r_aliens + 16][c_aliens + 3] = '_';
    x[r_aliens + 16][c_aliens + 4] = '_';
    x[r_aliens + 16][c_aliens + 5] = '_';
    x[r_aliens + 16][c_aliens + 6] = '_';
    x[r_aliens + 16][c_aliens + 7] = '_';
    x[r_aliens + 16][c_aliens + 8] = '.';
    x[r_aliens + 16][c_aliens + 9] = '=';
    x[r_aliens + 16][c_aliens + 10] = '=';
    x[r_aliens + 16][c_aliens + 11] = '`';
}
void wipon(char x[][1400], int& r_wipon, int& c_wipon)
{
    x[r_wipon + 3][c_wipon] = '/';
    x[r_wipon + 3][c_wipon + 1] = 92;
    x[r_wipon + 3][c_wipon + 3] = '[';
    x[r_wipon + 3][c_wipon + 4] = ']';
    x[r_wipon + 3][c_wipon + 5] = '_';
    x[r_wipon + 3][c_wipon + 6] = '/';
    x[r_wipon + 3][c_wipon + 7] = 92;

    x[r_wipon + 4][c_wipon - 1] = '|';
    x[r_wipon + 4][c_wipon] = ']';
    x[r_wipon + 4][c_wipon + 2] = '_';
    x[r_wipon + 4][c_wipon + 3] = '|';
    x[r_wipon + 4][c_wipon + 4] = '|';
    x[r_wipon + 4][c_wipon + 5] = '_';
    x[r_wipon + 4][c_wipon + 7] = '[';
    x[r_wipon + 4][c_wipon + 8] = '|';

    x[r_wipon + 5][c_wipon] = 92;
    x[r_wipon + 5][c_wipon + 1] = '/';
    x[r_wipon + 5][c_wipon + 2] = ' ';
    x[r_wipon + 5][c_wipon + 3] = '|';
    x[r_wipon + 5][c_wipon + 4] = '|';
    x[r_wipon + 5][c_wipon + 5] = ' ';
    x[r_wipon + 5][c_wipon + 6] = 92;
    x[r_wipon + 5][c_wipon + 7] = '/';

    x[r_wipon + 6][c_wipon + 3] = '|';
    x[r_wipon + 6][c_wipon + 4] = '|';

    x[r_wipon + 7][c_wipon + 3] = '|';
    x[r_wipon + 7][c_wipon + 4] = '|';

    x[r_wipon + 8][c_wipon + 3] = '|';
    x[r_wipon + 8][c_wipon + 4] = '|';

    x[r_wipon + 9][c_wipon + 3] = '[';
    x[r_wipon + 9][c_wipon + 4] = ']';

    x[r_wipon + 10][c_wipon + 3] = '[';
    x[r_wipon + 10][c_wipon + 4] = ']';
}
void bomb(char x[][1400], int r_bomb, int c_bomb)
{
    x[r_bomb][c_bomb] = ',';
    x[r_bomb][c_bomb + 1] = '-';
    x[r_bomb][c_bomb + 2] = '-';
    x[r_bomb][c_bomb + 3] = '.';
    x[r_bomb][c_bomb + 4] = '!';

    x[r_bomb + 1][c_bomb] = ' ';
    x[r_bomb + 1][c_bomb + 1] = '_';
    x[r_bomb + 1][c_bomb + 2] = '_';
    x[r_bomb + 1][c_bomb + 3] = '/';
    x[r_bomb + 1][c_bomb + 4] = ' ';
    x[r_bomb + 1][c_bomb + 5] = '*';
    x[r_bomb + 1][c_bomb + 6] = '-';
    x[r_bomb + 1][c_bomb + 7] = '*';

    x[r_bomb + 2][c_bomb] = ' ';
    x[r_bomb + 2][c_bomb + 1] = ',';
    x[r_bomb + 2][c_bomb + 2] = 'd';
    x[r_bomb + 2][c_bomb + 3] = '0';
    x[r_bomb + 2][c_bomb + 4] = '8';
    x[r_bomb + 2][c_bomb + 5] = 'b';
    x[r_bomb + 2][c_bomb + 6] = '.';
    x[r_bomb + 2][c_bomb + 7] = ' ';
    x[r_bomb + 2][c_bomb + 8] = '\'';
    x[r_bomb + 2][c_bomb + 9] = '|';
    x[r_bomb + 2][c_bomb + 10] = '`';

    x[r_bomb + 3][c_bomb] = ' ';
    x[r_bomb + 3][c_bomb + 1] = '0';
    x[r_bomb + 3][c_bomb + 2] = '0';
    x[r_bomb + 3][c_bomb + 3] = '8';
    x[r_bomb + 3][c_bomb + 4] = '8';
    x[r_bomb + 3][c_bomb + 5] = 'M';
    x[r_bomb + 3][c_bomb + 6] = 'M';

    x[r_bomb + 4][c_bomb] = ' ';
    x[r_bomb + 4][c_bomb + 1] = '`';
    x[r_bomb + 4][c_bomb + 2] = '9';
    x[r_bomb + 4][c_bomb + 3] = 'M';
    x[r_bomb + 4][c_bomb + 4] = 'M';
    x[r_bomb + 4][c_bomb + 5] = 'P';
    x[r_bomb + 4][c_bomb + 6] = '\'';
}
void draw_pattern(char x[][1400], int r_Herat, int c_Herat)
{
    x[r_Herat][c_Herat] = ',';
    x[r_Herat][c_Herat + 1] = 'd';
    x[r_Herat][c_Herat + 2] = '8';
    x[r_Herat][c_Herat + 3] = '8';
    x[r_Herat][c_Herat + 4] = 'b';
    x[r_Herat][c_Herat + 5] = '.';
    x[r_Herat][c_Herat + 6] = 'd';
    x[r_Herat][c_Herat + 7] = '8';
    x[r_Herat][c_Herat + 8] = '8';
    x[r_Herat][c_Herat + 9] = 'b';

    x[r_Herat + 1][c_Herat + 2] = '8';
    x[r_Herat + 1][c_Herat + 3] = '8';
    x[r_Herat + 1][c_Herat + 4] = '8';
    x[r_Herat + 1][c_Herat + 5] = '8';
    x[r_Herat + 1][c_Herat + 6] = '8';
    x[r_Herat + 1][c_Herat + 7] = '8';
    x[r_Herat + 1][c_Herat + 8] = '8';

    x[r_Herat + 2][c_Herat + 1] = '`';
    x[r_Herat + 2][c_Herat + 2] = 'Y';
    x[r_Herat + 2][c_Herat + 3] = '8';
    x[r_Herat + 2][c_Herat + 4] = '8';
    x[r_Herat + 2][c_Herat + 5] = '8';
    x[r_Herat + 2][c_Herat + 6] = '8';
    x[r_Herat + 2][c_Herat + 7] = '8';
    x[r_Herat + 2][c_Herat + 8] = 'Y';
    x[r_Herat + 2][c_Herat + 9] = 96;

    x[r_Herat + 3][c_Herat + 4] = '`';
    x[r_Herat + 3][c_Herat + 5] = 'Y';
    x[r_Herat + 3][c_Herat + 6] = '8';
    x[r_Herat + 3][c_Herat + 7] = '8';
    x[r_Herat + 3][c_Herat + 8] = 'Y';

    x[r_Herat + 4][c_Herat + 6] = '`';
    x[r_Herat + 4][c_Herat + 7] = 'Y';
}
void draw_trap(char x[][1400], int& r_draw_trap, int& c_draw_trap, int& c_hero, int& r_hero, int& count1, int one)
{
    if (one == 0)
    {
        for (int i = 465; i > 450; i--)
        {
            x[101][i] = 219;
            x[102][i] = 219;
        }
        if (count1 >= 5 && count1 <= 10)
        {
            for (int i = 435; i > 420; i--)
            {
                x[92][i] = 219;
                x[93][i] = 219;
            }

        }
        if (count1 > 11)
        {
            count1 = 0;
        }

        for (int i = 412; i > 397; i--)
        {
            x[83][i] = 219;
            x[84][i] = 219;
        }

    }
    for (int i = 0; i < 60; i++)
    {
        x[r_draw_trap + 14][c_draw_trap + 60 - i] = 237;
        x[r_draw_trap + 15][c_draw_trap + 60 - i] = 219;
    }
    for (int i = 0; i < 15; i++)
    {
        x[r_draw_trap + i][c_draw_trap] = 219;
        x[r_draw_trap + i + 1][c_draw_trap] = 219;
    }

    for (int i = 0; i < 15; i++)
    {
        x[r_draw_trap + i][c_draw_trap + 60] = 219;
        x[r_draw_trap + i + 1][c_draw_trap + 60] = 219;
    }


}
void draw_key(char x[][1400], int& r_key, int& c_key)
{
    x[r_key][c_key] = '.';
    x[r_key][c_key + 1] = '-';
    x[r_key][c_key + 2] = '-';
    x[r_key][c_key + 3] = '-';
    x[r_key][c_key + 4] = '.';

    x[r_key + 1][c_key - 1] = '/';
    x[r_key + 1][c_key + 4] = '|';
    x[r_key + 1][c_key + 5] = 92;
    x[r_key + 1][c_key + 6] = '_';
    x[r_key + 1][c_key + 7] = '_';
    x[r_key + 1][c_key + 8] = '_';
    x[r_key + 1][c_key + 9] = '_';
    x[r_key + 1][c_key + 10] = '_';
    x[r_key + 1][c_key + 12] = '_';
    x[r_key + 1][c_key + 13] = '_';
    x[r_key + 1][c_key + 14] = '_';
    x[r_key + 1][c_key + 15] = '_';
    x[r_key + 1][c_key + 16] = '_';
    x[r_key + 1][c_key + 17] = '_';
    x[r_key + 1][c_key + 18] = '_';
    x[r_key + 1][c_key + 19] = '_';
    x[r_key + 1][c_key + 20] = '_';
    x[r_key + 1][c_key + 21] = '_';
    x[r_key + 1][c_key + 22] = '_';

    x[r_key + 2][c_key - 1] = 'o';
    x[r_key + 2][c_key] = '(';
    x[r_key + 2][c_key + 1] = ')';
    x[r_key + 2][c_key + 4] = '|';
    x[r_key + 2][c_key + 6] = '_';
    x[r_key + 2][c_key + 7] = '_';
    x[r_key + 2][c_key + 8] = '_';
    x[r_key + 2][c_key + 9] = '_';
    x[r_key + 2][c_key + 10] = '_';
    x[r_key + 2][c_key + 12] = '_';
    x[r_key + 2][c_key + 13] = '_';
    x[r_key + 2][c_key + 14] = '_';
    x[r_key + 2][c_key + 18] = '_';
    x[r_key + 2][c_key + 22] = '_';
    x[r_key + 2][c_key + 23] = ')';

    x[r_key + 3][c_key - 1] = 92;
    x[r_key + 3][c_key + 4] = '|';
    x[r_key + 3][c_key + 5] = '/';
    x[r_key + 3][c_key + 15] = '|';
    x[r_key + 3][c_key + 17] = '|';
    x[r_key + 3][c_key + 19] = '|';
    x[r_key + 3][c_key + 21] = '|';

    x[r_key + 4][c_key] = '`';
    x[r_key + 4][c_key + 1] = '-';
    x[r_key + 4][c_key + 2] = '-';
    x[r_key + 4][c_key + 3] = '-';
    x[r_key + 4][c_key + 4] = '`';
    x[r_key + 4][c_key + 15] = '"';
    x[r_key + 4][c_key + 16] = '-';
    x[r_key + 4][c_key + 17] = '"';
    x[r_key + 4][c_key + 19] = '|';
    x[r_key + 4][c_key + 20] = '_';
    x[r_key + 4][c_key + 21] = '|';
}
void door(char x[][1400], int& r_door, int& c_door)
{
    for (int i = 0; i < 50; i++)
    {
        x[r_door - i][c_door] = 219;
        x[r_door - i][c_door + 1] = 219;
    }
}
void shield(char x[][1400], int& c_shield, int& sh, int& shield_heal)
{
    for (int i = sh; i < sh + shield_heal; i++)
    {
        x[25][i] = 220;
    }
    for (int i = 26; i <= 63; i++)
    {
        x[i][c_shield] = 219;
    }
}


///////////////////////////////////////////basics
void play(char x[][1400], int startr, int endr, int startc, int endc)
{
    system("cls");
    {
        for (int i = startr; i < endr; i++)
        {
            for (int c = startc; c < endc; c++)
            {
                cout << x[i][c];
            }
            cout << endl;
        }
    }
    cout.flush();
}
void dis(char x[][1400], int startr, int endr, int startc, int endc)
{

    for (int i = 0; i < 180; i++)
    {
        for (int c = 0; c < 1400; c++)
        {
            x[i][c] = ' ';
        }
    }
    //Sleep(10);

}
void home1(char x[][1400], int delete_man, int& c_hero, int& c_key, int& land, int& r_hero, int& delete_bat,
    int& r_draw_trap, int& c_draw_trap, int& count1, int& one, int& gate,
    int& startc, int& endc, int& endr, int& r_heart, int& c_heart, int& delete_ghost)
{
    for (int c = 10; c < 360; c++)
    {
        x[179][c] = 219;
    }
    /*for (int c = 10; c < 360; c++)
    {
        x[179][c] = 219;
    }*/
    for (int i = 0; i < 180; i++)
    {
        x[i][10] = 219;
        x[i][11] = 219;
    }
    for (int i = 110; i < 158; i++)
    {
        x[i][580] = 219;
    }
    for (int i = 110; i < 158; i++)
    {
        x[i][581] = 219;
    }

    for (int i = 460; i < 990; i++)
    {
        x[110][i] = 219;
    }
    for (int i = 300; i < 400; i++)
    {
        x[110][i] = 219;
    }
    if (c_hero >= c_key && c_hero <= c_key + 23 && r_hero == 61)
    {
        land = 1;
    }
    if (land == 1)
    {
        for (int i = 400; i < 460; i++)
        {
            x[110][i] = 219;
        }
    }
    for (int i = 461; i < 525; i++)
    {
        x[110][i] = 219;
    }
    for (int i = 0; i < 110; i++)
    {
        x[i][300] = 219;
    }
    if (delete_man == 0)
    {
        for (int i = 110; i < 180; i++)
        {
            x[i][180] = 219;
            x[i][181] = 219;
        }
    }
    else
    {
        for (int i = 110; i < 150; i++)
        {
            x[i][180] = 219;
            x[i][181] = 219;
        }
    }
    for (int c = 0; c < 990; c++)
    {
        x[0][c] = 223;
    }
    for (int i = 0; i < 180; i++)
    {
        x[i][1399] = 219;
    }

    for (int i = 900; i < 1400; i++)
    {
        x[63][i] = 219;
    }
    if (c_hero > 915)
    {
        for (int i = 0; i < 63; i++)
        {
            x[i][905] = 219;
        }
    }
    if (c_hero > 1150)
    {
        for (int i = 0; i < 63; i++)
        {
            x[i][1146] = 219;
        }
    }
    for (int i = 63; i < 110; i++)
    {
        x[i][910] = 219;
    }
    if (delete_bat == 1)
    {
        draw_trap(x, r_draw_trap, c_draw_trap, c_hero, r_hero, count1, one);
        if (r_hero + 22 == 110)
        {
            if (c_hero <= 485 && gate == 1)
            {
                startc -= 80;
                endc -= 80;
                endr += 20;
                gate = 0;
            }
        }
    }
    if (one == 0)
    {
        draw_pattern(x, r_heart, c_heart);
    }
}
void elevator(char x[][1400], int& r_tower, int& c_tower)
{

    for (int i = 21; i < 50; i++)
    {
        if (r_tower - i > 5)
        {
            if (i % 2 == 0)
            {

                x[r_tower - i][c_tower - 2] = '/';
                x[r_tower - i][c_tower + 2] = '\\';
            }
            else
            {
                x[r_tower - i][c_tower - 2] = '\\';
                x[r_tower - i][c_tower + 2] = '/';
            }
        }

    }
    for (int i = 0; i < 25; i++)
    {
        for (int j = -25; j <= 25; j++)
        {
            if (i == 0 || i == 24)
            {
                x[r_tower - 21 + i][c_tower + j] = 219;
            }

            else
            {
                if (r_tower != 105)
                {
                    if (j == -25)
                    {
                        x[r_tower - 21 + i][c_tower + j] = 219;
                    }
                }
                if (r_tower != 60)
                {
                    if (j == 25)
                    {

                        x[r_tower - 21 + i][c_tower + j] = 219;
                    }
                }



            }
        }
    }
}

/////////////////////////////////////////////////////////////////////////////////////////////////// delet
void deletegate(char x[][1400])
{
    for (int i = 135; i < 180; i++)
    {
        x[i][180] = ' ';
    }
}
void deleteman(char x[][1400], int r_man, int c_man)
{
    for (int i = r_man; i < r_man + 14; i++)
    {
        for (int c = c_man; c < c_man + 18; c++)
        {
            x[i][c] = 255;

        }
    }
}
void deleteanimal(char x[][1400], int r_animal, int c_animal)
{
    for (int i = r_animal - 8; i <= r_animal + 14; i++)
    {
        for (int c = c_animal - 4; c <= c_animal + 20; c++)
        {
            x[i][c] = 255;
        }
    }
}
void delete_wipon(char x[][1400], int& r_wipon, int& c_wipon)
{
    x[r_wipon + 3][c_wipon] = ' ';
    x[r_wipon + 3][c_wipon + 1] = ' ';
    x[r_wipon + 3][c_wipon + 3] = ' ';
    x[r_wipon + 3][c_wipon + 4] = ' ';
    x[r_wipon + 3][c_wipon + 5] = ' ';
    x[r_wipon + 3][c_wipon + 6] = ' ';
    x[r_wipon + 3][c_wipon + 7] = ' ';

    x[r_wipon + 4][c_wipon - 1] = ' ';
    x[r_wipon + 4][c_wipon] = ' ';
    x[r_wipon + 4][c_wipon + 2] = ' ';
    x[r_wipon + 4][c_wipon + 3] = ' ';
    x[r_wipon + 4][c_wipon + 4] = ' ';
    x[r_wipon + 4][c_wipon + 5] = ' ';
    x[r_wipon + 4][c_wipon + 7] = ' ';
    x[r_wipon + 4][c_wipon + 8] = ' ';

    x[r_wipon + 5][c_wipon] = ' ';
    x[r_wipon + 5][c_wipon + 1] = ' ';
    x[r_wipon + 5][c_wipon + 2] = ' ';
    x[r_wipon + 5][c_wipon + 3] = ' ';
    x[r_wipon + 5][c_wipon + 4] = ' ';
    x[r_wipon + 5][c_wipon + 5] = ' ';
    x[r_wipon + 5][c_wipon + 6] = ' ';
    x[r_wipon + 5][c_wipon + 7] = ' ';

    x[r_wipon + 6][c_wipon + 3] = ' ';
    x[r_wipon + 6][c_wipon + 4] = ' ';

    x[r_wipon + 7][c_wipon + 3] = ' ';
    x[r_wipon + 7][c_wipon + 4] = ' ';

    x[r_wipon + 8][c_wipon + 3] = ' ';
    x[r_wipon + 8][c_wipon + 4] = ' ';

    x[r_wipon + 9][c_wipon + 3] = ' ';
    x[r_wipon + 9][c_wipon + 4] = ' ';

    x[r_wipon + 10][c_wipon + 3] = ' ';
    x[r_wipon + 10][c_wipon + 4] = ' ';
}

////////////////////////////////////////////////////////////////////////////////////////////////// fire
void fireBullet(char x[][1400], int& r_hero, int& c_hero, int r_fire[], int c_fire[], int check[], int direction[], int& num_bullets, char userMove, int& face) {
    if (num_bullets < 100) {
        if (userMove == 'z' && face == 1) {
            direction[num_bullets] = 1;

        }
        if (userMove == 'q' && face == 1) {
            direction[num_bullets] = 3;

        }
        if (userMove == 'f' && face == 1) {
            direction[num_bullets] = 2;

        }
        if (userMove == 'z' && face == 0) {
            direction[num_bullets] = 4;

        }
        if (userMove == 'q' && face == 0) {
            direction[num_bullets] = 6;

        }
        if (userMove == 'f' && face == 0) {
            direction[num_bullets] = 5;
        }
        if (face == 1)
        {
            r_fire[num_bullets] = r_hero + 5;
            c_fire[num_bullets] = c_hero + 27;
            check[num_bullets] = 1;
            num_bullets++;
        }
        if (face == 0)
        {
            r_fire[num_bullets] = r_hero + 5;
            c_fire[num_bullets] = c_hero - 27;
            check[num_bullets] = 1;
            num_bullets++;
        }
    }
    else {
        num_bullets = 0;
    }
}
void fire_cat(char x[][1400], int& r_animal, int& c_animal, int& c_fire_animal, int& r_fire_animal)
{

    x[r_fire_animal][c_fire_animal - 1] = 'O';
    //x[r_animal][c_fire_animal - 1] = ' ';


}
void shoot_laser_down(char x[][1400], int r_laser, int c_laser, int& counter, int& laser_state)
{
    char laser_char = '|';

    if (laser_state == 1 && counter >= 70)
    {
        laser_state = 0;
        counter = 0;
    }
    else if (laser_state == 0 && counter >= 30)
    {
        laser_state = 1;
        counter = 0;
    }

    if (laser_state == 1)
    {
        for (int i = r_laser + 15; i < 110; i++)
        {
            x[i][c_laser + 5] = laser_char;
        }
    }


    counter++;

}
void fire_alian(char x[][1400], int& r_aliens, int& c_aliens, int r_fire_alian[], int c_fire_alian[], int check_alian[], int& num_bullets_alian, int& alian_hell)
{
    int ct = 0;

    if (num_bullets_alian < 10) {

        r_fire_alian[num_bullets_alian] = r_aliens + 13;
        c_fire_alian[num_bullets_alian] = c_aliens + 3;

        check_alian[num_bullets_alian] = 1;
        num_bullets_alian++;
    }
    for (int i = 0; i < 10; i++)
    {
        if (check_alian[i] == 0)
        {
            ct++;
        }
    }
    if (num_bullets_alian == 10 && ct == 10)
    {
        num_bullets_alian = 0;
    }
}

///////////////////Gravity
void Gravity(char x[][1400], int& r_hero, int& c_hero, int& totgrav, int& endr, int& startr, int& hh, int face, int case_hero, int& r_animal, int& c_animal, int& r_tower, int& c_tower, int& in_ele)
{

    if (in_ele == 1)
    {
        return;
    }
    int leftFootStatus = 0;
    int rightFootStatus = 0;



    if (case_hero % 2 == 0)
    {
        if (x[r_hero + 22][c_hero - 1] == ' ' && x[r_hero + 22][c_hero - 2] == ' ' && x[r_hero + 22][c_hero - 3] == ' ' && x[r_hero + 22][c_hero - 4] == ' ')
        {
            leftFootStatus = 1;
        }
        else
        {
            leftFootStatus = 0;
        }

        if (x[r_hero + 22][c_hero + 1] == ' ' && x[r_hero + 22][c_hero + 2] == ' ' && x[r_hero + 22][c_hero + 3] == ' ' && x[r_hero + 22][c_hero + 4] == ' ')
        {
            rightFootStatus = 1;
        }
        else
        {
            rightFootStatus = 0;
        }
    }
    else
    {
        if (x[r_hero + 22][c_hero - 7] == ' ' && x[r_hero + 22][c_hero - 6] == ' ' && x[r_hero + 22][c_hero - 5] == ' ')
        {
            leftFootStatus = 1;
        }
        else
        {
            leftFootStatus = 0;
        }

        if (x[r_hero + 22][c_hero + 7] == ' ' && x[r_hero + 22][c_hero + 6] == ' ' && x[r_hero + 22][c_hero + 5] == ' ')
        {
            rightFootStatus = 1;
        }
        else
        {
            rightFootStatus = 0;
        }
    }

    if (leftFootStatus == 1 && rightFootStatus == 1)
    {
        r_hero++;
        totgrav++;
    }

    if (r_hero == 157 || r_hero == 136 || r_hero == 88)
    {
        if (totgrav >= 20)
        {
            //hh -= 5;
        }
        totgrav = 0;
    }


    if (x[r_animal + 15][c_animal + 19] == ' ')
    {
        r_animal++;
    }
}
void Gravity_move_wip(int& r_wipon, int& c_wipon, char x[][1400], int& distance)
{
    wipon(x, r_wipon, c_wipon);
    r_wipon += distance;
    c_wipon -= distance;
    wipon(x, r_wipon, c_wipon);
}
void Gravity_move_animal(int& r_animal, int& c_animal, char x[][1400], int& a)
{
    r_animal += 5;
    c_animal -= 3;
    a -= 3;
    draw_animal(x, r_animal, c_animal, a);
}
void Gravity_move_animal_left(int& r_animal, int& c_animal, char x[][1400], int& a)
{
    r_animal += 5;
    c_animal += 3;
    a += 3;
    draw_animal_flipped(x, r_animal, c_animal, a);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////move  
void move_wip(int& r_wipon, int& c_wipon, char x[][1400], int& distance, int& hh, int& r_hero, int& c_hero)
{
    r_wipon -= distance;
    c_wipon -= distance;
    wipon(x, r_wipon, c_wipon);
    hh--;
}
void fire_man(char x[][1400], int c_man, int& delete_man, int& c_hero, int& distance_animal, int& r_wipon, int& c_wipon, int& hh, int startr, int endr, int startc, int endc, int& flag_man, int& r_hero)
{
    flag_man++;
    distance_animal = (c_man - c_hero);
    if (distance_animal >= 0)
    {
        distance_animal = distance_animal / 4;
    }
    else {
        distance_animal = 1;
    }
    delete_wipon(x, r_wipon, c_wipon);
    if (flag_man == 1 || flag_man == 2)
    {
        move_wip(r_wipon, c_wipon, x, distance_animal, hh, r_hero, c_hero);
    }
    else
    {
        Gravity_move_wip(r_wipon, c_wipon, x, distance_animal);
    }
    if (flag_man == 4)
    {
        flag_man = 0;
        c_wipon = c_wipon + (distance_animal * 4);
    }
    wipon(x, r_wipon, c_wipon);
    play(x, startr, endr, startc, endc);
}
void move_animal(char x[][1400], int& r_animal, int& c_animal, int& a)
{
    r_animal -= 5;
    c_animal -= 3;
    a -= 3;
    draw_animal(x, r_animal, c_animal, a);
}
void s_move_animal(char x[][1400], int& r_animal, int& c_animal, int& a, int& c_hero, int& hh)
{
    if (c_animal > c_hero + 20)
    {
        c_animal -= 3;
        a -= 3;
        draw_animal(x, r_animal, c_animal, a);
    }
    else
    {
        for (int r = r_animal; r < r_animal + 14; r++)
        {
            for (int c = c_animal; c < c_animal + 20; c++)
            {
                x[r][c] = 240;
            }
        }
        hh = -1;
    }
}
void move_animal_left(char x[][1400], int& r_animal, int& c_animal, int& a)
{
    r_animal -= 5;
    c_animal += 3;
    a += 3;
    draw_animal_flipped(x, r_animal, c_animal, a);
}
void movefire(char x[][1400], int r_fire[], int c_fire[], int& r_hero, int& c_hero, int& num_bullets, int check[], int direction[],
    char userMove, int r_man, int c_man, int& m, int c_animal, int r_animal, int& a, int& c_bat, int& b, int& c_aliens, int& alian_hell,
    int& face, int& delete_alien, int& limit_man, int delete_man, int limit_animal, int& s_mode, int& delete_bat, int& r_bat,
    int& r_bat_d2, int& c_bat_d2, int& b2, int& c_ghost, int& ghost_heal, int& delete_ghost) {
    for (int k = 0; k < num_bullets; k++) {
        if (check[k] == 1) {
            x[r_fire[k]][c_fire[k]] = ' ';

            if (direction[k] == 1)
            {
                r_fire[k] += 2;

                c_fire[k] += 9;


            }
            else if (direction[k] == 3)
            {
                r_fire[k] -= 2;
                c_fire[k] += 9;

            }
            else if (direction[k] == 2)
            {
                c_fire[k] += 9;

            }
            if (direction[k] == 4)
            {
                r_fire[k] += 2;

                c_fire[k] -= 9;


            }
            else if (direction[k] == 6)
            {
                r_fire[k] -= 2;
                c_fire[k] -= 9;

            }
            else if (direction[k] == 5)
            {
                c_fire[k] -= 9;

            }

            x[r_fire[k]][c_fire[k]] = 'O';

            if (delete_man == 0)
            {
                //  معكوس
                if (limit_man == 1) {
                    if ((c_fire[k] >= c_man - 20 && c_fire[k] <= c_man + 1) &&
                        (r_fire[k] >= r_man + 3 && r_fire[k] <= r_man + 14)) {
                        m--;
                        if (m <= 0) {
                            deleteman(x, r_man, c_man);
                        }
                    }
                }
                else {// مظبوط
                    if ((c_fire[k] >= c_man - 1 && c_fire[k] <= c_man + 20) &&
                        (r_fire[k] >= r_man + 3 && r_fire[k] <= r_man + 14)) {
                        m--;
                        if (m <= 0) {
                            deleteman(x, r_man, c_man);
                        }
                    }
                }
            }
            else if (delete_man == 1)
            {
                if (limit_animal == 1) {
                    //  معكوس
                    if ((c_fire[k] >= c_animal - 20 && c_fire[k] <= c_animal - 1) &&
                        (r_fire[k] >= r_animal + 3 && r_fire[k] <= r_animal + 14)) {
                        a--;
                        if (m <= 0) {
                            deleteanimal(x, r_animal, c_animal);
                        }
                    }
                }
                if (limit_animal == 1 || s_mode == 1) {      // معدول
                    if ((c_fire[k] >= c_animal - 4 && c_fire[k] <= c_animal + 20) &&
                        (r_fire[k] >= r_animal + 1 && r_fire[k] <= r_animal + 14)) {
                        a--;
                        if (m <= 0) {
                            deleteanimal(x, r_animal, c_animal);
                        }
                    }
                }

            }

            if (delete_bat == 0)
            {
                if ((c_fire[k] >= c_bat - 1 && c_fire[k] <= c_bat + 10) &&
                    (r_fire[k] >= r_bat && r_fire[k] <= r_bat + 5))  // errorrrrrr
                {
                    b--;
                }
                if ((c_fire[k] <= c_bat_d2 + 1 && c_fire[k] >= c_bat_d2 - 20) &&
                    (r_fire[k] >= r_bat_d2 && r_fire[k] <= r_bat_d2 + 10))  // errorrrrrr
                {
                    b2--;
                }
            }
            if (delete_alien == 0)
            {
                if (alian_hell <= 10 && alian_hell >= 5)
                {
                    if (c_fire[k] >= c_aliens - 16 && c_fire[k] <= c_aliens + 19)
                    {
                        check[k] = 0;
                        alian_hell--;

                    }
                }
                else
                {
                    if (c_fire[k] <= c_aliens + 20 && c_fire[k] >= c_aliens - 19)
                    {
                        check[k] = 0;
                        alian_hell--;
                        if (alian_hell <= 0)
                        {
                            delete_alien = 1;
                        }
                    }
                }

            }
            if (delete_ghost == 0)
            {
                if (c_fire[k] >= c_ghost - 10 && c_fire[k] <= c_ghost + 25)
                {
                    check[k] = 0;
                    ghost_heal--;
                }
            }
            if (r_fire[k] >= 0 && r_fire[k] < 180 && c_fire[k] >= 0 && c_fire[k] < 1400) {
                for (int i = 1; i < 9; i++) {
                    if (c_fire[k] + i < 1400 && x[r_fire[k]][c_fire[k] + i] != ' ') {
                        check[k] = 0;
                    }
                }
                for (int i = 1; i < 3; i++) {
                    if (r_fire[k] + i < 180 && x[r_fire[k] + i][c_fire[k]] != ' ') {
                        check[k] = 0;
                    }
                }
                for (int i = 1; i < 9; i++) {
                    if (c_fire[k] - i > 0 && x[r_fire[k]][c_fire[k] - i] != ' ') {
                        check[k] = 0;
                    }
                }
                for (int i = 1; i < 3; i++) {
                    if (r_fire[k] + i < 180 && x[r_fire[k] + i][c_fire[k]] != ' ') {
                        check[k] = 0;
                    }
                }
            }
        }
    }
}
void move_hero(char x[][1400], int& r_hero, int& c_hero, char userMove, int& h,
    int& startr, int& endr, int& startc, int& endc, int c_fire[], int c_man, int r_man,
    int& hh, int& case_hero, int& case_hero2, int& c_staircase,
    int& r_staircase, int& delete_bat, int key, int& c_laser, int& in_ele, int& r_tower)
{
    int counter = 0;
    if (userMove == 'd')
    {
        for (int i = c_hero + 8; i < c_hero + 31; i++)
        {
            if (x[r_hero + 21][i] != ' ')
            {
                counter++;
            }
        }

        if (r_hero + 22 <= 110)
        {
            for (int i = c_hero + 28; i < c_hero + 31; i++)
            {
                if (x[r_hero + 5][i] != ' ')
                {
                    if (i - 1 != c_laser + 5)
                    {
                        counter++;
                    }
                }
            }
        }

        if ((x[r_hero + 22][c_hero + 7] != ' ' && x[r_hero + 20][c_hero + 5] != ' ' && counter == 0) || (x[r_hero + 22][c_hero + 7] != ' ' && c_hero + 30 >= 500 && c_hero + 30 <= 540) || (x[r_hero + 22][c_hero + 7] != ' ' && c_hero >= 260 && c_hero <= 384 && x[r_hero + 21][c_hero + 10] == ' ') ||
            r_hero + 22 == 83 || r_hero + 22 == 101)
        {
            c_hero += 3;
            h += 3;
            startc += 3;
            endc += 3;
            if (case_hero % 2 == 0)
            {
                hero(x, r_hero, c_hero, h, hh);
            }
            if (case_hero % 2 != 0)
            {
                hero2(x, r_hero, c_hero, h, hh);
            }
            case_hero++;
        }
    }
    counter = 0;
    if (userMove == 'a')
    {
        for (int i = c_hero - 8; i > c_hero - 31; i--)
        {
            if (x[r_hero + 21][i] != ' ')
            {
                counter++;
            }
        }
        for (int i = c_hero - 9; i > c_hero - 13; i--)
        {
            if (x[r_hero + 11][i] != ' ')
            {
                counter++;
            }
            if (x[r_hero + 12][i] != ' ')
            {
                counter++;
            }
            if (x[r_hero + 13][i] != ' ')
            {
                counter++;
            }
        }

        if ((x[r_hero + 22][c_hero - 7] != ' ' && counter == 0) || (c_hero - 30 >= 500 && c_hero - 30 <= 540 && x[r_hero + 22][c_hero - 7] != ' ') ||
            r_hero + 22 == 83 || r_hero + 22 == 101)
        {
            if (in_ele == 0 || r_tower == 105)
            {
                c_hero -= 3;
                h -= 3;
                startc -= 3;
                endc -= 3;
                if (case_hero2 % 2 == 0)
                {
                    hero_frapped(x, r_hero, c_hero, h, hh);
                }
                if (case_hero2 % 2 != 0)
                {
                    hero_frapped2(x, r_hero, c_hero, h, hh);
                }
                case_hero2++;
            }

        }
    }
    counter = 0;
    if (userMove == 'w' && c_hero >= c_staircase && c_hero <= c_staircase + 15 && r_hero != r_staircase - 22)
    {
        r_hero -= 2;
        startr -= 2;
        endr -= 2;
    }
    if (userMove == ' ')
    {
        if (r_hero == 157 || (r_hero < 157 && r_hero>151 && userMove == ' ') || r_hero == 136 || r_hero == 88 || r_hero == 79 || r_hero == 70 || r_hero == 61 || r_hero == 41)
        {
            for (int i = 1; i <= 3; i++)
            {
                for (int k = i; k <= i * 3; k++)
                {
                    if (x[r_hero - 2 - k][c_hero] != ' ' || x[r_hero - 2 - k][c_hero + 3] != ' ')
                    {
                        return;
                    }
                }
                r_hero -= 3;
            }

        }
    }

    if (userMove == 'h')
    {
        if (c_hero >= 290 && c_hero <= 384 && r_hero > 110)
        {
            if (x[r_hero + 22][c_hero + 7] != ' ')
            {
                r_hero -= 5;
                h += 14;
                c_hero += 14;

                startc += 14;
                endc += 14;
                startr -= 3;
                endr -= 3;
            }
        }
        else
        {
            for (int i = c_hero + 8; i < c_hero + 42; i++)
            {
                if (x[r_hero + 21][i] != ' ')
                {
                    counter++;
                }
            }
            if (r_hero + 22 <= 110)
            {
                for (int i = c_hero + 28; i < c_hero + 41; i++)
                {
                    if (x[r_hero + 5][i] != ' ')
                    {
                        counter++;
                    }
                }
            }
            if (counter == 0)
            {

                if (x[r_hero + 22][c_hero + 7] != ' ')
                {

                    c_hero += 14;
                    h += 14;
                    r_hero -= 5;

                    startc += 14;
                    endc += 14;

                    startr -= 3;
                    endr -= 3;
                    if (c_hero < 300 || c_hero > 384)
                    {
                        startr += 3;
                        endr += 3;
                    }
                }

            }

        }
    }
    counter = 0;
    if (userMove == 'g' && c_hero > 40)
    {
        for (int i = c_hero - 8; i > c_hero - 48; i--)
        {
            if (x[r_hero + 21][i] != ' ')
            {
                counter++;
            }
        }
        if (counter == 0 || r_hero + 22 == 83 || r_hero + 22 == 92 || r_hero + 22 == 101)
        {
            if (x[r_hero + 22][c_hero - 7] != ' ')
            {
                r_hero -= 10;
                if (delete_bat == 1 && c_hero <= 485 && key == 1)
                {
                    startr -= 15;
                    endr -= 10; //  no test 
                }
                else
                {
                    startr -= 10;
                    endr -= 10;
                }


                c_hero -= 20;
                h -= 20;

                startc -= 20;
                endc -= 20;

                if (c_hero < 300 || c_hero>384)
                {
                    startr += 10;
                    endr += 10;
                }
            }
        }
    }
}
void move_laser(char x[][1400], int& r_laser, int& c_laser, int& hii, int c_hero, int& hh, int& laser_state, int& counter, int  face)
{
    if (c_laser >= 750 && hii == 0)
    {
        c_laser += 2;

        if (c_laser == 790)
        {
            hii = 1;
        }
        laser(x, r_laser, c_laser);
    }
    else if (c_laser <= 790 && hii == 1)
    {
        c_laser -= 2;

        if (c_laser == 750)
        {
            hii = 0;
        }
        laser(x, r_laser, c_laser);
    }
    shoot_laser_down(x, r_laser, c_laser, counter, laser_state);

    if (face == 1)
    {
        if (laser_state == 1 && c_laser + 5 >= c_hero - 6 && c_laser + 5 <= c_hero + 27)
        {
            hh = -1;
        }

    }
    if (face == 0)
    {
        if (laser_state == 1 && c_laser + 5 >= c_hero - 27 && c_laser + 5 <= c_hero + 6)
        {
            hh = -1;
        }
    }


}
void moveElevator(char x[][1400], int& r_tower, int& hi, int& r_hero, int& c_hero, int& c_tower, int& timer, int& again, int& startr, int& endr, int& in_ele, int& timer2, int& ct6)
{

    if (r_tower <= 105 && hi == 0 && r_tower >= 60)
    {
        if (r_tower != 60)
        {
            r_tower--;
            if ((c_hero - 6 > c_tower - 25 && c_hero + 14 < c_tower + 25) &&
                ((r_hero + 22 == r_tower + 3 || r_hero + 22 == r_tower + 2 || r_hero + 22 == r_tower + 4)))
            {
                in_ele = 1;
                r_hero--;
                startr--;
                endr--;

            }
            else
            {
                in_ele = 0;
            }
        }
        if (in_ele == 1 && r_tower == 60)
        {
            r_hero = r_tower + 3 - 22;
        }
        else if (in_ele == 1)
        {
            r_hero = r_tower + 3 - 23;
        }

        if (r_tower == 60)
        {
            if (timer >= 25)
            {
                hi = 1;
                if (in_ele == 1)
                {
                    r_hero = r_tower + 3 - 21;
                }
                timer = 0;
            }

        }

        elevator(x, r_tower, c_tower);

    }
    else if (r_tower >= 60 && hi == 1 && r_tower <= 105)
    {

        if (r_tower != 105)
        {
            if ((c_hero - 6 > c_tower - 25 && c_hero + 14 < c_tower + 25) &&
                ((r_hero + 22 == r_tower + 4 || r_hero + 22 == r_tower + 3)))
            {
                in_ele = 1;
                r_hero++;
                startr++;
                endr++;
            }
            else
            {
                in_ele = 0;
            }
            r_tower++;

            again = 0;

        }
        if (in_ele == 1 && r_tower == 105)
        {
            r_hero = r_tower + 3 - 22;
        }
        if (r_tower == 105)
        {
            if (timer >= 25)
            {
                hi = 0;

                timer = 0;
            }
        }

        elevator(x, r_tower, c_tower);
    }
}
void move_bat(char x[][1400], int& r_bat, int& c_bat, int& r_wing1, int& r_wing2, int& c_wing1, int& c_wing2, int& r_reverse_wing1,
    int& r_reverse_wing2, int& c_reverse_wing1, int& c_reverse_wing2, int& r_hero, int& c_hero, int& pos_bat, int& case_bat, int& r_bat_d2, int& c_bat_d2, int& r_wing1_d2,
    int& c_wing1_d2, int& r_wing2_d2, int& c_wing2_d2, int& r_reverse_wing1_d2, int& c_reverse_wing1_d2, int& r_reverse_wing2_d2, int& c_reverse_wing2_d2, int& case_bat_d2, int& hh, int& b, int& b2)
{
    if (c_bat <= 500 && c_hero >= 390 && pos_bat == 0 && b + 5 > c_bat)
    {
        draw_bat_body(x, r_bat, c_bat, b);
        c_bat -= 6;
        r_bat++;
        r_wing1++;
        r_wing2++;
        c_wing1 -= 6;
        c_wing2 -= 6;
        r_reverse_wing1++;
        r_reverse_wing2++;
        c_reverse_wing1 -= 6;
        c_reverse_wing2 -= 6;
        b -= 6;
        if (case_bat % 2 == 0)
        {
            wings_bat_1(x, r_wing1, c_wing1, r_wing2, c_wing2);
            case_bat++;
        }
        else if (case_bat % 2 != 0)
        {
            wings_reverse_bat_1(x, r_reverse_wing1, c_reverse_wing1, r_reverse_wing2, c_reverse_wing2);
            case_bat++;
        }
        if (c_bat == c_hero || c_bat < c_hero)
        {

            if (r_bat >= r_hero && r_bat + 4 <= r_hero + 22 && c_bat >= c_hero - 6 && c_bat <= c_hero + 14) // error 
            {
                hh -= 3;
            }
            pos_bat = 1;

            r_bat_d2 = 125;
            c_bat_d2 = c_hero + 5;

            r_wing1_d2 = r_bat_d2 - 5;
            c_wing1_d2 = c_bat_d2 - 22;

            r_wing2_d2 = r_bat_d2 - 6;
            c_wing2_d2 = c_bat_d2 + 13;

            r_reverse_wing1_d2 = r_bat_d2 + 11;
            c_reverse_wing1_d2 = c_bat_d2 - 19;

            r_reverse_wing2_d2 = r_bat_d2 + 11;
            c_reverse_wing2_d2 = c_bat_d2 - 14;
            b2 = c_bat_d2;
        }
    }
    if ((c_bat_d2 >= c_hero || (c_hero > 450 && c_hero < 480)) && pos_bat == 1 && b2 + 5 > c_bat_d2)
    {
        draw_bat_body_d2(x, r_bat_d2, c_bat_d2, b2);

        c_bat_d2 += 5;
        c_wing1_d2 += 5;
        c_wing2_d2 += 5;
        c_reverse_wing1_d2 += 5;
        c_reverse_wing2_d2 += 5;
        b2 += 5;

        if (case_bat_d2 % 2 == 0)
        {
            wings_bat_1_d2(x, r_wing1_d2, c_wing1_d2, r_wing2_d2, c_wing2_d2);
            case_bat_d2++;
        }
        else if (case_bat_d2 % 2 != 0)
        {
            wings_reverse_bat_1_d2(x, r_reverse_wing1_d2, c_reverse_wing1_d2, r_reverse_wing2_d2, c_reverse_wing2_d2);
            wings_reverse_bat_1_d2(x, r_reverse_wing1_d2, c_reverse_wing1_d2, r_reverse_wing2_d2, c_reverse_wing2_d2);
            case_bat_d2++;
        }
        if (c_bat_d2 == 500 || c_bat_d2 > 500)
        {
            pos_bat = 0;

            r_bat = 125;
            c_bat = 500;

            r_wing1 = r_bat - 5;
            c_wing1 = c_bat + 20;

            r_wing2 = r_bat - 6;
            c_wing2 = c_bat - 11;

            r_reverse_wing1 = r_bat + 10;
            c_reverse_wing1 = c_bat + 20;

            r_reverse_wing2 = r_bat + 11;
            c_reverse_wing2 = c_bat - 14;
            b = c_bat;
        }
    }
}

void animal(char x[][1400], int& r_hero, int& c_hero, int& r_animal, int& c_animal, int& limit_animal, int& a, int& c_fire_animal, int& hh, int& ct5, int& r_fire_animal, int& s_mode)
{
    if (c_animal - c_hero > 125)
    {
        if (c_animal > 220 && limit_animal == 0)
        {
            if (r_animal > 158)
            {
                move_animal(x, r_animal, c_animal, a);
            }
            else
            {
                Gravity_move_animal(r_animal, c_animal, x, a);
            }
            if (c_animal == 220)
            {
                limit_animal = 1;
            }
        }
        else if (limit_animal == 1)
        {
            if (r_animal > 158)
            {
                move_animal_left(x, r_animal, c_animal, a);
            }
            else
            {
                Gravity_move_animal_left(r_animal, c_animal, x, a);
            }

            if (c_animal == 250)
            {
                limit_animal = 0;
            }
        }
    }
    if (c_animal - c_hero < 125)
    {
        s_mode = 1;
        s_move_animal(x, r_animal, c_animal, a, c_hero, hh);
        if (ct5 == 1)
        {
            c_fire_animal = c_animal + 7;
            r_fire_animal = r_animal + 7;
            ct5 = 0;
        }
        c_fire_animal = c_fire_animal - 9;
        fire_cat(x, r_animal, c_animal, c_fire_animal, r_fire_animal);
        if (r_fire_animal >= r_hero && r_fire_animal <= r_hero + 22 && c_fire_animal >= c_hero - 6 && c_fire_animal <= c_hero + 14)
        {
            hh -= 2;
            ct5 = 1;

        }

        if (r_fire_animal >= r_hero && r_fire_animal <= r_hero + 22 && c_fire_animal >= c_hero - 6 && c_fire_animal <= c_hero + 14)
        {

            ct5 = 1;
        }
    }


}
void final_animal(char x[][1400], int& c_animal, int& delete_man, int& num_bullets, int& limit_animal, int c_fire[], int r_fire[],
    int& a, int& r_animal, int& flag_animal, int& s_mode, int& face, int& delete_animal, int& r_hero,
    int& c_hero, int& hh, int& ct5, int& c_fire_animal, int& r_fire_animal, int& open, int& tot_heal)
{
    if (a + 5 > c_animal)
    {
        if (delete_man == 1)
        {
            for (int k = 0; k < num_bullets; k++)
            {
                if (limit_animal == 1)
                {
                    if ((c_fire[k] >= c_animal - 20 && c_fire[k] <= c_animal - 1) &&
                        (r_fire[k] >= r_animal + 3 && r_fire[k] <= r_animal + 14)) {
                        flag_animal = 1;
                        break;
                    }
                }
                else
                {
                    if ((c_fire[k] >= c_animal - 4 && c_fire[k] <= c_animal + 20) &&
                        (r_fire[k] >= r_animal + 1 && r_fire[k] <= r_animal + 14)) {
                        flag_animal = 1;
                        break;
                    }
                }
            }
            if (flag_animal == 1)
            {
                s_mode = 1;
                s_move_animal(x, r_animal, c_animal, a, c_hero, hh);

                if (ct5 == 1)
                {
                    c_fire_animal = c_animal + 7;
                    r_fire_animal = r_animal + 7;
                    ct5 = 0;
                }
                c_fire_animal = c_fire_animal - 9;
                x[r_fire_animal][c_fire_animal - 1] = 'O';

                if (face == 1)
                {
                    if (r_fire_animal >= r_hero + 1 && r_fire_animal <= r_hero + 21 &&
                        c_fire_animal >= c_hero - 6 && c_fire_animal <= c_hero + 14) {
                        hh -= 2;
                        ct5 = 1;
                    }
                }
                else if (face == 0)
                {
                    if (r_fire_animal >= r_hero + 1 && r_fire_animal <= r_hero + 21 &&
                        c_fire_animal >= c_hero - 14 && c_fire_animal <= c_hero + 6) {
                        hh -= 2;
                        ct5 = 1;
                    }
                }

            }
            else
            {
                animal(x, r_hero, c_hero, r_animal, c_animal, limit_animal, a, c_fire_animal, hh, ct5, r_fire_animal, s_mode);

            }
        }
    }
    else
    {
        delete_animal = 1;
        if (c_hero < c_animal && open == 0)
        {
            firstaid(x, r_animal, c_animal);
        }
        if (c_hero + 14 >= c_animal - 6 && c_hero + 14 <= c_animal + 13 && open == 0)
        {
            //hh += 10;
            tot_heal++;
            open = 1;
        }
    }
}
void move_bomb(char x[][1400], int& r_bomb, int& c_bomb, char userMove, int& con, int& loop, int& in_air, int& r_hero, int& c_hero, int& distance_bomb, int& r_aliens, int& c_aliens, int& al, int& alian_hell, int face, int& delete_alien, int& c_shield, int& shield_heal, int& check_bomb)
{
    bomb(x, r_bomb, c_bomb);
    if (con <= 2)
    {
        r_bomb -= 10;
        if (face == 1)
        {
            c_bomb += distance_bomb / 4;
        }
        else if (face == 0)
        {
            c_bomb -= distance_bomb / 4;
        }
        in_air = 1;
    }
    else if (con == 3 || con == 4)
    {
        r_bomb += 10;
        if (face == 1)
        {
            c_bomb += distance_bomb / 4;
        }
        else if (face == 0)
        {
            c_bomb -= distance_bomb / 4;
        }
        in_air = 1;
    }
    con++;
    if (con == 6)
    {
        r_bomb = r_hero + 5;
        if (face == 1)
        {
            c_bomb = c_hero + 13;
        }
        else if (face == 0)
        {
            c_bomb = c_hero - 13;
        }
        con = 1;
        loop = 0;
        in_air = 0;
        check_bomb = 0;
    }
    if (c_bomb >= c_aliens - 15 && c_bomb <= c_aliens + 20)
    {
        alian_hell -= 2;
        if (alian_hell <= 0)
        {
            delete_alien = 1;
        }
    }
    if (c_bomb >= c_shield - 5 && c_bomb <= c_shield + 5)
    {
        shield_heal -= 2;
    }
}
void alain_move(char x[][1400], int& c_hero, int& r_spaceship, int& first_show, int& alian_hell, int& r_aliens, int& c_aliens, int& c_spaceship, int r_fire_alian[], int c_fire_alian[], int check_alian[], int& num_bullets_alian, int& al)
{
    if (c_hero >= 580)
    {
        if (r_spaceship == 80 && alian_hell >= 0)
        {
            first_show = 0;
            if (alian_hell >= 0 && alian_hell <= 10)
            {
                if (alian_hell >= 5)
                {
                    aliens(x, r_aliens, c_aliens, alian_hell, al);
                }
                //if (alian_hell == 4)
                //{
                //     c_aliens = c_hero - 70;//
                //    al = c_aliens;
                //}
                if (alian_hell < 5)
                {
                    c_aliens = c_hero - 100;//
                    al = c_aliens;
                    aliens(x, r_aliens, c_aliens, alian_hell, al);
                }

            }
            fire_alian(x, r_aliens, c_aliens, r_fire_alian, c_fire_alian, check_alian, num_bullets_alian, alian_hell);
        }
        if (first_show == 1)
        {
            spaceship(x, r_spaceship, c_spaceship);
            r_spaceship += 5;
        }
    }
}
void movefire_alian(char x[][1400], int& r_aliens, int& c_aliens, int r_fire_alian[], int c_fire_alian[], int check_alian[], int& num_bullets_alian, int c_hero, int& alian_hell, int& hh) {

    for (int k = 0; k < num_bullets_alian; k++) {
        if (check_alian[k] == 1) {
            x[r_fire_alian[k]][c_fire_alian[k]] = ' ';

            x[r_fire_alian[k]][c_fire_alian[k]] = 'O';
            if (alian_hell >= 5)
            {

                c_fire_alian[k] -= 9;
            }
            if (alian_hell < 5)
            {
                c_fire_alian[k] += 9;
            }
            if (c_fire_alian[k] <= c_hero && alian_hell > 5)
            {
                hh--;
                check_alian[k] = 0;
            }
            if (c_fire_alian[k] <= c_hero && alian_hell == 5)
            {
                hh--;
                check_alian[k] = 0;
            }
            if (c_fire_alian[k] >= c_hero && alian_hell < 5)
            {
                hh--;
                check_alian[k] = 0;
            }
        }
    }
}
void move_circle(char x[][1400], int& r_circle, int& c_circle, int& r_hero, int& c_hero, int& hh, int& startr)
{
    if (c_circle >= c_hero)
    {
        circle(x, r_circle, c_circle);
        c_circle -= 5;
        r_circle++;

    }
}
void move_hero_ghost(char x[][1400], int& r_hero, int& c_hero, int& c_ghost, int& hh, int& h)
{
    if (r_hero >= 30)
    {
        c_hero += 5;
        r_hero -= 5;
        h = c_hero;
    }
    if (c_ghost - c_hero <= 25)
    {
        hh = -1;
    }
}

//////////////////////////////
void welcome()
{
    cout << R"(
                                                                                                                                                                                                   
                                                                            
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                                                        
                                      .__                               
                       __  _  __ ____ |  |   ____  ____   _____   ____  
                       \ \/ \/ // __ \|  | _/ ___\/  _ \ /     \_/ __ \ 
                        \     /\  ___/|  |_\  \__(  <_> )  Y Y  \  ___/ 
                         \/\_/  \___  >____/\___  >____/|__|_|  /\___  >
                                    \/          \/            \/     \/ 
   )" << endl;

    Sleep(5000);
}
void game_over()
{
    cout << R"(
                                                                                                                                                                                                   
                                                                                        
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                                                                                   
                             _________    _____   ____     _______  __ ___________ 
                            / ___\__  \  /     \_/ __ \   /  _ \  \/ // __ \_  __ \
                           / /_/  > __ \|  Y Y  \  ___/  (  <_> )   /\  ___/|  | \/
                           \___  (____  /__|_|  /\___  >  \____/ \_/  \___  >__|   
                          /_____/     \/      \/     \/                   \/       
   )" << endl;

    Sleep(5000);
}
void winner()
{
    cout << R"(



        



                     __      __ .__                                 
                    /  \    /  \|__|  ____    ____    ____  _______ 
                    \   \/\/   /|  | /    \  /    \ _/ __ \ \_  __ \
                     \        / |  ||   |  \|   |  \\  ___/  |  | \/
                      \__/\  /  |__||___|  /|___|  / \___  > |__|   
                           \/            \/      \/      \/         






                                                                                                                                                                                                       
      
    )" << endl;
    Sleep(5000);
}
void Man(char x[][1400], int& c_man, int& r_man, int& c_hero, int& delete_man, int& distance, int& r_wipon, int& c_wipon, int& startr, int& endr, int& startc, int& endc, int& flag_man, int& hh, int& m, int& limit_man, int& r_hero)
{
    if (m + 5 > c_man)
    {
        if (c_man - c_hero <= 70)
        {
            draw_man(x, r_man, c_man, m);
            fire_man(x, c_man, delete_man, c_hero, distance, r_wipon, c_wipon, hh, startr, endr, startc, endc, flag_man, r_hero);
        }

        else if (c_man <= 150 && limit_man == 0 && c_man - c_hero > 70)
        {
            c_man -= 5;
            m -= 5;
            c_wipon -= 5;
            draw_man(x, r_man, c_man, m);
            if (c_man == 110)
            {
                limit_man = 1;
            }
        }
        else if (c_man >= 110 && limit_man == 1 && c_man - c_hero > 70)
        {
            c_man += 5;
            m += 5;
            c_wipon += 5;
            if (c_man == 150)
            {
                limit_man = 0;
            }
            draw_man_flipped(x, r_man, c_man, m);
        }
    }
    else
    {
        delete_man = 1;
    }
}
void final_man(char x[][1400], int& delete_man, int& num_bullets, int& limit_man, int  c_fire[], int r_fire[], int& c_man, int& r_man,
    int& flag, int& c_hero, int& distance, int& r_wipon, int& c_wipon, int& startr, int& endr, int& startc, int& endc, int& flag_man, int& hh, int& m, int& r_hero)
{
    if (delete_man == 0)
    {
        for (int k = 0; k < num_bullets; k++)
        {
            if (limit_man == 1) {
                if ((c_fire[k] >= c_man - 20 && c_fire[k] <= c_man + 1) &&
                    (r_fire[k] >= r_man + 3 && r_fire[k] <= r_man + 14)) {
                    flag = 1;
                    break;
                }
            }
            else {
                if ((c_fire[k] >= c_man - 1 && c_fire[k] <= c_man + 20) &&
                    (r_fire[k] >= r_man + 3 && r_fire[k] <= r_man + 14)) {
                    flag = 1;
                    break;
                }
            }

        }
        if (flag == 0)
        {
            Man(x, c_man, r_man, c_hero, delete_man, distance, r_wipon, c_wipon, startr, endr, startc, endc, flag_man, hh, m, limit_man, r_hero);
        }
        else
        {
            if (m + 5 > c_man)
            {
                delete_man = 0;
            }
            else
            {
                delete_man = 1;
            }
            draw_man(x, r_man, c_man, m);
            fire_man(x, c_man, delete_man, c_hero, distance, r_wipon, c_wipon, hh, startr, endr, startc, endc, flag_man, r_hero);
        }

    }
}
void final_bomb(char x[][1400], int r_final, int c_final) {

    x[r_final][c_final + 2] = '|';
    x[r_final][c_final + 3] = '\\';
    x[r_final][c_final + 4] = '*';
    x[r_final][c_final + 5] = '*';
    x[r_final][c_final + 6] = '/';
    x[r_final][c_final + 7] = '|';

    x[r_final + 1][c_final + 3] = '\\';
    x[r_final + 1][c_final + 4] = '=';
    x[r_final + 1][c_final + 5] = '=';
    x[r_final + 1][c_final + 6] = '/';

    x[r_final + 2][c_final + 3] = '|';
    x[r_final + 2][c_final + 6] = '|';


    x[r_final + 3][c_final + 3] = '|';
    x[r_final + 3][c_final + 6] = '|';

    x[r_final + 4][c_final + 3] = '\\';
    x[r_final + 4][c_final + 6] = '/';

    x[r_final + 5][c_final + 4] = '\\';
    x[r_final + 5][c_final + 5] = '/';
}
void move_fire_final_bomb(char x[][1400], int& r_final, int& c_final)
{
    r_final += 2;
}
void final_fire(char x[][1400], int& r_final, int& c_final, int& c_final2, int& c_final3,
    int& c_final4, int& c_final5, int& r_hero, int& c_hero, int& hh, int& check1, int& check2, int& check3, int& check4, int& check5)
{
    if (r_final + 5 < 63)
    {
        if (check1 == 0)
        {
            final_bomb(x, r_final, c_final);

            if ((r_final + 5 >= r_hero && c_final >= c_hero - 6 && c_final <= c_hero + 14) ||
                (r_final + 5 >= r_hero + 5 && c_final >= c_hero + 13 && c_final <= c_hero + 27))
            {
                hh -= 2;
                check1++;
            }
        }
        if (check2 == 0)
        {
            final_bomb(x, r_final, c_final2);
            if ((r_final + 5 >= r_hero && c_final >= c_hero - 6 && c_final <= c_hero + 14) ||
                (r_final + 5 >= r_hero + 5 && c_final >= c_hero + 13 && c_final <= c_hero + 27))
            {
                hh -= 2;
                check2++;
            }
        }
        if (check3 == 0)
        {
            final_bomb(x, r_final, c_final3);
            if ((r_final + 5 >= r_hero && c_final >= c_hero - 6 && c_final <= c_hero + 14) ||
                (r_final + 5 >= r_hero + 5 && c_final >= c_hero + 13 && c_final <= c_hero + 27))
            {
                hh -= 2;
                check3++;
            }
        }
        if (check4 == 0)
        {
            final_bomb(x, r_final, c_final4);
            if ((r_final + 5 >= r_hero && c_final >= c_hero - 6 && c_final <= c_hero + 14) ||
                (r_final + 5 >= r_hero + 5 && c_final >= c_hero + 13 && c_final <= c_hero + 27))
            {
                hh -= 2;
                check4++;
            }
        }
        if (check5 == 0)
        {
            final_bomb(x, r_final, c_final5);
            if ((r_final + 5 >= r_hero && c_final >= c_hero - 6 && c_final <= c_hero + 14) ||
                (r_final + 5 >= r_hero + 5 && c_final >= c_hero + 13 && c_final <= c_hero + 27))
            {
                hh -= 2;
                check5++;
            }
        }
    }

}

int main()
{
    char x[180][1400];
    char userMove = ']';

    int delete_animal = 0; //  test
    int delete_man = 0;// test

    int c_door = 580;//580
    int r_door = 110;//110

    int r_hero = 157;
    int c_hero = 30;

    int case_hero = 0;
    int case_hero2 = 0;
    int face_hero = 0;
    int face = 1;

    int r_draw_trap = 110;
    int c_draw_trap = 400;
    int gate = 1;
    int land = 0;

    int r_key = 76;
    int c_key = 393;

    int r_heart = 103;
    int c_heart = 330;

    int one = 0;

    int loop = 0;
    int con = 1;
    int r_bomb = 157;
    int c_bomb = 80;
    int in_air = 0;

    int distance;
    int  r_man = 164;
    int c_man = 150;

    int r_animal = 164;
    int c_animal = 250;

    int r_ghost = 20;//100 //15
    int c_ghost = 1100;//130 //1100
    int case_ghost = 0;
    int r_circle = 25;//140 // 20
    int c_circle = 1070;//100 // 1070
    int g = 10;
    int delete_ghost = 0;
    int ghost_heal = 15;
    int gh = c_ghost + 15;

    int r_staircase = 110;
    int c_staircase = 525;

    int r_wipon = r_man;
    int c_wipon = c_man;

    int r_tower = 105;
    int c_tower = 875;
    int count_elevator = 0;
    int delay_counter = 0;

    int r_spaceship = 60;
    int c_spaceship = 700;

    int r_aliens = 90;
    int c_aliens = c_spaceship + 9;

    int delete_alien = 0;
    int al = c_aliens;

    int c_fire_animal = 200;
    int r_fire_animal = 164;

    int limit_man = 0;
    int r_fire_alian[10], c_fire_alian[10], check_alian[10], num_bullets_alian = 0;
    int first_show = 1;
    int alian_hell = 10;
    int ct2 = 0;

    int r_stairs = 178;
    int c_stairs = 300;

    int r_firstaid = 171;
    int c_firstaid = c_animal;

    int r_bat = 125;
    int c_bat = 500;

    int r_wing1 = r_bat - 5;
    int c_wing1 = c_bat + 20;

    int r_wing2 = r_bat - 6;
    int c_wing2 = c_bat - 11;

    int r_reverse_wing1 = r_bat + 10;
    int c_reverse_wing1 = c_bat + 20;

    int r_reverse_wing2 = r_bat + 11;
    int c_reverse_wing2 = c_bat - 14;

    int r_bat_d2 = 125;
    int c_bat_d2 = 430;

    int r_wing1_d2 = r_bat_d2 - 5;
    int c_wing1_d2 = c_bat_d2 - 20;

    int r_wing2_d2 = r_bat_d2 - 6;
    int c_wing2_d2 = c_bat_d2 + 13;

    int r_reverse_wing1_d2 = r_bat_d2 + 11;
    int c_reverse_wing1_d2 = c_bat_d2 - 19;

    int r_reverse_wing2_d2 = r_bat_d2 + 11;
    int c_reverse_wing2_d2 = c_bat_d2 - 14;

    int case_bat = 0;
    int case_bat_d2 = 0;
    int pos_bat = 0;
    int delete_bat = 0; // test

    int r_laser = 70;
    int c_laser = 750;
    int show = 1;
    int ct_laser = 0;
    int laser_state = 1;
    int counter = 0;

    int h = c_hero;
    int hh = 10;
    int a = c_animal;
    int m = c_man;
    int b = c_bat;
    int b2 = c_bat_d2;

    int startr = 135;//135
    int endr = 180;//180
    int startc = 0;//0
    int endc = 200;//200


    int r_fire[100];
    int c_fire[100];
    int check[100];
    int direction[100];

    for (int i = 0; i < 100; i++)
    {
        check[i] = 0;
    }
    for (int i = 0; i < 10; i++)
    {
        check[i] = 0;
    }
    int num_bullets = 0;
    int num_bullets_animal = 0;
    int limit_animal = 0;
    int limit_bat = 0;
    int hi = 0;
    int hii = 0;
    int hiii = 0;
    int distance_animal = 0;
    int flag = 0;
    int flag_man = 0;
    int flag_animal = 0;
    int open = 0;
    int distance_bomb;
    int ct = 0;
    int ct9 = 0;
    int totgrav = 0;
    int count1 = 0;
    int s_mode = 0;
    int ct5 = 1;
    int key = 1;
    int scroll = 1;
    int good = 0;
    int timer = 0;
    int timer2 = 0;
    int again = 0;
    int in_ele = 0;
    int r_land = 108;
    int ct6 = 0;
    int tot_heal = 0;
    int bomb_case = 0;
    int ct10 = 0;
    int shield_heal = 6;
    int c_shield = 1090;
    int sh = c_shield - 3;
    int r_final = 25;//15
    int c_final = 980;//1050

    int c_final2 = c_final + 30;
    int c_final3 = c_final2 + 30;
    int c_final4 = c_final3 + 30;
    int c_final5 = c_final4 + 30;
    int check1 = 0, check2 = 0, check3 = 0, check4 = 0, check5 = 0;
    int check_bomb = 0;
    welcome();

    for (;;)
    {
        if (hh == -1)
        {
            break;
        }
        for (; !_kbhit();)
        {
            count1++;

            dis(x, startr, endr, startc, endc);
            if (hh == -1)
            {
                game_over();
                break;
            }
            home1(x, delete_man, c_hero, c_key, land, r_hero, delete_bat,
                r_draw_trap, c_draw_trap, count1, one, gate,
                startc, endc, endr, r_heart, c_heart, delete_ghost);
            if (delete_ghost == 0)
            {
                if (ghost_heal > 5)
                {
                    if (c_ghost - c_hero <= 120)
                    {
                        ghost(x, r_ghost, c_ghost, case_ghost, gh, ghost_heal, c_hero);
                        if (case_ghost != 0 && c_ghost - c_hero <= 110)
                        {
                            move_circle(x, r_circle, c_circle, r_hero, c_hero, hh, startr);
                        }

                        if (c_circle >= c_hero && c_circle <= c_hero + 10)
                        {
                            hh--;
                            c_hero -= 5;
                            case_ghost = 0;
                            r_circle = 25;
                            c_circle = 1070;
                        }
                    }
                }
                else if (ghost_heal <= 5 && ghost_heal >= 3)
                {
                    ghost_without_wip(x, r_ghost, c_ghost, gh, ghost_heal);
                    move_hero_ghost(x, r_hero, c_hero, c_ghost, hh, h);
                }
                if (ghost_heal < 3 && ghost_heal > 0)
                {
                    ghost_without_arm(x, r_ghost, c_ghost, gh, ghost_heal);
                }
                if (shield_heal > 0 && ghost_heal < 3)
                {
                    shield(x, c_shield, sh, shield_heal);
                }

            }
            if (ghost_heal <= 0)
            {
                delete_ghost = 1;
                c_final = c_hero + 60;
            }
            if (delete_ghost == 1)
            {
                final_fire(x, r_final, c_final, c_final2, c_final3,
                    c_final4, c_final5, r_hero, c_hero, hh, check1, check2, check3, check4, check5);
                move_fire_final_bomb(x, r_final, c_final);
            }

            if (key == 1)
            {
                draw_key(x, r_key, c_key);
                door(x, r_door, c_door);
                if (r_hero + 22 == 83 || r_hero + 22 == 82 || r_hero + 22 == 81)
                {
                    key = 0;
                }
            }

            if (delete_bat == 1)
            {
                staircase(x, r_staircase, c_staircase);
            }
            if (delete_bat == 1)
            {
                if (ct10 == 0)
                {
                    r_bomb = 150;
                    c_bomb = 480;
                    bomb(x, r_bomb, c_bomb);
                    if (c_hero >= c_bomb && c_hero <= c_bomb + 6)
                    {
                        bomb_case = 1;
                        ct10++;
                    }
                }
            }

            if (con == 1)
            {
                r_bomb = r_hero + 5;

                if (face == 1)
                {
                    c_bomb = c_hero + 13;
                }
                else if (face == 0)
                {
                    c_bomb = c_hero - 13;
                }

            }
            if (loop == 1)
            {
                move_bomb(x, r_bomb, c_bomb, userMove, con, loop, in_air, r_hero, c_hero, distance_bomb, r_aliens, c_aliens, al, alian_hell, face, delete_alien, c_shield, shield_heal, check_bomb);
            }

            if (b + 5 > c_bat && b2 + 5 > c_bat_d2)
            {
                move_bat(x, r_bat, c_bat, r_wing1, r_wing2, c_wing1, c_wing2, r_reverse_wing1,
                    r_reverse_wing2, c_reverse_wing1, c_reverse_wing2, r_hero, c_hero, pos_bat, case_bat, r_bat_d2, c_bat_d2, r_wing1_d2,
                    c_wing1_d2, r_wing2_d2, c_wing2_d2, r_reverse_wing1_d2, c_reverse_wing1_d2, r_reverse_wing2_d2, c_reverse_wing2_d2, case_bat_d2, hh, b, b2);
            }
            else
            {
                delete_bat = 1;

            }

            stairs(x, r_stairs, c_stairs);

            if (userMove == 'd' || face == 1 || userMove == 'h')
            {
                good = 1;
                if (case_hero % 2 == 0)
                {
                    hero(x, r_hero, c_hero, h, hh);
                }
                else if (case_hero % 2 != 0)
                {
                    hero2(x, r_hero, c_hero, h, hh);
                }
            }
            if (userMove == 'a' || face == 0 || userMove == 'g')
            {
                if (in_ele == 0)
                {
                    if (c_hero > 40 && x[r_hero + 22][c_hero - 7] != ' ')
                    {
                        good = 1;
                        if (case_hero2 % 2 == 0)
                        {
                            hero_frapped(x, r_hero, c_hero, h, hh);
                        }
                        if (case_hero2 % 2 != 0)
                        {
                            hero_frapped2(x, r_hero, c_hero, h, hh);
                        }
                    }
                }
            }
            if (good == 0)
            {
                hero(x, r_hero, c_hero, h, hh);
            }
            good = 0;

            if (delete_alien == 1)
            {
                move_laser(x, r_laser, c_laser, hii, c_hero, hh, laser_state, counter, face);
                shoot_laser_down(x, r_laser, c_laser, counter, laser_state);
            }

            final_man(x, delete_man, num_bullets, limit_man,
                c_fire, r_fire, c_man, r_man,
                flag, c_hero, distance, r_wipon, c_wipon, startr, endr,
                startc, endc, flag_man, hh, m, r_hero);


            final_animal(x, c_animal, delete_man, num_bullets, limit_animal, c_fire, r_fire,
                a, r_animal, flag_animal, s_mode, face, delete_animal, r_hero,
                c_hero, hh, ct5, c_fire_animal, r_fire_animal, open, tot_heal);

            if (face == 1)
            {
                if ((c_hero + 14 >= c_heart && c_hero + 14 <= c_heart + 9 || c_hero < 330) && r_hero == 88 && one == 0) {
                    tot_heal++;
                    //  hh += 15;
                    one = 1;

                    startr = 65;//135
                    endr = 111;//180

                    startc = c_heart - 15;//0
                    endc = 200 + startc;//200
                }
            }
            else if (face == 0)
            {
                if (c_hero - 14 >= c_heart && c_hero - 14 <= c_heart + 9 && r_hero == 88 && one == 0) {
                    tot_heal++;
                    one = 1;

                    startr = 65;//135
                    endr = 111;//180

                    startc = c_heart - 15;//0
                    endc = 200 + startc;//200
                }
            }


            movefire(x, r_fire, c_fire, r_hero, c_hero, num_bullets, check, direction,
                userMove, r_man, c_man, m, c_animal, r_animal, a, c_bat, b, c_aliens,
                alian_hell, face, delete_alien, limit_man, delete_man, limit_animal,
                s_mode, delete_bat, r_bat, r_bat_d2, c_bat_d2, b2, c_ghost, ghost_heal, delete_ghost);

            if (alian_hell > 0)
            {
                alain_move(x, c_hero, r_spaceship, first_show, alian_hell, r_aliens, c_aliens, c_spaceship, r_fire_alian, c_fire_alian, check_alian, num_bullets_alian, al);
                movefire_alian(x, r_aliens, c_aliens, r_fire_alian, c_fire_alian, check_alian, num_bullets_alian, c_hero, alian_hell, hh);
            }
            if ((r_hero + 22 == 124 || r_hero + 21 == 124) && c_hero >= 400 && c_hero <= 460)
            {
                hh = -1;
                break;
            }

            if (alian_hell <= 4 && ct2 == 0)
            {
                startc = c_aliens - 20;
                endc = startc + 200;
                ct2 = 1;
            }

            if (alian_hell <= 0 && ct9 == 0 && ct2 == 1)
            {
                startc = c_hero - 30;

                endc = startc + 200;
                ct9 = 1;
            }

            if (delete_alien == 1)
            {
                if (c_hero <= 905)
                {
                    moveElevator(x, r_tower, hi, r_hero, c_hero, c_tower, timer, again, startr, endr, in_ele, timer2, ct6);
                }
                else
                {
                    in_ele = 0;
                }

            }
            if (c_hero - 6 > c_tower - 25 && c_hero + 14 < c_tower + 25 && r_hero >= r_tower + 1 && r_hero <= r_tower + 3)
            {
                hh = -1;
                game_over();
                break;
            }
            if (c_hero + 27 > c_tower - 25 && c_hero + 27 < c_tower + 25 && r_hero + 5 >= r_tower + 1 && r_hero + 5 <= r_tower + 3)
            {
                hh = -1;
                game_over();
                break;
            }
            if (r_tower == 105 || r_tower == 60)
            {
                timer++;
            }
            if (c_hero > 1160)
            {
                winner();
                break;
            }
            Gravity(x, r_hero, c_hero, totgrav, endr, startr, hh, face, case_hero, r_animal, c_animal, r_tower, c_tower, in_ele);
            play(x, startr, endr, startc, endc);
        }

        userMove = _getch();

        if (userMove == 'a' && c_hero > 40 && in_ele == 0)
        {
            face = 0;
        }
        if (userMove == 'g' && c_hero > 40)
        {
            face = 0;
        }

        if (userMove == 'd' || userMove == 'h')
        {
            face = 1;
        }
        move_hero(x, r_hero, c_hero, userMove, h, startr, endr, startc, endc, c_fire, c_man, r_man, hh, case_hero, case_hero2, c_staircase, r_staircase, delete_bat, key, c_laser, in_ele, r_tower);
        if (userMove == 'f' || userMove == 'z' || userMove == 'q')
        {
            fireBullet(x, r_hero, c_hero, r_fire, c_fire, check, direction, num_bullets, userMove, face);
            movefire(x, r_fire, c_fire, r_hero, c_hero, num_bullets, check, direction, userMove, r_man,
                c_man, m, c_animal, r_animal, a, c_bat, b, c_aliens, alian_hell, face, delete_alien,
                limit_man, delete_man, limit_animal, s_mode, delete_bat, r_bat, r_bat_d2,
                c_bat_d2, b2, c_ghost, ghost_heal, delete_ghost);
        }
        if (userMove == 'r' && con == 1 && in_air == 0 && delete_bat == 1 && bomb_case == 1)
        {
            ct = 0;
            for (int j = r_hero + 10; j > r_hero; j--)
            {
                for (int i = c_hero + 30; i < c_hero + 100; i++)
                {
                    if (x[j][i] != ' ')
                    {
                        if (face)
                        {
                            distance_bomb = (c_hero + 13) - i;
                        }
                        if (face == 0)
                        {
                            distance_bomb = c_hero - 13 - i;
                        }

                        if (distance_bomb < 0)
                        {
                            distance_bomb = distance_bomb * -1;
                        }
                        check_bomb = 1;
                        ct = 1;
                        break;
                    }

                }
                if (ct == 1)
                {
                    break;
                }
            }

            if (check_bomb == 1)
            {
                loop = 1;
                move_bomb(x, r_bomb, c_bomb, userMove, con, loop, in_air, r_hero, c_hero, distance_bomb, r_aliens, c_aliens, al, alian_hell, face, delete_alien, c_shield, shield_heal, check_bomb);
            }
        }
        if (userMove == 'm')
        {
            if (tot_heal > 0 && hh < 10)
            {
                hh = 10;
                tot_heal--;
            }
        }
    }
    return 0;
}