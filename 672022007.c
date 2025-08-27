#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>

void mainMenu(){
    char pilihan, a;
    system("cls");
    printf("MENU UTAMA \n1) Menu nilai \n2) Menu diamond \n3) Exit \nPilihan: ");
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
    int p, waktuLoading, z;
    system("cls");
    printf("Memproses\n");
    sleep(1);
    for (waktuLoading = 0; waktuLoading < 2; waktuLoading++)
    {
        for (p = 0; p < 3; p++)
        {
            printf(".");
            sleep(1); 
        }
        printf("\33[2K\r");
    }
    system("cls");
}

void runMenu(pilihan, a){
    switch (pilihan)
    {
        case '1':
            system("cls");
            float nilaiDDP, nilaiPTI, nilaiMatDis;
            char nama[100];
            long nim[100];
            float nilaiRataRata;
            printf("Masukkan nama:  \n");
            scanf(" %[^\n]s", &nama);
            printf("Masukkan nim: \n");
            scanf(" %[^\n]s", &nim);
            printf("Masukkan nilai DDP: \n");
            scanf("%f", &nilaiDDP);
            printf("Masukkan nilai PTI: \n");
            scanf("%f", &nilaiPTI);
            printf("Masukkan nilai MatDis: \n");
            scanf("%f", &nilaiMatDis);
            nilaiRataRata = (nilaiDDP+nilaiMatDis+nilaiPTI)/3;
            sleep(1);
            if (nilaiRataRata >=90 && nilaiRataRata <=100)
            {
                delayLoading();
                sleep(1);
                printf("Halo, %s dengan NIM %s \n", nama, nim);
                sleep(1);
                printf("Nilai rata-ratamu adalah %.2f dengan predikat A \n", nilaiRataRata);
            }
            else if (nilaiRataRata >= 80 && nilaiRataRata <=89)
            {
                delayLoading();
                sleep(1);
                printf("Halo, %s dengan NIM %s \n", nama, nim);
                sleep(1);
                printf("Nilai rata-ratamu adalah %.2f dengan predikat B \n", nilaiRataRata);
            }
            else if (nilaiRataRata >= 70 && nilaiRataRata <=79)
            {
                delayLoading();
                sleep(1);
                printf("Halo, %s dengan NIM %s \n", nama, nim);
                sleep(1);
                printf("Nilai rata-ratamu adalah %.2f dengan predikat C \n", nilaiRataRata);
            }
            else if (nilaiRataRata >=60 && nilaiRataRata <=69)
            {
                delayLoading();
                sleep(1);
                printf("Halo, %s dengan NIM %s \n", nama, nim);
                sleep(1);
                printf("Nilai rata-ratamu adalah %.2f dengan predikat D \n", nilaiRataRata);
            }
            else{
                delayLoading();
                sleep(1);
                printf("Halo, %s dengan NIM %s \n", nama, nim);
                sleep(1);
                printf("Nilai rata-ratamu adalah %.2f dengan predikat E \n", nilaiRataRata);
            }
            pilihanMenu();
            break;
    
        case '2':
            system("cls");
            int i,j,k,l,n;
            printf("Masukkan setengah nilai diagonal diamond: ");
            scanf("%i", &n);
            delayLoading();
            for ( i = 0; i <= n-1; i++)
            {
                for (j = 0; j <= n-i; j++)
                {
                    printf(" ");
                }
                for ( j = 0; j <= 2*i; j++)
                {
                    printf("*");
                }
                printf("\n");
                sleep(1);      
            }

            for ( i = 0; i <= n; i++)
            {
                for (j = 0; j <= i; j++)
                {
                    printf(" ");
                }
                for ( j = 0; j <= 2*(n-i); j++)
                {
                    printf("*");
                }
                printf("\n");
                sleep(1);            
            }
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