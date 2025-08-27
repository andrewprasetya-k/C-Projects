#include <stdio.h>
#include <windows.h>
#include <conio.h>

void gotoxy(int x, int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void gameplay(char key){
    int x, y;
    int dx = 0;
    int dy = 0;
    int xarena = 50; int yarena = 25;
    int i, j;
    int xpapan, ypapan;
    int panjang = 10;
    xpapan = (xarena/2) - panjang;
    ypapan = 23;
    int dxpapan = 7;
    int banyakBalok = 40;
    int xbalok[banyakBalok]; int ybalok[banyakBalok]; int powerBalok[banyakBalok];
    int game = 0;
    x = xpapan+4;
    y = ypapan-1;
    int skor = 0;
    //set balok

    for ( i = 0; i < banyakBalok; i++)
    {
        xbalok[i] = i;
        ybalok[i] = 7;
        powerBalok[i] = 1;
    }
    
    while (key != 27)
    {
        //kontrol
        system("cls");
        gotoxy(xpapan, ypapan);
        if (kbhit())
        {
            key = getch();
            if (key == 'd')
            {
                xpapan += dxpapan;
                if (game == 0)
                {
                    x += dxpapan;
                }
            }
            else if (key == 'a')
            {
                xpapan -= dxpapan;
                if (game == 0)
                {
                    x -= dxpapan;
                }
            }
            else if (key == ' ')//mulai gem
            {
                game = 1;
                if (x>50)
                {
                    dx = 1;
                    dy = 1;
                }
                else if (x<50)
                {
                    dx = -1;
                    dy = 1;
                }
                else{
                    dy = 1;
                }
            }
            
        }
        system("cls");
                
        //mantul kiri kanan
        if((x<=1) || (x>=xarena)){
            dx = -dx;
        }

        //mantul atas
        if((y<=1)){
            dy = -dy;
        }

        //mantul papan
        if (y==ypapan && (x<=xpapan+panjang && x>=xpapan)){
            dy = -dy;
        }

        x+=dx;
        y-=dy;

        //cetak bintang
        gotoxy(x,y);
        printf("*");

        for (i = 0; i < banyakBalok; i++)
        {
            //print balok
            if (powerBalok[i] >= 1)
            {
                gotoxy(xbalok[i], ybalok[i]);
                printf("#");
            }
            //cek kena balok
            if (powerBalok[i] >= 1 && x == xbalok[i] && y == ybalok[i])
            {
                powerBalok[i] -= 1;
                dy = -dy;
                skor += 5;
            }
        }
        
        gotoxy(43, 24);
        printf("Skor: %i", skor);

        //nt
        if (y>=25)
        {
            gotoxy(40, 12);
            printf("G A M E   O V E R ! ! !");
            key = 27;
            getch();
            main();
        }
        
        //cetak papan
        for (i = 1; i <= panjang ; i++)
        {
            gotoxy(xpapan + i, ypapan);
            printf("=");
        }

        //border arena
        for (i = 0; i <= xarena; i++)
        {
            gotoxy(i, 0);
            printf("`");
            gotoxy(i, 25);
            printf("_");
        }
        
        for (i = 0; i <= 25; i++)
        {
            gotoxy(0, i);
            printf("|");
            gotoxy(xarena, i);
            printf("|");
        }
        
        //delay
        for (i=1;i<=5000;i++)
            for (j=1;j<=5000;j++);
    }
}

int main()
{
    char key = 0;
    int pointer = 1;
    int choice = 0; 
     
    while (key != 13){
        system("cls");
        gotoxy(40, 5);
        printf("***  A R K A N O I D  ***\n");
        gotoxy(41, 6);
        printf("    1. Play\n");
        gotoxy(41, 7);
        printf("    2. High Score\n");
        gotoxy(41, 8);
        printf("    3. Exit\n");
        if (pointer >= 4)
        {
            pointer = 1;
        }
        else if (pointer < 1)
        {
            pointer = 3;
        }
        if (kbhit())
        {
            key = getch();
            if (key == 's')
            {
                pointer += 1;
            }
            else if (key == 'w')
            {
                pointer -= 1;
            }
        }
        if (pointer == 1)
        {
            gotoxy(40, 5);
            printf("***  A R K A N O I D  ***\n");
            gotoxy(41, 6);
            printf("--> 1. Play\n");
            gotoxy(41, 7);
            printf("    2. High Score\n");
            gotoxy(41, 8);
            printf("    3. Exit\n");
            choice = 1;
        }
        else if (pointer == 2)
        {
            gotoxy(40, 5);
            printf("***  A R K A N O I D  ***\n");
            gotoxy(41, 6);
            printf("    1. Play\n");
            gotoxy(41, 7);
            printf("--> 2. High Score\n");
            gotoxy(41, 8);
            printf("    3. Exit\n");
            choice = 2;
        }
        else if (pointer == 3)
        {
            gotoxy(40, 5);
            printf("***  A R K A N O I D  ***\n");
            gotoxy(41, 6);
            printf("    1. Play\n");
            gotoxy(41, 7);
            printf("    2. High Score\n");
            gotoxy(41, 8);
            printf("--> 3. Exit\n");
            choice = 3;
        }
    }
    if (key == 13)
    {
        switch (choice)
        {
            case 1:
                gameplay(key);
                break;
            case 2:
                printf("2");
                break;
            default:
                break;
        }
    }
    return 0;
}
