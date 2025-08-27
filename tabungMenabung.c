#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

int saldo;
int main(){
    menuUtama();
    ulangMenu();
    return 0;
}

void menuUtama(){
    int nominal;
    char pilihan;
    system("cls");
    printf("**********\n");
    printf("Selamat datang\n");
    printf("A. Setor\n");
    printf("B. Tarik\n");
    printf("C. Cek Saldo\n");
    printf("D. Keluar\n");
    printf("**********\n");
    printf("Pilihan: ");
    scanf("%c", &pilihan);
    switch (pilihan)
    {
        case 'a':
            system("cls");
            printf("**********\n");
            printf("Masukkan nominal yang akan disetor: ");
            scanf("%i", &nominal);
            saldo += nominal; 
            printf("Saldo anda sekarang: %i\n", saldo);
            printf("**********\n");
            getch();
            ulangMenu();
            break;
        case 'b':
            system("cls");
            printf("**********\n");
            printf("Masukkan nominal yang akan ditarik: ");
            scanf("%i", &nominal);
            saldo -= nominal;
            printf("Saldo anda sekarang: %i\n", saldo);
            printf("**********\n");
            getch();
            ulangMenu();
            break;
        case 'c':
            printf("**********\n");
            printf("Saldo anda saat ini: %i\n", saldo);
            printf("**********\n");
            getch();
            ulangMenu();
            break;
        case 'd':
            _Exit(0);
            break;
        
        default:
            menuUtama();
            break;
    }
}

void ulangMenu(){
    char pilihanUlangMenu;
    printf("Kembali ke menu awal?y/n ");
    gets(pilihanUlangMenu);
    switch (pilihanUlangMenu)
    {
    case 'y':
        menuUtama();
        break;
    case 'n':
        _Exit(0);
        break;
    default:
        break;
    }
    
}