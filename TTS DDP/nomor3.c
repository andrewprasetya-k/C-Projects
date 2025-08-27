#include <stdio.h>
#include <conio.h>

void kpkrun(int bil1, int bil2, int i){
    int fpb, kpk;
    for( i = 1; i <= bil1 && i <= bil2; i++)  
    {  
        if (bil1 % i == 0 && bil2 % i == 0){
            fpb = i;
        }
    }
    kpk = (bil1*bil2)/fpb;
    
    printf("\nKPK = %i", kpk);
   
}

void FPB(int bil1, int bil2, int i, int fpb, int key)
{
    system("cls");
    printf("--------------------------\n");
    printf("         MENU FPB         \n");
    printf("--------------------------\n");
    printf("Masukkan Bilangan 1: ");
    scanf("%i", &bil1);
    printf("Masukkan Bilangan 2: ");
    scanf("%i", &bil2);
    printf("%i = ", bil1 );
    for(i=1; i <= bil1 && i <= bil2; ++i)
    {
        if(bil1%i==0 && bil2%i==0){
            fpb = i;
        }
    }
    for (i = 0; i < 20; i++)
    {
        if (bil1 % 2 == 0)
        {
            bil1/=2;
            printf("2 x ");
        }
        else if (bil1 % 3 == 0)
        {
            bil1/=3;
            printf("3 x ");
        }
        else if (bil1 % 5 == 0)
        {
            bil1/=5;
            printf("5 x ");
        }
        else if (bil1 % 7 == 0)
        {
            bil1/=7;
            printf("7 x ");
        }
        else if (bil1 % 11 == 0)
        {
            bil1/=11;
            printf("11 x ");
        }
    }
    printf("1\n");
    printf("%i = ", bil2 );
    for (i = 0; i < 20; i++)
    {
        if (bil2 % 2 == 0)
        {
            bil2/=2;
            printf("2 x ");
        }
        else if (bil2 % 3 == 0)
        {
            bil2/=3;
            printf("3 x ");
        }
        else if (bil2 % 5 == 0)
        {
            bil2/=5;
            printf("5 x ");
        }
        else if (bil2 % 7 == 0)
        {
            bil2/=7;
            printf("7 x ");
        }
        else if (bil2 % 11 == 0)
        {
            bil2/=11;
            printf("11 x ");
        }
    }
    printf("1");
    printf("\nFPB = %i", fpb);
    key = getch();
    mainMenu();
    }

void KPK(int bil1, int bil2, int fpb, int i, int key){
    int kpk, j;
    int bilangan1, bilangan2 = 0;
    int kelipatan1[2000], kelipatan2[20]; 
    system("cls");
    printf("--------------------------\n");
    printf("         MENU KPK         \n");
    printf("--------------------------\n");
    printf("Masukkan Bilangan 1: ");
    scanf("%i", &bil1);
    printf("Masukkan Bilangan 2: ");
    scanf("%i", &bil2);
    printf("%i = ", bil1);
    for (j = 1; j <= 20; j++)
    {
        bilangan1 = bil1*j;
        printf("%i, ", bilangan1);
        kelipatan1[j] = bilangan1;
    }
    printf("...\n");
    printf("%i = ", bil2);
    for (j = 1; j <= 20; j++)
    {
        bilangan2 = bil2*j;
        printf("%i, ", bilangan2);
        kelipatan2[j] = bilangan2;
    }
    printf("...\n");printf("Kelipatan persekutuan = ");
    for (j = 1; j <= 20; j++)
    {
        for (i = 1; i <= 20; i++)
        {
            if (kelipatan1[i] == kelipatan2[j])
            {
                printf("%i, ", kelipatan1[i]);
            }
        }        
    }
    printf("..."); 
    kpkrun(bil1, bil2, i);
    key = getch();
    mainMenu();
}

void mainMenu(){
    int menuConfirm, key, bil1, bil2, i, fpb;
    int menuSelect = 1;
    system("cls");
    printf("--------------------------\n");
    printf("           MENU           \n");
    printf("--------------------------\n");
    printf("*    --> 1. FPB          *\n");
    printf("*        2. KPK          *\n");
    printf("*        3. Exit         *\n");
    printf("--------------------------\n");
    while ((key = getch()) != 27){
        if (key == 80)
        {
            menuSelect += 1;
            if (menuSelect >= 4)
            {
                menuSelect = 1;
            }
            
        }
        else if (key == 72)
        {
            menuSelect -= 1;
            if (menuSelect <= 0)
            {
                menuSelect = 3;
            }
        }   
        if (menuSelect == 1)
        {
            system("cls");
            printf("--------------------------\n");
            printf("           MENU           \n");
            printf("--------------------------\n");
            printf("*    --> 1. FPB          *\n");
            printf("*        2. KPK          *\n");
            printf("*        3. Exit         *\n");
            printf("--------------------------\n");
            menuConfirm = 1;
        }
        else if (menuSelect == 2)
        {
            system("cls");
            printf("--------------------------\n");
            printf("           MENU           \n");
            printf("--------------------------\n");
            printf("*        1. FPB          *\n");
            printf("*    --> 2. KPK          *\n");
            printf("*        3. Exit         *\n");
            printf("--------------------------\n");
            menuConfirm = 2;

        }
        else if (menuSelect == 3)
        {
            system("cls");
            printf("--------------------------\n");
            printf("           MENU           \n");
            printf("--------------------------\n");
            printf("*        1. FPB          *\n");
            printf("*        2. KPK          *\n");
            printf("*    --> 3. Exit         *\n");
            printf("--------------------------\n");
            menuConfirm = 3;
        }
        if (key == 13 || key == 'd')
        {
            switch (menuConfirm)
            {
            case 1:
            FPB(bil1, bil2, i, fpb, key);
            break;
            case 2:
            KPK(bil1, bil2, fpb, i, key);
            break;
            case 3:
            _Exit(0);
            break;
            default:
            break;
            }
        }
    }
}

int main(){
    mainMenu();
    return 0;
}