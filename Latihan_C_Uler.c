#include <stdio.h>
#include <windows.h>
#include <conio.h>

void gotoxy(int x, int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int xmakan, ymakan;
int xarena = 50; int yarena = 20;

void set_xmakan(){
    int koordinat = rand(); xmakan = koordinat % xarena;
    if (xmakan <= 0)
        xmakan++;
    
}

void set_ymakan(){
    int koordinat = rand(); ymakan = koordinat % yarena;
    if (ymakan <= 0)
        ymakan++;
}

int main(){
    char key;
    int xpala = 25; int ypala = 10; int ekor = 0;
    int i, j, skor = 0, gerak = 0; 
    int xekor[100]; int yekor[100];
    set_xmakan(); set_ymakan();

    while (key != 27)
    {
        system("cls");
        gotoxy(20, 22);
        printf("Skor: %i", skor);
        gotoxy(xmakan, ymakan);
        printf("*");
        if (kbhit())
        {
            key = getch();
            if (key == 'w')
                gerak = 1;
            else if (key == 'a')
                gerak = 2;
            else if (key == 's')
                gerak = 3;
            else if (key == 'd')
                gerak = 4;
        }
        
        //cetak ekor
        for (i = ekor; i > 0; i--)
        {
            gotoxy(xekor[i], yekor[i]);
            printf("O");
            //ekor gerak, ekor belakang simpan koordinat depan.
            xekor[i] = xekor[i-1]; yekor[i] = yekor[i-1];
        }

        if (gerak == 1){
            ypala--;
            xekor[i] = xpala; yekor[i] = ypala+i;
            gotoxy(xpala, ypala);
            printf("^");
        }     
        else if (gerak == 2){
            xpala--;
            xekor[i] = xpala+i; yekor[i] = ypala; 
            gotoxy(xpala, ypala);
            printf("<");
        }
        else if(gerak == 3){
            ypala++;
            xekor[i] = xpala; yekor[i] = ypala-i;
            gotoxy(xpala, ypala);
            printf("v");
        }
        else if(gerak == 4){
            xpala++;
            xekor[i] = xpala-i; yekor[i] = ypala; 
            gotoxy(xpala, ypala);
            printf(">");
        }

        if (xpala >= xarena)
            xpala = 1;
        else if (xpala <= 0)
            xpala = xarena;
        else if (ypala >= 20)
            ypala = 1;
        else if (ypala <= 0)
            ypala = yarena-1;
        

        for (i = 1; i < ekor; i++)
        {
            if (xpala == xekor[i] && ypala == yekor[i])
            {
                key = 27;
                gotoxy(2, yarena/2);
                printf("G A M E   O V E R ! ! !");
            }
        }

        if (xpala == xmakan && ypala == ymakan)
        {
            set_xmakan(); set_ymakan(); skor += 10; ekor++;
        }
        
        //cetak border
        for (i = 0; i < xarena; i++)
        {
            gotoxy(i, 0);
            printf("=");
            gotoxy(i, yarena);
            printf("=");
        }
        for (i = 0; i < yarena; i++)
        {
            gotoxy(0, i);
            printf("|");
            gotoxy(xarena, i);
            printf("|");
        }
        
        for (i=1;i<=6000;i++)
            for (j=1;j<=6000;j++);
    }
       
    return 0;
}