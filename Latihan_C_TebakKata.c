#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char word[10][20] = {"ikan", "rumah", "meja", "bantal", "komputer", "televisi", "resepsionis", "konservasi", "inspeksi", "restorasi"};
    int tebakkata = 0;
    int i, choice = 5; 
    char tebakan[20];
    char *guess; int selesai; 
    system("cls");
    while(selesai)
    {
        selesai = strcmp(word[tebakkata], tebakan);
        for (i = 0; i < strlen(word[tebakkata]); i++)
        {
            if (tebakan[i] == word[tebakkata][i])
            {
                printf("%c", tebakan[i]);
            }
            else            
                printf("_");
        }
        printf("\nMake a guess... ");
        scanf("%c", &guess);
        for ( i = 0; i < strlen(word[tebakkata]); i++)
        {
            if (guess == word[tebakkata][i])
                tebakan[i] = guess;
        }
    }
    return 0;
}