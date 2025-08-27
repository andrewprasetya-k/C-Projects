#include <stdio.h>
#include <string.h>
#include <math.h>

void faktorial(){
    int o, angka;
    long long int p;
    long long int faktorial = 1;
    printf("Masukkan angka yang akan difaktorialkan: ");    
    scanf("%i",&angka);
    delayLoading();
    for(o = 1; o <= angka; o++){    
        faktorial=faktorial*o;    
    }
    printf("%i! = %i ", angka, angka);
    
    for (p = 0; p < angka+p; p++)
    {
        angka = angka-1;
        printf("x ");
        printf("%i ", angka);
        if (angka == 1)
        {
            break;
        }

    }
    printf("\n%i! = %i\n", angka+(p+1), faktorial);
    printf("Jadi, faktorial dari %i adalah: %i\n", angka+(p+1), faktorial);
}

void bintangBintang(){
    int i, j, angkaMasuk;
    system("cls");
    printf("Masukkan tinggi bintang: ");
    scanf("%i", &angkaMasuk);
    for (i = 1; i <= angkaMasuk; i++)
        {
            for (j = 0; j <= angkaMasuk-i; j++)
            {
                printf(" *  ");
            }
            for (j = 1; j < i; j++)
            {
                printf(" ");
            }
            for (j = 0; j <= angkaMasuk-i; j++)
            {
                printf(" *  ");
            }
            printf("\n");
        }
        for (i = 1; i <= angkaMasuk; i++)
        {
            for (j = 1; j <= i; j++)
            {
                printf(" *  ");
            }
            for (j = 0; j < angkaMasuk-i ; j++)
            {          
                printf(" ");
            }
            for (j = 1; j <= i; j++)
            {
                printf(" *  ");
            }
            printf("\n");
        }
        sleep(1);
}

void mainMenu(){
    char pilihan, a;
    system("cls");
    printf("MENU UTAMA \n1) Menu faktorial \n2) Menu bintang \n3) Exit \nPilihan: ");
    scanf("%c", &pilihan);
    runMenu(pilihan);
}

void pilihanMenu(){
    int pilihanMenu;
    sleep(1);
    printf("Kembali ke menu utama? \n1) Ya \n2) Tidak \nPilihan: ");
    scanf("%i", &pilihanMenu);
    switch (pilihanMenu)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        system("cls");
        printf("maaci");
        sleep(1);
        _Exit(0);
    default:
        return;        
    }      
    
}

void delayLoading(){
    int p, waktuLoading, z = 0; 
    system("cls");
    do
    {
        for (z = 0; z < 3; z++)
        {
            printf("Memproses");
            for (p = 0; p < 3; p++)
            {
                printf(".");
                sleep(1);
            }
            waktuLoading++;
            printf("\33[2K\r");
        }
        
    } while (waktuLoading < 2);
    system("cls");
    sleep(1);
}

void runMenu(pilihan, a){
    switch (pilihan)
    {
        case '1':
            int angka;
            system("cls");
            faktorial();
            pilihanMenu();
            break;
    
        case '2':
            system("cls");
            bintangBintang();
            pilihanMenu();
            break;

        case '3':
            system("cls");
            printf("terima kasih");
            sleep(1);
            _Exit(0);
            break;

        default:
            mainMenu();
            break;
    }
}

int main(){
    mainMenu();
    runMenu();
    delayLoading();
    pilihanMenu();
    return 0;
}