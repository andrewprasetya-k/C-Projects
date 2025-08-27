#include <stdio.h>
#include <windows.h>
#include <unistd.h>
#include <conio.h>
#include <stdlib.h>

void gotoxy(int x, int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main(){
    int i; int k;
    int n; n = 5;
    int ul; ul = n;
    int ctr; ctr = 1;
    int j; int x, y; x = 1; y= 1;
    int bil = 1;
    system("cls");
    for (i = 1; i < n-1; i++)
    {
        for (j = 0; j <= 4; j++)
        {
            for (k = 0; k <= ul; k++)
            {
                if (j == 1)
                {
                    gotoxy(x+j, y);
                } 
                else if (j == 2)
                {
                    gotoxy(x, y+j);
                }
                else if (j == 3)
                {
                    gotoxy(x-j, y);
                }
                else if (j == 4)
                {
                    gotoxy(x, y-j);
                }
                if (bil > 9)
                {
                    bil = 1;
                }
                printf("%i", bil);
                bil ++;
            }
            ctr++;
            if (ctr > 2)
            {
                ctr = 1;
                if (ul > 1)
                {
                    ul--;
                }
            }
        }
        x++;
        y++;
    }
    return 0;
}